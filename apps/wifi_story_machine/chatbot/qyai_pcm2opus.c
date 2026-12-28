#include "system/includes.h"
#include "app_config.h"
#include "qyai_config.h"
#include "qyai_pcm2opus.h"
#include "os/os_api.h"

//#define QYAI_OPUS_PORT

extern int websockets_send_audio_buf_start(void);
extern int websockets_send_audio_buf_end(void);
extern int websockets_send_audio_buf_push(char *buf, int len);
extern int websockets_send_500ms_audio_buf_push(char *buf, int len, int clear);
extern int websockets_client_send_msg(int msg);
extern void websockets_client_best_one_packge_set(int size);

extern int qopus_enc_get_size(int channels);
extern int qopus_enc_init(void *enc_buf, int buf_size, int sample_rate, int channels, int bitrate_bps, int complexity);

/* 返回编码后字节数(<0 出错), 单次调用不得超过 20ms*channels 数据 */
extern int qopus_enc_encode(const short *pcm, int frame_samples, unsigned char *out, int out_max);

/* 会话间复位(不释放状态缓冲) */
extern void qopus_enc_reset(void);
extern void qopus_enc_uninit(void);


static int QYAI_OPUS_SAMPLE_RATE = 16000;

/*
 * 上行编码改用本地移植的 libopus v1.3.1 定点库(lib_opus_port.a,
 * 源码见 lib/opus_src, 所有符号已加 qopus_ 前缀隔离)，
 * 不再依赖 audio_server 的 "opus" 闭源编码器(lib_opus_enc.a)。
 */
#define QYAI_OPUS_BITRATE           16000      /* bps */
/* 定点编码 CPU 开销与质量的折中, 0~10 */
#define QYAI_OPUS_COMPLEXITY        3
/* ivw 每包 320B(10ms) */
#define QYAI_IVW_PCM_CHUNK          320

/* ---- 单帧 PCM <-> Opus 字节换算 (16k/16bit/16kbps) ----
 * 单次 opus_encode 帧长 20ms: PCM = 20ms * 16000 * 2 = 640B,
 *                             Opus = 16000 * 20 / 8000 = 40B。
 * 上行批量 640B Opus = 640 / 40 = 16 帧 = 320ms,
 *   对应 PCM = 16 * 640B = 10240B。
 * 注意: opus 单帧最大 60ms(16k 下 1920B PCM), 10240B 不能作为一次
 *       cbuf_read/opus_encode 的帧长, 必须拆成 16 次 20ms 编码。
 */
#define QYAI_OPUS_FRAME_MS          20
/* 16kbps/20ms 每帧 Opus 字节 = 40 */
#define QYAI_OPUS_FRAME_OPUS_BYTES  (QYAI_OPUS_BITRATE * QYAI_OPUS_FRAME_MS / 8000)
/* 16k 下单帧 PCM 字节 = 20ms * 16000 / 1000 * 2 = 640 */
#define QYAI_OPUS_ENC_FRAME_BYTES   (QYAI_OPUS_FRAME_MS * 16 * 2)
/*
 * 单次从 cbuf 批量搬运的上限。它不是"必须攒满才编码"的门槛：
 * 只要缓冲里有一整帧(640B)就立刻编码，4096 只是单次搬运上限，
 * 一次唤醒内会连续搬运/编码，直到环形缓冲里不足一帧为止。
 */
