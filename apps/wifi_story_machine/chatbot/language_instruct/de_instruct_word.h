#ifndef __DE_INSTRUCT_WORD_H__
#define __DE_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_DE
//=================德语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_DE \
    "ausmachen","abschalten","stoppen","verlassen","Gespräch beenden","Gespräch stoppen", \
    "Dialog schließen","Ich will nicht mehr mit dir sprechen",\
    "system_exit", "system exit",\
    "System_exit", "System exit",

#define SYS_STR_POWER_OFF_DE \
    "Gerät ausschalten",\
    "power_off","Power_off"

#define SYS_30MIN_DE \
    "anderthalb Stunden später","nach anderthalb Stunden", \
    "dreißig Minuten später","nach dreißig Minuten", \
    "eine halbe Stunde später","nach einer halben Stunde"

#define SYS_90MIN_DE \
    "anderthalb Stunden später","nach anderthalb Stunden"

#define SYS_HOUR_TIMEOUT_DE \
    "Stunde später","nach einer Stunde"

#define SYS_MIN_TIMEOUT_DE \
    "Minute später","nach einigen Minuten"

#define SYS_COUNTDOWN_TIMEOUT_DE \
    "Countdown","Timer einstellen",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_DE \
    "Countdown abbrechen","Timer löschen","Timer abschalten",\
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_DE \
    "Musik abspielen","Lied abspielen","Musik spielen",\
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_DE \
    "weiter abspielen","Musik fortsetzen","Lied weiterlaufen lassen", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_DE \
    "pausieren","Musik pausieren","Lied pausieren", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_DE \
    "Musik stoppen","Musik ausschalten","Lied beenden", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_DE \
    "nächstes Lied","nächster Song","Lied wechseln","überspringen", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_DE \
    "vorheriges Lied","vorheriger Song", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_DE \
    "einzelnes Lied wiederholen","Einzelwiederholung", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_DE \
    "Wiederholung ausschalten","Wiederholung beenden","Wiederholung abbrechen", \
    "Einzelwiederholung abschalten",\
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_DE \
    "AI Modus","Intelligenter AI Modus","Assistentenmodus",\
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_DE \
    "USB abspielen","USB Modus", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_DE \
    "SD Karte abspielen","TF Karte abspielen","SD Modus","TF Modus", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_DE \
    "Bluetooth Modus","über Bluetooth abspielen",\
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_DE \
    "Line-In Modus","AUX Modus",\
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_DE \
    "Wecker löschen","Wecker abschalten","Erinnerung entfernen","Wecker abbrechen",\
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_DE \
    "alle Wecker löschen","alle Wecker abschalten","alle Erinnerungen entfernen",\
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_DE \
    "Wecker anzeigen","Welche Wecker sind gesetzt?","Weckermenü öffnen"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_DE  "Lautstärke einstellen auf","volume_set_"

#define SYS_MUSIC_VOLUME_DE \
    "leiser machen","Musik leiser stellen", \
    "volume_down","Volume_down", \
    "lauter machen","Musik lauter stellen", \
    "volume_up","Volume_up"

#define SYS_MUSIC_MAX_VOLUME_DE \
    "maximale Lautstärke","voll aufdrehen","maximal laut","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_DE \
    "minimale Lautstärke","ganz leise","niedrigste Lautstärke","min_volume","Min_volume"

#endif
#endif // __DE_INSTRUCT_WORD_H__
