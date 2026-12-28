#ifndef __PL_INSTRUCT_WORD_H__
#define __PL_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_PL
//=================波兰语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_PL \
    "zamknij","wyłącz","zatrzymaj","wyjdź","zamknij rozmowę","zatrzymaj dialog", \
    "zakończ rozmowę","nie chcę z tobą więcej rozmawiać", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_PL \
    "wyłącz urządzenie",\
    "power_off","Power_off"

#define SYS_30MIN_PL \
    "półtorej godziny później","za półtorej godziny", \
    "trzydzieści minut później","za trzydzieści minut", \
    "pół godziny później","za pół godziny"

#define SYS_90MIN_PL \
    "półtorej godziny później","za półtorej godziny"

#define SYS_HOUR_TIMEOUT_PL \
    "godzinę później","za godzinę"

#define SYS_MIN_TIMEOUT_PL \
    "minutę później","za kilka minut"

#define SYS_COUNTDOWN_TIMEOUT_PL \
    "odliczanie wsteczne","ustaw minutnik",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_PL \
    "anuluj odliczanie","usuń minutnik","wyłącz minutnik", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_PL \
    "odtwórz muzykę","włącz utwór","graj muzykę", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_PL \
    "kontynuuj odtwarzanie","wznów muzykę","graj dalej utwór", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_PL \
    "wstrzymaj","wstrzymaj muzykę","wstrzymaj utwór", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_PL \
    "zatrzymaj muzykę","wyłącz muzykę","zakończ utwór", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_PL \
    "następny utwór","następna piosenka","zmień utwór","pomiń utwór", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_PL \
    "poprzedni utwór","poprzednia piosenka", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_PL \
    "powtarzaj jeden utwór","tryb powtarzania pojedynczego", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_PL \
    "wyłącz powtarzanie","wyjdź z trybu powtarzania","anuluj powtarzanie", \
    "wyłącz powtarzanie jednego utworu", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_PL \
    "tryb AI","inteligentny tryb AI","tryb asystenta inteligentnego", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_PL \
    "odtwórz USB","tryb USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_PL \
    "odtwórz kartę SD","odtwórz kartę TF","tryb SD","tryb TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_PL \
    "tryb Bluetooth","odtwarzaj przez Bluetooth", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_PL \
    "tryb wejścia liniowego","tryb AUX", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_PL \
    "usuń budzik","anuluj budzik","wyłącz budzik","usuń przypomnienie", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_PL \
    "usuń wszystkie budziki","anuluj wszystkie budziki","wyłącz wszystkie przypomnienia", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_PL \
    "wyświetl budziki","jakie budziki są ustawione","otwórz stronę budzików"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_PL  "ustaw głośność na","volume_set_"

#define SYS_MUSIC_VOLUME_PL \
    "ścisz głośność","ścisz muzykę", \
    "volume_down", "Volume_down", \
    "podgłośnij głośność","podgłośnij muzykę", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_PL \
    "maksymalna głośność","głośność na maksimum","jak najgłośniej","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_PL \
    "minimalna głośność","głośność na minimum","jak najciszej","min_volume","Min_volume"

#endif
#endif // __PL_INSTRUCT_WORD_H__