#define QYAI_OPUS_ENC_READ_BYTES    4096
/* 单帧最大字节数(60ms@16k = 1920B, 留余量 2048) */
#define QYAI_OPUS_ENC_FRAME_MAX     2048
/* 单批搬运缓冲 + 尾部补 0 所需的余量 */
#define QYAI_OPUS_ENC_READ_BUF_BYTES (QYAI_OPUS_ENC_READ_BYTES + QYAI_OPUS_ENC_FRAME_MAX)
#define QYAI_OPUS_PACKET_MAX        1280
/* 320B(10ms) * 128 = 40960B = 1.28s 的 PCM 环形缓冲 */
#define QYAI_OPUS_PCM_CBUF_SIZE     (QYAI_IVW_PCM_CHUNK * 128)
/* 一次唤醒最多处理的批次数, 防止长时间占住 CPU */
#define QYAI_OPUS_ENC_LOOP_MAX      16
/*
 * websocket 库默认 Opus 上行按 2048B 批量发送(约 1.02s)，
 * 云端 VAD 会把 1s 的发送间隔当成静音而提前下发 vad_end。
 * 这里改为 640B(= 16 个 20ms Opus 帧 = 320ms = 10240B PCM)。
 */
#define QYAI_OPUS_UPLINK_PACK_SIZE  640
/* 一包上行(640B Opus)对应的 Opus 帧数 = 16 */
#define QYAI_OPUS_UPLINK_FRAMES     (QYAI_OPUS_UPLINK_PACK_SIZE / QYAI_OPUS_FRAME_OPUS_BYTES)
/* 编码线程栈/优先级 */
#define QYAI_OPUS_ENC_THREAD_STK    (1024 * 8)
#define QYAI_OPUS_ENC_THREAD_PRIO   25

/*
 * 云端未部署 Opus 时置 1：只跑本地编码，不走 websockets_send_pcm_buf_*，
 * 验证完成后务必改回 0 再联调云端。
 */
#ifndef QYAI_OPUS_LOCAL_VERIFY
#define QYAI_OPUS_LOCAL_VERIFY 0
#endif

static u16 s_pcm_frame_bytes = QYAI_OPUS_ENC_FRAME_BYTES;
static u16 s_frame_bytes_eff = QYAI_OPUS_ENC_FRAME_BYTES; /* 实际使用的编码帧长(合法 opus 帧) */
static void *s_enc_buf;                /* zalloc 的 OpusEncoder 状态缓冲 */
static int s_enc_buf_size;
static u8 s_enc_thread_created;
static volatile u8 s_enc_running;
static volatile u8 s_pcm_eof;
static volatile u8 s_enc_flushed;      /* eof 后待编码数据已全部处理完 */
static volatile u8 s_enc_busy;         /* 1=编码线程正在使用编码器, close 需等待 */
static volatile u8 s_link_lost;        /* 1=推送编码结果时发现链路已断, 上层需重建 */
static u8 s_pcm_cbuf_buf[QYAI_OPUS_PCM_CBUF_SIZE];
static cbuffer_t s_pcm_cbuf;
static OS_SEM s_pcm_sem;
static u8 s_sem_inited;
static u32 s_enc_out_cnt;
static u32 s_enc_err_cnt;
static u32 s_pcm_drop_cnt;
/*
 * websocket 库内部有 16KB(约 500ms) 的 PCM 预录缓存 gtp_info[61]/[62]。
 * PCM 模式下它用于把唤醒前 500ms 原始 PCM 一起发给云端；
 * Opus 模式下这段预录缓存里如果还是原始 PCM，就会在每次对话开始时
 * 被库以裸 PCM 帧的形式发出(服务端看到的 44 + 15392 + 968)。
 *
 * 处理办法：
 *   1. 对话开始时先清空该缓存(push(NULL,0,1))；
 *   2. 编码器输出第一包 Opus 后，主动向库投递一条 msg 5，
 *      库会在处理 msg 5 时把缓存里的数据(此时已全是 Opus)发送出去，
 *      并把缓存长度 +16384 标记为"已冲洗"，后续 Opus 数据不再被缓存。
 */
static u8 s_prebuf_disable_done;       /* 1=本次对话已完成库预录缓存冲洗/禁用 */

static void qyai_opus_enc_close(void);

int qyai_audio_use_opus(void)
{
    return !strcmp(qyai_chat_audio_enc_format(), "opus");
}

