#ifndef __NL_INSTRUCT_WORD_H__
#define __NL_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_NL
//=================荷兰语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_NL \
    "uitzetten","sluiten","stoppen","verlaten","gesprek afbreken","gesprek stoppen", \
    "dialoog sluiten","ik wil niet meer met je praten", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_NL \
    "apparaat uitschakelen",\
    "power_off","Power_off"

#define SYS_30MIN_NL \
    "anderhalf uur later","over anderhalf uur", \
    "dertig minuten later","over dertig minuten", \
    "een half uur later","over een half uur"

#define SYS_90MIN_NL \
    "anderhalf uur later","over anderhalf uur"

#define SYS_HOUR_TIMEOUT_NL \
    "een uur later","over een uur"

#define SYS_MIN_TIMEOUT_NL \
    "minuut later","over enkele minuten"

#define SYS_COUNTDOWN_TIMEOUT_NL \
    "aftellen","timer instellen",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_NL \
    "aftelling annuleren","timer wissen","timer uitschakelen", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_NL \
    "muziek afspelen","nummer afspelen","muziek spelen", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_NL \
    "verder afspelen","muziek vervolgen","nummer verder laten lopen", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_NL \
    "pauzeren","muziek pauzeren","nummer pauzeren", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_NL \
    "muziek stoppen","muziek uitschakelen","nummer afbreken", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_NL \
    "volgend nummer","volgend liedje","nummer wisselen","overslaan", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_NL \
    "vorig nummer","vorig liedje", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_NL \
    "enkel nummer herhalen","enkel herhalen", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_NL \
    "herhaling uitschakelen","herhaalmodus verlaten","herhaling annuleren", \
    "enkel herhalen uitschakelen", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_NL \
    "AI modus","slimme AI modus","assistentmodus", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_NL \
    "USB afspelen","USB modus", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_NL \
    "SD kaart afspelen","TF kaart afspelen","SD modus","TF modus", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_NL \
    "Bluetooth modus","afspelen via Bluetooth", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_NL \
    "Line-In modus","AUX modus", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_NL \
    "wekker wissen","wekker uitschakelen","herinnering verwijderen","wekker annuleren", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_NL \
    "alle wekkers wissen","alle wekkers uitschakelen","alle herinneringen verwijderen", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_NL \
    "wekkers weergeven","welke wekkers staan ingesteld?","wekker menu openen"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_NL  "volume instellen op","volume_set_"

#define SYS_MUSIC_VOLUME_NL \
    "zachter zetten","muziek zachter zetten", \
    "volume_down", "Volume_down", \
    "luider zetten","muziek luider zetten", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_NL \
    "maximaal volume","vol open draaien","maximaal luid","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_NL \
    "minimaal volume","helemaal zacht","laagste volume","min_volume","Min_volume"

#endif
#endif // __NL_INSTRUCT_WORD_H__
