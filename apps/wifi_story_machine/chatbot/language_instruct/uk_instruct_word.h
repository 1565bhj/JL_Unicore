#ifndef __UK_INSTRUCT_WORD_H__
#define __UK_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_UK
//=================乌克兰语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_UK \
    "закрити","вимкнути","зупинити","вийти","закрити розмову","зупинити діалог", \
    "завершити спілкування","я більше не хочу з тобою розмовляти", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_UK \
    "вимкнути пристрій",\
    "power_off","Power_off"

#define SYS_30MIN_UK \
    "півтори години пізніше","через півтори години", \
    "тридцять хвилин пізніше","через тридцять хвилин", \
    "півгодини пізніше","через півгодини"

#define SYS_90MIN_UK \
    "півтори години пізніше","через півтори години"

#define SYS_HOUR_TIMEOUT_UK \
    "годину пізніше","через годину"

#define SYS_MIN_TIMEOUT_UK \
    "хвилину пізніше","через кілька хвилин"

#define SYS_COUNTDOWN_TIMEOUT_UK \
    "зворотний відлік","налаштувати таймер",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_UK \
    "скасувати зворотний відлік","видалити таймер","вимкнути таймер", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_UK \
    "відтворити музику","увімкнути пісню","грати музику", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_UK \
    "продовжити відтворення","відновити музику","продовжити пісню", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_UK \
    "призупинити","призупинити музику","призупинити пісню", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_UK \
    "зупинити музику","вимкнути музику","завершити пісню", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_UK \
    "наступна пісня","наступний трек","змінити пісню","пропустити пісню", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_UK \
    "попередня пісня","попередній трек", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_UK \
    "повторювати одну пісню","режим повтору одного треку", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_UK \
    "вимкнути повтор","вийти з режиму повтору","скасувати повтор", \
    "вимкнути повтор однієї пісні", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_UK \
    "режим ШІ","розумний режим ШІ","режим розумного помічника", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_UK \
    "відтворити USB","режим USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_UK \
    "відтворити карту SD","відтворити карту TF","режим SD","режим TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_UK \
    "режим Bluetooth","відтворювати через Bluetooth", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_UK \
    "режим лінійного входу","режим AUX", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_UK \
    "видалити будильник","скасувати будильник","вимкнути будильник","видалити нагадування", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_UK \
    "видалити всі будильники","скасувати всі будильники","вимкнути всі нагадування", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_UK \
    "переглянути будильники","які будильники налаштовані","відкрити сторінку будильників"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_UK  "налаштувати гучність на","volume_set_"

#define SYS_MUSIC_VOLUME_UK \
    "зменшити гучність","зробити музику тихішою", \
    "volume_down", "Volume_down", \
    "збільшити гучність","зробити музику голоснішою", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_UK \
    "максимальна гучність","звук на максимум","найголосніший рівень","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_UK \
    "мінімальна гучність","звук на мінімум","найтихіший рівень","min_volume","Min_volume"

#endif
#endif // __UK_INSTRUCT_WORD_H__