/*
 * 必须在 websocket 客户端线程创建前调用。
 * websocket 库启动时读取 gtp_info[11] 决定上行批量大小：
 *   Opus 且未配置时默认 2048B(1.02s)，云端 VAD 会把 1s 的间隔当成静音，
 *   提前下发 vad_end 导致长句/长故事被截断。
 * 设为 640B 后约每 320ms 发一包。
 */
void qyai_audio_uplink_pack_size_init(void)
{
    if (qyai_audio_use_opus()) {
        websockets_client_best_one_packge_set(QYAI_OPUS_UPLINK_PACK_SIZE);
        printf("qyai opus uplink: ws batch size=%d\n", QYAI_OPUS_UPLINK_PACK_SIZE);
    }
}

void qyai_audio_set_pcm_frame_bytes(u16 bytes)
{
    if (bytes > 0 && bytes <= QYAI_OPUS_ENC_FRAME_MAX) {
        s_pcm_frame_bytes = bytes;
    }
}

static void audio_sem_init(void)
{
    if (!s_sem_inited) {
        os_sem_create(&s_pcm_sem, 0);
        s_sem_inited = 1;
    }
}
#ifdef QYAI_OPUS_PORT
/*
 * opus 只接受 2.5/5/10/20/40/60ms 帧长。
 * 根据当前采样率校验 s_pcm_frame_bytes，非法/越界则退回 20ms 帧。
 * 同时打印单帧与上行批量(640B Opus)的 PCM 对应关系。
 */
static void qyai_opus_frame_len_check(void)
{
    u16 bytes = s_pcm_frame_bytes;
    int rate = QYAI_OPUS_SAMPLE_RATE;
    int default_bytes;
    int samples, ms;
    int opus_bytes_per_frame;
    int frames_per_pack;
    int pack_pcm_bytes;

    if (rate <= 0) {
        rate = 16000;
    }
    /* 默认 20ms；按采样率换算，不再写死 16k 的 640B */
    default_bytes = rate * QYAI_OPUS_FRAME_MS / 1000 * 2;
    if (default_bytes > QYAI_OPUS_ENC_FRAME_MAX) {
        default_bytes = QYAI_OPUS_ENC_FRAME_MAX;
    }
    s_frame_bytes_eff = (u16)default_bytes;

    if (bytes & 1) {
        printf("qyai opus uplink: frame bytes %d odd, use default %dB\n",
               bytes, s_frame_bytes_eff);
        goto done;
    }
    if (bytes > QYAI_OPUS_ENC_FRAME_MAX) {
        /* 超过 opus 60ms 上限, 强制回退 */
        printf("qyai opus uplink: frame bytes %d > max %dB, use default %dB\n",
               bytes, QYAI_OPUS_ENC_FRAME_MAX, s_frame_bytes_eff);
        goto done;
    }
    samples = bytes / 2;
    if ((samples * 1000) % rate) {
        printf("qyai opus uplink: %dB not a whole frame at %dHz, use default %dB\n",
               bytes, rate, s_frame_bytes_eff);
        goto done;
    }
    ms = samples * 1000 / rate;
    if (ms == 5 || ms == 10 || ms == 20 || ms == 40 || ms == 60) {
        s_frame_bytes_eff = bytes;
    } else {
        printf("qyai opus uplink: frame %dms not supported, use default %dB\n",
               ms, s_frame_bytes_eff);
        goto done;
    }

done:
    /* 打印单帧与上行批量(640B Opus)的 PCM 对应关系 */
    samples = s_frame_bytes_eff / 2;
    ms = samples * 1000 / rate;
    opus_bytes_per_frame = QYAI_OPUS_BITRATE * ms / 8000;
    if (opus_bytes_per_frame <= 0) {
        opus_bytes_per_frame = 1;
    }
    frames_per_pack = QYAI_OPUS_UPLINK_PACK_SIZE / opus_bytes_per_frame;
    pack_pcm_bytes = frames_per_pack * s_frame_bytes_eff;
    printf("qyai opus uplink: frame=%dms %dB PCM -> %dB Opus; "
           "uplink %dB Opus = %d frames = %dB PCM (%dms)\n",
           ms, s_frame_bytes_eff, opus_bytes_per_frame,
           QYAI_OPUS_UPLINK_PACK_SIZE, frames_per_pack,
           pack_pcm_bytes, frames_per_pack * ms);
}

