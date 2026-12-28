#ifndef __YUE_INSTRUCT_WORD_H__
#define __YUE_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_YUE
//=================粤语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_YUE \
    "熄咗佢","关咗佢","停低","退出","倾计停咗佢","唔好讲嘢", \
    "结束对话","唔想同你倾计", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_YUE \
    "熄咗部机",\
    "power_off","Power_off"

#define SYS_30MIN_YUE \
    "一个半钟之后","等一个半钟", \
    "卅分钟之后","等卅分钟", \
    "半个钟之后","等半个钟"

#define SYS_90MIN_YUE \
    "一个半钟之后","等一个半钟"

#define SYS_HOUR_TIMEOUT_YUE \
    "一个钟之后","等一个钟"

#define SYS_MIN_TIMEOUT_YUE \
    "一阵之后","等几分钟"

#define SYS_COUNTDOWN_TIMEOUT_YUE \
    "倒数计时","校计时器",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_YUE \
    "取消倒数","删咗计时器","熄咗计时器",\
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_YUE \
    "播歌","放音乐","唱首歌",\
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_YUE \
    "继续播歌","唔好停音乐","继续放", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_YUE \
    "暂停","停低首歌","暂停音乐", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_YUE \
    "停咗音乐","熄咗音乐","唔好播歌", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_YUE \
    "下一首歌","转下首歌","跳过呢首歌", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_YUE \
    "上一首歌","返转头首歌", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_YUE \
    "循环单首歌","重复呢首歌", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_YUE \
    "取消循环","唔好重复","退出循环模式", \
    "唔好净系重复一首歌",\
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_YUE \
    "智能模式","AI模式","助手模式",\
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_YUE \
    "播USB","USB模式", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_YUE \
    "播SD卡","播TF卡","SD模式","TF模式", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_YUE \
    "蓝牙模式","用蓝牙播歌",\
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_YUE \
    "线路输入模式","AUX模式",\
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_YUE \
    "删咗闹钟","取消闹钟","熄咗闹钟","删咗提醒",\
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_YUE \
    "删晒所有闹钟","取消全部闹钟","熄晒所有提醒",\
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_YUE \
    "睇下闹钟","有咩闹钟","打开闹钟页面"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_YUE  "校音量到","volume_set_"

#define SYS_MUSIC_VOLUME_YUE \
    "细声啲","收细音乐声", \
    "volume_down", "Volume_down", \
    "大声啲","开大音乐声", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_YUE \
    "最大声","开到最尽","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_YUE \
    "最细声","收到最细","min_volume","Min_volume"

#endif
#endif // __YUE_INSTRUCT_WORD_H__
