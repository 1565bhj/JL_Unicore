#ifndef __ES_INSTRUCT_WORD_H__
#define __ES_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_ES
//=================西班牙语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_ES \
    "cerrar","apagar","parar","salir","cerrar la conversación","parar la charla", \
    "finalizar el diálogo","no quiero hablar más contigo", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_ES \
    "apagar el dispositivo",\
    "power_off","Power_off"

#define SYS_30MIN_ES \
    "una hora y media después","dentro de una hora y media", \
    "treinta minutos después","dentro de treinta minutos", \
    "media hora después","dentro de media hora"

#define SYS_90MIN_ES \
    "una hora y media después","dentro de una hora y media"

#define SYS_HOUR_TIMEOUT_ES \
    "una hora después","dentro de una hora"

#define SYS_MIN_TIMEOUT_ES \
    "un minuto después","dentro de unos minutos"

#define SYS_COUNTDOWN_TIMEOUT_ES \
    "cuenta regresiva","configurar temporizador",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_ES \
    "cancelar cuenta regresiva","borrar temporizador","apagar temporizador",\
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_ES \
    "reproducir música","poner canción","escuchar música",\
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_ES \
    "seguir reproduciendo","continuar la música","retomar la canción", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_ES \
    "pausar","pausar música","pausar canción", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_ES \
    "parar la música","apagar la música","terminar la canción", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_ES \
    "siguiente canción","siguiente tema","cambiar canción","saltar canción", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_ES \
    "canción anterior","tema anterior", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_ES \
    "repetir una sola canción","modo repetir una", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_ES \
    "desactivar repetición","salir del modo repetir","cancelar repetición", \
    "desactivar repetir una sola canción",\
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_ES \
    "modo IA","modo inteligente IA","modo asistente inteligente",\
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_ES \
    "reproducir USB","modo USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_ES \
    "reproducir tarjeta SD","reproducir tarjeta TF","modo SD","modo TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_ES \
    "modo Bluetooth","reproducir por Bluetooth",\
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_ES \
    "modo línea entrada","modo AUX",\
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_ES \
    "borrar alarma","cancelar alarma","apagar alarma","borrar recordatorio",\
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_ES \
    "borrar todas las alarmas","cancelar todas las alarmas","apagar todos los despertadores",\
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_ES \
    "ver alarmas","qué alarmas hay configuradas","abrir página de alarmas"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_ES  "ajustar volumen a","volume_set_"

#define SYS_MUSIC_VOLUME_ES \
    "bajar volumen","bajar la música", \
    "volume_down","Volume_down", \
    "subir volumen","subir la música", \
    "volume_up","Volume_up"

#define SYS_MUSIC_MAX_VOLUME_ES \
    "volumen máximo","sonido al máximo","lo más alto posible","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_ES \
    "volumen mínimo","sonido al mínimo","lo más bajo posible","min_volume","Min_volume"

#endif
#endif // __ES_INSTRUCT_WORD_H__