/*
 * 第一包 Opus 已经进入库的预录缓存，主动投递 msg 5：
 * 库会把缓存内容(纯 Opus)当作音频数据发出，并将缓存标记为已冲洗，
 * 之后推入的 Opus 数据会直接走 lbuf 发送，不会再被缓存 16KB。
 */
static void qyai_opus_prebuf_flush_disable(void)
{
    if (s_prebuf_disable_done) {
        return;
    }
    if (websockets_client_send_msg(5) == 0) {
        s_prebuf_disable_done = 1;
        printf("qyai opus uplink: prebuf flush+disable done\n");
    } else {
        printf("qyai opus uplink: post msg5 fail\n");
    }
}

static void qyai_opus_enc_output(u8 *pkt, int len)
{
    int ret = websockets_send_audio_buf_push((char *)pkt, len);
    if (ret < 0) {
        if (ret == -2) {
            /* 库约定 -2 = 缓存满且链路已断，交给上层重建连接 */
            s_link_lost = 1;
        }
        s_enc_err_cnt++;
        if (s_enc_err_cnt <= 5 || (s_enc_err_cnt % 100) == 0) {
            printf("qyai opus uplink: push fail %d, len=%d\n", ret, len);
        }
        return;
    }

    s_enc_out_cnt++;
//    if (s_enc_out_cnt <= 5 || (s_enc_out_cnt % 100) == 0) {
//        printf("qyai opus uplink: enc out #%u len=%d\n", s_enc_out_cnt, len);
//    }

    qyai_opus_prebuf_flush_disable();
}

/*
 * 编码线程：从 PCM 环形缓冲连续取数并编码。
 *
 * 关键点(参考 lib/opus_src/test_main.c 的取帧方式):
 *   1. 编码门槛是"一整帧"(s_frame_bytes_eff, 16k 下 640B=20ms)，不是 4096B。
 *      旧实现在 avail < 4096 时直接 break，一次唤醒只处理一批 4096B，
 *      其余时间数据堆在环形缓冲里，表现为"只能读一次 4096 就编码"，
 *      上行音频断续、时延随会话增长。
 *   2. 一次唤醒内用内层循环把环形缓冲搬到不足一帧为止。
 *   3. 搬运长度按整帧向下取整，单批上限 4096B，缓冲里不残留半帧。
 *   4. eof 时把不足一帧的尾巴补 0 成整帧再编码(同 test_main.c 的处理)，
 *      不再直接丢弃最多 20ms 的尾音。
 * 线程常驻，无会话时在 sem 上休眠(50ms 超时轮询)。
 */
