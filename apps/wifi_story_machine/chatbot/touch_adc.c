#include "app_config.h"
#include "system/includes.h"
#include "asm/adc_api.h"
#include "asm/gpio.h"
#include "device/gpio.h"
#include "ai_uart_ctrol.h"

#ifdef CONFIG_TOUCH_ADC_ENABLE

#define TOUCH_ADC_SCAN_MS           20
#define TOUCH_ADC_SCAN_TICKS        ((TOUCH_ADC_SCAN_MS * OS_TICKS_PER_SEC + 999) / 1000)
#define TOUCH_ADC_TRIGGER_MS        60
#define TOUCH_ADC_RELEASE_MS        80
#define TOUCH_ADC_THREAD_PRIO       20

#define TOUCH_ADC1_MIN_MV     1300
#define TOUCH_ADC1_MAX_MV     1700

#define TOUCH_ADC3_MIN_MV     0
#define TOUCH_ADC3_MAX_MV     200

#define TOUCH_ADC4_MIN_MV     800
#define TOUCH_ADC4_MAX_MV     1200

#define TOUCH_ADC2_MIN_MV     1800
#define TOUCH_ADC2_MAX_MV     2200

extern int music_play_res_file(const char *name);
extern int play_face_emoji(int avi_index);
extern int system_keyword_start(void);
extern int music_buf_play_stop_status(void);
extern int music_play_stop_status(void);
extern int net_music_play_stop_status(void);
extern int auto_sleep_check_clear(void);
extern u32 timer_get_ms(void);

enum touch_adc_state {
    TOUCH_ADC_STATE_IDLE,
    TOUCH_ADC_STATE_ZMOTOU,
    TOUCH_ADC_STATE_ZMOBEI,
    TOUCH_ADC_STATE_LEFT,
    TOUCH_ADC_STATE_RIGHT,
};

enum touch_servo_action {
    TOUCH_SERVO_NONE = 0,
    TOUCH_SERVO_HAPPY,
    TOUCH_SERVO_ANGRY,
    TOUCH_SERVO_SAD,
};

/* Run servo feedback in a separate task so ADC scanning is not blocked. */
static volatile enum touch_servo_action touch_servo_pending = TOUCH_SERVO_NONE;
static volatile u8 touch_servo_busy;

static enum touch_adc_state touch_adc_get_state(u16 voltage_mv)
{
    if (voltage_mv >= TOUCH_ADC1_MIN_MV && voltage_mv < TOUCH_ADC1_MAX_MV) {
        return TOUCH_ADC_STATE_ZMOTOU;
    }
    if (voltage_mv >= TOUCH_ADC2_MIN_MV && voltage_mv < TOUCH_ADC2_MAX_MV) {
        return TOUCH_ADC_STATE_ZMOBEI;
    }
    if (voltage_mv >= TOUCH_ADC3_MIN_MV && voltage_mv < TOUCH_ADC3_MAX_MV) {
        return TOUCH_ADC_STATE_LEFT;
    }
    if (voltage_mv >= TOUCH_ADC4_MIN_MV && voltage_mv < TOUCH_ADC4_MAX_MV) {
        return TOUCH_ADC_STATE_RIGHT;
    }
    return TOUCH_ADC_STATE_IDLE;
}

static int touch_adc_is_blocked(void)
{
    return system_keyword_start() ||
           !music_buf_play_stop_status() ||
           !music_play_stop_status() ||
           !net_music_play_stop_status();
}

void servo_touch_happy_action()
{
    printf("[pwm] servo_touch_action");
    extern int servo_move_to_angle(uint8_t motor, unsigned short speed_dps,
                        unsigned char target_angle);
    u8 wag_count;

    for (wag_count = 0; wag_count < 4; wag_count++) {
        servo_move_two_to_angle(1, 55, 3, 125, 200);
        servo_move_two_to_angle(1, 125, 3, 55, 200);
    }

    servo_move_two_to_angle(1, 90, 3, 90, 180);
}

void servo_touch_sad_action()
{
    extern int servo_move_to_angle(uint8_t motor, unsigned short speed_dps,
                        unsigned char target_angle);

    servo_move_two_to_angle(1, 120, 3, 120, 45);
    servo_move_two_to_angle(1, 60, 3, 60, 45);
    os_time_dly(80);
    servo_move_two_to_angle(1, 90, 3, 90, 45);
}

void servo_touch_angry_action()
{
    extern int servo_move_to_angle(uint8_t motor, unsigned short speed_dps,
                        unsigned char target_angle);
    u8 shake_count;

    for (shake_count = 0; shake_count < 2; shake_count++) {
        servo_move_two_to_angle(1, 50, 3, 130, 360);
        servo_move_two_to_angle(1, 130, 3, 50, 360);
    }

    servo_move_two_to_angle(1, 90, 3, 90, 240);
}

