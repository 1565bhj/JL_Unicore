#ifndef __TR_INSTRUCT_WORD_H__
#define __TR_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_TR
//=================土耳其语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_TR \
    "kapat","kapatın","durdur","çık","sohbeti kapat","diyaloğu durdur", \
    "konuşmayı bitir","artık seninle konuşmak istemiyorum", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_TR \
    "cihazı kapat",\
    "power_off","Power_off"

#define SYS_30MIN_TR \
    "bir buçuk saat sonra","bir buçuk saat içinde", \
    "otuz dakika sonra","otuz dakika içinde", \
    "yarım saat sonra","yarım saat içinde"

#define SYS_90MIN_TR \
    "bir buçuk saat sonra","bir buçuk saat içinde"

#define SYS_HOUR_TIMEOUT_TR \
    "bir saat sonra","bir saat içinde"

#define SYS_MIN_TIMEOUT_TR \
    "bir dakika sonra","birkaç dakika içinde"

#define SYS_COUNTDOWN_TIMEOUT_TR \
    "geri sayım","zamanlayıcı ayarla",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_TR \
    "geri sayımı iptal et","zamanlayıcıyı sil","zamanlayıcıyı kapat", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_TR \
    "müzik çal","şarkı oynat","müzik oynat", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_TR \
    "oynatmaya devam et","müziği devam ettir","şarkıyı sürdür", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_TR \
    "duraklat","müziği duraklat","şarkıyı duraklat", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_TR \
    "müziği durdur","müziği kapat","şarkıyı bitir", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_TR \
    "sonraki şarkı","sonraki parça","şarkıyı değiştir","şarkıyı atla", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_TR \
    "önceki şarkı","önceki parça", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_TR \
    "tek şarkıyı tekrarla","tek parça tekrar modu", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_TR \
    "tekrar modunu kapat","tekrar modundan çık","tekrarı iptal et", \
    "tek şarkı tekrarını kapat", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_TR \
    "AI modu","akıllı AI modu","akıllı asistan modu", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_TR \
    "USB oynat","USB modu", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_TR \
    "SD kart oynat","TF kart oynat","SD modu","TF modu", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_TR \
    "Bluetooth modu","Bluetooth ile oynat", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_TR \
    "Hat giriş modu","AUX modu", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_TR \
    "alarmı sil","alarmı iptal et","alarmı kapat","hatırlatıcıyı sil", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_TR \
    "tüm alarmları sil","tüm alarmları iptal et","tüm hatırlatıcıları kapat", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_TR \
    "alarmları göster","hangi alarmlar ayarlı?","alarm sayfasını aç"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_TR  "ses seviyesini ayarla","volume_set_"

#define SYS_MUSIC_VOLUME_TR \
    "sesi kıs","müziğin sesini kıs", \
    "volume_down", "Volume_down", \
    "sesi aç","müziğin sesini aç", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_TR \
    "maksimum ses seviyesi","sesi sonuna kadar aç","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_TR \
    "minimum ses seviyesi","en düşük ses","min_volume","Min_volume"

#endif
#endif // __TR_INSTRUCT_WORD_H__