static void qyai_opus_enc_thread(void *arg)
{
    /* 单批搬运缓冲；尾部留 QYAI_OPUS_ENC_FRAME_MAX 余量给 eof 补 0 */
    static u8 pcm_buf[QYAI_OPUS_ENC_READ_BUF_BYTES];
    static u8 pkt_buf[QYAI_OPUS_PACKET_MAX];
    u32 frame_bytes;
    u32 avail;
    u32 batch_len;
    u32 frames;
    u32 rd;
    u32 i;
    int loops;
    int len;

    (void)arg;
    TaskGetStackRemaing();

    while (1) {
        s_enc_busy = 0;                 /* 线程空闲, close 可安全复位编码器 */
        os_sem_pend(&s_pcm_sem, 50);
        if (!s_enc_running) {
            continue;
        }
        s_enc_busy = 1;

        frame_bytes = s_frame_bytes_eff;
        if (frame_bytes < 2 || frame_bytes > QYAI_OPUS_ENC_FRAME_MAX) {
            frame_bytes = QYAI_OPUS_ENC_FRAME_BYTES;
        }

        for (loops = 0; loops < QYAI_OPUS_ENC_LOOP_MAX; loops++) {
            avail = cbuf_get_data_size(&s_pcm_cbuf);
            frames = 0;
            batch_len = 0;

            if (avail >= frame_bytes) {
                /* 有整帧就搬：单批上限 4096B，并按帧长向下取整 */
                batch_len = (avail < QYAI_OPUS_ENC_READ_BYTES) ? avail : QYAI_OPUS_ENC_READ_BYTES;
                frames = batch_len / frame_bytes;
                batch_len = frames * frame_bytes;
                rd = cbuf_read(&s_pcm_cbuf, pcm_buf, batch_len);
                if (rd != batch_len) {
                    if (!rd) {
                        break;
                    }
                    frames = rd / frame_bytes;
                    if (!frames) {
                        printf("qyai opus uplink: cbuf short read %u/%u\n", rd, batch_len);
                        break;
                    }
                }
            } else if (s_pcm_eof) {
                if (!avail) {
                    s_enc_flushed = 1;
                    break;
                }
                /* 尾包不足一帧：补 0 成整帧编码，避免丢音 */
                rd = cbuf_read(&s_pcm_cbuf, pcm_buf, avail);
                if (!rd) {
                    s_enc_flushed = 1;
                    break;
                }
                if (rd < frame_bytes) {
                    memset(pcm_buf + rd, 0, frame_bytes - rd);
                }
                batch_len = frame_bytes;
                frames = 1;
            } else {
                break;                      /* 不足一帧，等下一次唤醒 */
            }

            for (i = 0; i < frames; i++) {
                len = qopus_enc_encode((const short *)(pcm_buf + i * frame_bytes),
                                       (int)(frame_bytes / 2), pkt_buf,
                                       QYAI_OPUS_PACKET_MAX);
                if (len < 0) {
                    s_enc_err_cnt++;
                    printf("qyai opus uplink: encode err %d, frame=%u samples\n",
                           len, frame_bytes / 2);
                } else if (len > 0) {
                    qyai_opus_enc_output(pkt_buf, len);
//                    static char data_buf[4096];
//                    static int data_buf_cnt = 0;
//                    len = MIN(sizeof(data_buf) - data_buf_cnt, len);
//                    if (len) {
//                        if (len == (sizeof(data_buf) - data_buf_cnt)) {
//                            put_buf(data_buf, data_buf_cnt);
//                            data_buf_cnt = sizeof(data_buf);
//                        } else {
//                            memcpy(data_buf + data_buf_cnt, pkt_buf, len);
//                            data_buf_cnt += len;
//                        }
//                    }
                }
            }

            if (s_pcm_eof && cbuf_get_data_size(&s_pcm_cbuf) == 0) {
                s_enc_flushed = 1;
                break;
            }
        }
    }
}
#endif

static int qyai_opus_enc_thread_create(void)
{
    if (s_enc_thread_created) {
        return 0;
    }
#ifdef QYAI_OPUS_PORT
    if (thread_fork("qyai_opus_enc", QYAI_OPUS_ENC_THREAD_PRIO,
                    QYAI_OPUS_ENC_THREAD_STK, 0, NULL,
                    qyai_opus_enc_thread, NULL) != OS_NO_ERR) {
        printf("qyai opus uplink: enc thread fork fail\n");
        return -1;
    }
#endif
    s_enc_thread_created = 1;
    return 0;
}

