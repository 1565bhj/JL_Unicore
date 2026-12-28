#ifndef __IT_INSTRUCT_WORD_H__
#define __IT_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_IT
//=================意大利语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_IT \
    "chiudi","spegni","ferma","esci","chiudi la conversazione","ferma il dialogo", \
    "termina la chiacchierata","non voglio più parlarti", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_IT \
    "spegni il dispositivo",\
    "power_off","Power_off"

#define SYS_30MIN_IT \
    "un'ora e mezza dopo","tra un'ora e mezza", \
    "trenta minuti dopo","tra trenta minuti", \
    "mezz'ora dopo","tra mezz'ora"

#define SYS_90MIN_IT \
    "un'ora e mezza dopo","tra un'ora e mezza"

#define SYS_HOUR_TIMEOUT_IT \
    "un'ora dopo","tra un'ora"

#define SYS_MIN_TIMEOUT_IT \
    "un minuto dopo","tra qualche minuto"

#define SYS_COUNTDOWN_TIMEOUT_IT \
    "conto alla rovescia","imposta il timer",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_IT \
    "annulla conto alla rovescia","cancella il timer","ferma il timer", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_IT \
    "riproduci musica","metti la canzone","suona la musica", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_IT \
    "continua la riproduzione","riprendi la musica","continua la canzone", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_IT \
    "metti in pausa","pausa la musica","pausa la canzone", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_IT \
    "ferma la musica","spegni la musica","termina la canzone", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_IT \
    "canzone successiva","brano successivo","cambia canzone","salta canzone", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_IT \
    "canzone precedente","brano precedente", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_IT \
    "ripeti una sola canzone","modalità ripeti singolo", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_IT \
    "disattiva ripetizione","esci dalla modalità ripeti","annulla ripetizione", \
    "disattiva ripetizione singola", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_IT \
    "modalità IA","modalità intelligente IA","modalità assistente intelligente", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_IT \
    "riproduci USB","modalità USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_IT \
    "riproduci scheda SD","riproduci scheda TF","modalità SD","modalità TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_IT \
    "modalità Bluetooth","riproduci tramite Bluetooth", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_IT \
    "modalità linea ingresso","modalità AUX", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_IT \
    "cancella sveglia","annulla sveglia","spegni sveglia","cancella promemoria", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_IT \
    "cancella tutte le sveglie","annulla tutte le sveglie","spegni tutti i promemoria", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_IT \
    "visualizza sveglie","quali sveglie sono impostate","apri pagina sveglie"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_IT  "imposta volume a","volume_set_"

#define SYS_MUSIC_VOLUME_IT \
    "abbassa volume","abbassa la musica", \
    "volume_down", "Volume_down", \
    "alza volume","alza la musica", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_IT \
    "volume massimo","suono al massimo","il più forte possibile","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_IT \
    "volume minimo","suono al minimo","il più basso possibile","min_volume","Min_volume"

#endif
#endif // __IT_INSTRUCT_WORD_H__
