#ifndef __KN_INSTRUCT_WORD_H__
#define __KN_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_KN
//=================卡纳达语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_KN \
    "ಮುಚ್ಚು","ಮುಚ್ಚಿಬಿಡು","ನಿಲ್ಲಿಸು","ಹೊರಬನ್ನಿ","ಸಂಭಾಷಣೆಯನ್ನು ಮುಚ್ಚು","ಸಂಭಾಷಣೆಯನ್ನು ನಿಲ್ಲಿಸು", \
    "ಸಂಭಾಷಣೆ ಮುಗಿಸು","ನಿನ್ನೊಂದಿಗೆ ಮಾತನಾಡಲು ಇಷ್ಟವಿಲ್ಲ", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_KN \
    "ಯಂತ್ರವನ್ನು ಮುಚ್ಚು",\
    "power_off","Power_off"

#define SYS_30MIN_KN \
    "ಒಂದೂವರೆ ಗಂಟೆ ನಂತರ","ಒಂದೂವರೆ ಗಂಟೆ ಬಳಿಕ", \
    "ಮೂವತ್ತು ನಿಮಿಷ ನಂತರ","ಮೂವತ್ತು ನಿಮಿಷ ಬಳಿಕ", \
    "ಅರ್ಧ ಗಂಟೆ ನಂತರ","ಅರ್ಧ ಗಂಟೆ ಬಳಿಕ"

#define SYS_90MIN_KN \
    "ಒಂದೂವರೆ ಗಂಟೆ ನಂತರ","ಒಂದೂವರೆ ಗಂಟೆ ಬಳಿಕ"

#define SYS_HOUR_TIMEOUT_KN \
    "ಗಂಟೆ ನಂತರ","ಒಂದು ಗಂಟೆ ನಂತರ"

#define SYS_MIN_TIMEOUT_KN \
    "ನಿಮಿಷ ನಂತರ","ಕೆಲವು ನಿಮಿಷಗಳ ನಂತರ"

#define SYS_COUNTDOWN_TIMEOUT_KN \
    "ರಿವರ್ಸ್ ಎಣಿಕೆ","ಟೈಮರ್ ಹೊಂದಿಸು",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_KN \
    "ರಿವರ್ಸ್ ಎಣಿಕೆ ರದ್ದು ಮಾಡು","ಟೈಮರ್ ತೆಗೆದುಹಾಕು","ಟೈಮರ್ ರದ್ದು ಮಾಡು", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_KN \
    "ಹಾಡು ಪ್ಲೇ ಮಾಡು","ಸಂಗೀತ ಪ್ಲೇ ಮಾಡು","ಹಾಡು ನುಡಿಸು", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_KN \
    "ಮುಂದುವರಿಸು","ಹಾಡನ್ನು ಮುಂದುವರಿಸು","ಸಂಗೀತವನ್ನು ಮುಂದುವರಿಸು", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_KN \
    "ತಾತ್ಕಾಲಿಕವಾಗಿ ನಿಲ್ಲಿಸು","ಹಾಡನ್ನು ತಾತ್ಕಾಲಿಕವಾಗಿ ನಿಲ್ಲಿಸು", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_KN \
    "ಹಾಡನ್ನು ನಿಲ್ಲಿಸು","ಸಂಗೀತವನ್ನು ಮುಚ್ಚು","ಹಾಡನ್ನು ಮುಚ್ಚು", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_KN \
    "ಮುಂದಿನ ಹಾಡು","ಹಾಡು ಬದಲಾಯಿಸು","ಮುಂದಿನ ಹಾಡು ನುಡಿಸು","ಹಾಡು ದಾಟು", \
    "music_next_track","music next track", \
    "Music_next_track","music next track"

#define SYS_MUSIC_LAST_KN \
    "ಹಿಂದಿನ ಹಾಡು","ಹಿಂದಿನ ಹಾಡು ನುಡಿಸು", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_KN \
    "ಒಂದೇ ಹಾಡನ್ನು ಪದೇ ಪದೇ ನುಡಿಸು", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_KN \
    "ಪುನರಾವರ್ತನೆ ಮೋಡ್ ಮುಚ್ಚು","ಲೂಪ್ ಮೋಡ್ನಿಂದ ಹೊರಬನ್ನಿ","ಪುನರಾವರ್ತನೆ ರದ್ದು ಮಾಡು", \
    "ಒಂದು ಹಾಡಿನ ಪುನರಾವರ್ತನೆ ಮುಚ್ಚು", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_KN \
    "AI ಮೋಡ್","ಸ್ಮಾರ್ಟ್ AI ಮೋಡ್","ಸ್ಮಾರ್ಟ್ ಸಹಾಯಕ ಮೋಡ್", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_KN \
    "USB ಪ್ಲೇ ಮಾಡು","USB ಮೋಡ್", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_KN \
    "SD ಕಾರ್ಡ್ ಪ್ಲೇ ಮಾಡು","TF ಕಾರ್ಡ್ ಪ್ಲೇ ಮಾಡು","SD ಕಾರ್ಡ್ ಮೋಡ್","TF ಕಾರ್ಡ್ ಮೋಡ್", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_KN \
    "ಬ್ಲೂಟೂತ್ ಮೋಡ್","ಬ್ಲೂಟೂತ್ ಮೂಲಕ ಪ್ಲೇ ಮಾಡು", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_KN \
    "ಲೈನ್ ಮೋಡ್","ಆಕ್ಸ್ ಇನ್ಪುಟ್ ಮೋಡ್", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_KN \
    "ಅಲಾರ್ಮ್ ತೆಗೆದುಹಾಕು","ಅಲಾರ್ಮ್ ರದ್ದು ಮಾಡು","ಅಲಾರ್ಮ್ ಮುಚ್ಚು","ರಿಮೈಂಡರ್ ರದ್ದು ಮಾಡು", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_KN \
    "ಎಲ್ಲಾ ಅಲಾರ್ಮ್ಗಳನ್ನು ತೆಗೆದುಹಾಕು","ಎಲ್ಲಾ ಅಲಾರ್ಮ್ಗಳನ್ನು ರದ್ದು ಮಾಡು","ಎಲ್ಲಾ ಅಲಾರ್ಮ್ಗಳನ್ನು ಮುಚ್ಚು", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_KN \
    "ಅಲಾರ್ಮ್ಗಳನ್ನು ನೋಡು","ಯಾವ ಅಲಾರ್ಮ್ಗಳಿವೆ","ಅಲಾರ್ಮ್ ಪುಟ ತೆರೆಯಿರಿ"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_KN  "ಧ್ವನಿ ಮಟ್ಟವನ್ನು ಹೊಂದಿಸು","volume_set_"

#define SYS_MUSIC_VOLUME_KN \
    "ಧ್ವನಿ ಕಡಿಮೆ ಮಾಡು","ಹಾಡಿನ ಧ್ವನಿ ಕಡಿಮೆ ಮಾಡು", \
    "volume_down", "Volume_down", \
    "ಧ್ವನಿ ಹೆಚ್ಚಿಸು","ಹಾಡಿನ ಧ್ವನಿ ಹೆಚ್ಚಿಸು", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_KN \
    "ಗರಿಷ್ಠ ಧ್ವನಿ","ಅತ್ಯಧಿಕ ಧ್ವನಿ ಮಟ್ಟ","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_KN \
    "ಕನಿಷ್ಠ ಧ್ವನಿ","ಅತ್ಯಲ್ಪ ಧ್ವನಿ ಮಟ್ಟ","min_volume","Min_volume"

#endif
#endif // __KN_INSTRUCT_WORD_H__