static void touch_servo_request(enum touch_servo_action action)
{
    /* Drop a new servo action while the previous one is still running. */
    if (touch_servo_busy || touch_servo_pending != TOUCH_SERVO_NONE) {
        printf("[touch_adc] servo busy, skip action=%d\n", action);
        return;
    }

    touch_servo_busy = 1;
    touch_servo_pending = action;
}

static void touch_servo_task(void *priv)
{
    enum touch_servo_action action;

    while (1) {
        action = touch_servo_pending;
        if (action == TOUCH_SERVO_NONE) {
            os_time_dly(1);
            continue;
        }

        touch_servo_pending = TOUCH_SERVO_NONE;

        switch (action) {
        case TOUCH_SERVO_HAPPY:
            servo_touch_happy_action();
            break;
        case TOUCH_SERVO_ANGRY:
            servo_touch_angry_action();
            break;
        case TOUCH_SERVO_SAD:
            servo_touch_sad_action();
            break;
        default:
            break;
        }

        touch_servo_busy = 0;
    }
}

static void touch_adc_task(void *priv)
{
    enum touch_adc_state state = TOUCH_ADC_STATE_IDLE;
    u8 wait_touch_release = 0;
    u8 release_pending = 0;
    u32 press_start_ms = 0;
    u32 release_start_ms = 0;

    os_time_dly(200);
    servo_set_angle(1, 90);
    while (1) {
        u16 voltage_mv = adc_get_voltage(TOUCH_ADC_CHANNEL);
        enum touch_adc_state sample = touch_adc_get_state(voltage_mv);
        u32 now = timer_get_ms();

        /* One action per touch; audio playback must not clear this latch. */
        if (wait_touch_release) {
            if (sample == TOUCH_ADC_STATE_IDLE) {
                if (!release_pending) {
                    release_pending = 1;
                    release_start_ms = now;
                } else if ((u32)(now - release_start_ms) >= TOUCH_ADC_RELEASE_MS) {
                    wait_touch_release = 0;
                    release_pending = 0;
                }
            } else {
                release_pending = 0;
            }
            state = TOUCH_ADC_STATE_IDLE;
            os_time_dly(TOUCH_ADC_SCAN_TICKS);
            continue;
        }

        if (touch_adc_is_blocked() || sample == TOUCH_ADC_STATE_IDLE) {
            state = TOUCH_ADC_STATE_IDLE;
            os_time_dly(TOUCH_ADC_SCAN_TICKS);
            continue;
        }

        if (sample != state) {
            state = sample;
            press_start_ms = now;
            os_time_dly(TOUCH_ADC_SCAN_TICKS);
            continue;
        }

        /* Require the same region to remain stable for the debounce interval. */
        if ((u32)(now - press_start_ms) < TOUCH_ADC_TRIGGER_MS) {
            os_time_dly(TOUCH_ADC_SCAN_TICKS);
            continue;
        }

        wait_touch_release = 1;
        release_pending = 0;
        /* Restore idle timeout and amplifier before playing touch feedback. */
        auto_sleep_check_clear();
        printf("[touch_adc] trigger: region=%d, voltage=%u mV\n", state, voltage_mv);

        switch (state) {
        case TOUCH_ADC_STATE_ZMOTOU:
            music_play_res_file("head.mp3");
            play_face_emoji(AI_UART_CMD_EMOJI_AMAZE);
            touch_servo_request(TOUCH_SERVO_HAPPY);
            break;
        case TOUCH_ADC_STATE_LEFT:
            music_play_res_file("lface.mp3");
            play_face_emoji(AI_UART_CMD_EMOJI_ANGRY);
            touch_servo_request(TOUCH_SERVO_ANGRY);
            break;
        case TOUCH_ADC_STATE_RIGHT:
            music_play_res_file("rface.mp3");
            play_face_emoji(AI_UART_CMD_EMOJI_REVEL);
            touch_servo_request(TOUCH_SERVO_SAD);
            break;
        case TOUCH_ADC_STATE_ZMOBEI:
            /* Back-touch feedback is disabled in the current product. */
            break;
        default:
            break;
        }
        os_time_dly(TOUCH_ADC_SCAN_TICKS);
    }
}

int touch_adc_init(void)
{   
    printf("[touch_adc] adc_port init��");
    gpio_direction_input(TOUCH_ADC_PORT);
    gpio_set_pull_up(TOUCH_ADC_PORT, 0);
    gpio_set_pull_down(TOUCH_ADC_PORT, 0);
    gpio_set_die(TOUCH_ADC_PORT, 0);
    gpio_set_dieh(TOUCH_ADC_PORT, 0);
    adc_add_sample_ch(TOUCH_ADC_CHANNEL);

    if (thread_fork("touch_servo", TOUCH_ADC_THREAD_PRIO, 768, 0, NULL,
                    touch_servo_task, NULL)) {
        printf("[touch_adc] create servo task fail\n");
        return -1;
    }

    return thread_fork("touch_adc", TOUCH_ADC_THREAD_PRIO, 768, 0, NULL,
                       touch_adc_task, NULL);
}
#endif