static int qyai_opus_enc_open(void)
{
    int enc_size;

    if (s_enc_running) {
        return 1;
    }
#ifdef QYAI_OPUS_PORT
    audio_sem_init();
    if (qyai_opus_enc_thread_create()) {
        return -1;
    }

    /* 编码器状态缓冲只分配一次，每轮对话前重新初始化 */
    enc_size = qopus_enc_get_size(1);
    if (enc_size <= 0) {
        printf("qyai opus uplink: get enc size fail %d\n", enc_size);
        return -1;
    }
    if (!s_enc_buf) {
        s_enc_buf = zalloc(enc_size);
        if (!s_enc_buf) {
            printf("qyai opus uplink: zalloc %d fail\n", enc_size);
            return -1;
        }
        s_enc_buf_size = enc_size;
    } else if (enc_size > s_enc_buf_size) {
        printf("qyai opus uplink: enc size grow %d > %d\n", enc_size, s_enc_buf_size);
        return -1;
    }

    /*
     * 缓冲跨会话复用：先解绑并清零，
     * 否则上一轮残留的 prev_mode/hp/vad 状态会带到新一轮，开头出现杂音。
     */
    qopus_enc_uninit();
    memset(s_enc_buf, 0, s_enc_buf_size);

    if (qopus_enc_init(s_enc_buf, s_enc_buf_size, QYAI_OPUS_SAMPLE_RATE, 1,
                       QYAI_OPUS_BITRATE, QYAI_OPUS_COMPLEXITY)) {
        printf("qyai opus uplink: enc init fail, rate=%d\n", QYAI_OPUS_SAMPLE_RATE);
        return -1;
    }

    cbuf_init(&s_pcm_cbuf, s_pcm_cbuf_buf, sizeof(s_pcm_cbuf_buf));
    cbuf_clear(&s_pcm_cbuf);
    os_sem_set(&s_pcm_sem, 0);
    qyai_opus_frame_len_check();
    s_pcm_eof = 0;
    s_enc_flushed = 0;
    s_link_lost = 0;
    s_pcm_drop_cnt = 0;
    s_enc_running = 1;
#endif
    return 0;
}

static void qyai_opus_enc_close(void)
{
    int wait;
#ifdef QYAI_OPUS_PORT
    s_enc_running = 0;
    s_pcm_eof = 1;
    os_sem_post(&s_pcm_sem);
    /* 等编码线程退出本次编码，避免 cbuf_clear/qopus_enc_uninit 与编码并发 */
    for (wait = 0; wait < 20 && s_enc_busy; wait++) {
        os_time_dly(1);
        os_sem_post(&s_pcm_sem);
    }
    cbuf_clear(&s_pcm_cbuf);
    qopus_enc_uninit();
#endif
}

int qyai_audio_send_init(void)
{
    return 0;
}

int qyai_audio_send_start(void)
{
#ifdef QYAI_OPUS_PORT
    if (qyai_audio_use_opus()) {
        int err = qyai_opus_enc_open();
        if (!err) {
            /*
             * 清空 websocket 库内部的 16KB(约 500ms) PCM 预录缓存。
             * 该缓存原本用于 PCM 模式把唤醒前 500ms 原始 PCM 发给云端，
             * Opus 模式下必须清掉，否则会被库当成 PCM 直接发出。
             * 唤醒前 500ms 音频由 first_500ms_buf 经 Opus 编码后发送。
             */
            websockets_send_500ms_audio_buf_push(NULL, 0, 1);
            s_prebuf_disable_done = 0;
            s_enc_out_cnt = 0;
            s_enc_err_cnt = 0;
            printf("qyai opus uplink: send start, rate=%d frame=%dB cplx=%d\n",
                   QYAI_OPUS_SAMPLE_RATE, s_frame_bytes_eff, QYAI_OPUS_COMPLEXITY);
        } else if (err < 0) {
            return -1;
        }
    }
#endif
    return websockets_send_audio_buf_start();
}

void qyai_audio_sample_rate_set(int sample_rate)
{
    QYAI_OPUS_SAMPLE_RATE = sample_rate;
}

