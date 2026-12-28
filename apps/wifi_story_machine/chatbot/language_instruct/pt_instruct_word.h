#ifndef __PT_INSTRUCT_WORD_H__
#define __PT_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_PT
//=================葡萄牙语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_PT \
    "fechar","desligar","parar","sair","fechar conversa","parar bate-papo", \
    "finalizar diálogo","não quero mais falar com você", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_PT \
    "desligar aparelho",\
    "power_off","Power_off"

#define SYS_30MIN_PT \
    "uma hora e meia depois","daqui a uma hora e meia", \
    "trinta minutos depois","daqui a trinta minutos", \
    "meia hora depois","daqui a meia hora"

#define SYS_90MIN_PT \
    "uma hora e meia depois","daqui a uma hora e meia"

#define SYS_HOUR_TIMEOUT_PT \
    "uma hora depois","daqui a uma hora"

#define SYS_MIN_TIMEOUT_PT \
    "um minuto depois","daqui a alguns minutos"

#define SYS_COUNTDOWN_TIMEOUT_PT \
    "contagem regressiva","configurar temporizador",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_PT \
    "cancelar contagem regressiva","apagar temporizador","desligar temporizador", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_PT \
    "reproduzir música","tocar música","colocar música", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_PT \
    "continuar reprodução","retomar música","continuar a faixa", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_PT \
    "pausar","pausar música","pausar faixa", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_PT \
    "parar música","desligar música","encerrar faixa", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_PT \
    "próxima música","próxima faixa","trocar música","pular música", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_PT \
    "música anterior","faixa anterior", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_PT \
    "repetir apenas uma música","modo repetir uma faixa", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_PT \
    "desativar repetição","sair do modo repetição","cancelar repetição", \
    "desligar repetição de uma única faixa", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_PT \
    "modo IA","modo inteligente IA","modo assistente inteligente", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_PT \
    "reproduzir USB","modo USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_PT \
    "reproduzir cartão SD","reproduzir cartão TF","modo SD","modo TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_PT \
    "modo Bluetooth","reproduzir via Bluetooth", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_PT \
    "modo entrada de linha","modo AUX", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_PT \
    "apagar alarme","cancelar alarme","desligar alarme","apagar lembrete", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_PT \
    "apagar todos os alarmes","cancelar todos os alarmes","desligar todos os despertadores", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_PT \
    "ver alarmes","quais alarmes estão configurados","abrir página de alarmes"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_PT  "ajustar volume para","volume_set_"

#define SYS_MUSIC_VOLUME_PT \
    "abaixar volume","diminuir som da música", \
    "volume_down", "Volume_down", \
    "aumentar volume","subir som da música", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_PT \
    "volume máximo","som no máximo","o mais alto possível","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_PT \
    "volume mínimo","som no mínimo","o mais baixo possível","min_volume","Min_volume"

#endif
#endif // __PT_INSTRUCT_WORD_H__