static int qyai_audio_pcm_write(u8 *buf, int len)
{
    u32 frame_bytes;
    u32 free_bytes;
    u32 cut;
    u32 wlen;
    int truncated = 0;
#ifdef QYAI_OPUS_PORT
    if (!s_enc_running) {
        return -1;
    }

    /* 编码线程推送时发现链路已断，回报 -2 让上层重建连接 */
    if (s_link_lost) {
        s_link_lost = 0;
        return -2;
    }

    if (!buf || len <= 0) {
        return 0;
    }

    frame_bytes = s_frame_bytes_eff;
    if (frame_bytes < 2 || frame_bytes > QYAI_OPUS_ENC_FRAME_MAX) {
        frame_bytes = QYAI_OPUS_ENC_FRAME_BYTES;
    }

    /*
     * 空间不足时按整帧截断后写入，绝不半帧写入：
     * 半帧会把音频流切断在帧边界之外，解码侧听到的是杂音。
     * 同时缓冲永远留 1 字节余量，避免"写满 == 空"的环形缓冲边界歧义。
     */
    free_bytes = sizeof(s_pcm_cbuf_buf) - cbuf_get_data_size(&s_pcm_cbuf);
    if (free_bytes) {
        free_bytes--;
    }
    if (free_bytes < (u32)len) {
        cut = free_bytes - (free_bytes % frame_bytes);
        s_pcm_drop_cnt++;
        if (s_pcm_drop_cnt <= 5 || (s_pcm_drop_cnt % 100) == 0) {
            printf("qyai opus uplink: pcm cbuf full, len=%d free=%u keep=%u cnt=%u\n",
                   len, free_bytes, cut, s_pcm_drop_cnt);
        }
        if (!cut) {
            return -1;
        }
        len = (int)cut;
        truncated = 1;
    }

    wlen = cbuf_write(&s_pcm_cbuf, buf, len);
    if (wlen != (u32)len) {
        printf("qyai opus uplink: pcm cbuf write fail, wlen=%u len=%d\n", wlen, len);
        return -1;
    }
    if (os_sem_valid(&s_pcm_sem)) {
        os_sem_post(&s_pcm_sem);
    }
#endif
    return truncated ? -1 : 0;
}

int qyai_audio_send_push(u8 *buf, int len)
{
    if (!qyai_audio_use_opus()) {
        return websockets_send_audio_buf_push((char *)buf, len);
    }

    return qyai_audio_pcm_write(buf, len);
}

int qyai_audio_send_push_frames(u8 *buf, int len)
{
    return qyai_audio_send_push(buf, len);
}

void qyai_audio_send_abort(void)
{
    qyai_opus_enc_close();
}

int qyai_audio_send_end(void)
{
    int wait;

    if (qyai_audio_use_opus()) {
        printf("qyai opus uplink: send end, enc out total=%u err=%u drop=%u\n",
               s_enc_out_cnt, s_enc_err_cnt, s_pcm_drop_cnt);
        s_pcm_eof = 1;
        os_sem_post(&s_pcm_sem);
        /*
         * 等编码线程把环形缓冲里剩余数据编完(最多 1.28s 的数据量，
         * 定点编码远快于实时，实际几十毫秒)。
         * 每次循环补一次 post，避免线程靠 50ms 轮询才发现 eof；
         * 线程未启动(没开成会话)时不进等待，防止在采集回调里空等。
         */
        for (wait = 0; s_enc_running && wait < 30 && !s_enc_flushed; wait++) {
            os_time_dly(1);
            os_sem_post(&s_pcm_sem);
        }
        if (!s_enc_flushed && s_enc_running) {
            printf("qyai opus uplink: flush timeout, rest=%u\n",
                   cbuf_get_data_size(&s_pcm_cbuf));
        }
        qyai_opus_enc_close();
    }
    return websockets_send_audio_buf_end();
}
