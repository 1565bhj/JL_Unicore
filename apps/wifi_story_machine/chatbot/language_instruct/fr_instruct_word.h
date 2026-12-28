#ifndef __FR_INSTRUCT_WORD_H__
#define __FR_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_FR
//=================法语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_FR \
    "fermer","éteindre","arrêter","quitter","fermer la conversation","arrêter la discussion", \
    "terminer le dialogue","je ne veux plus te parler", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_FR \
    "éteindre l'appareil",\
    "power_off","Power_off"

#define SYS_30MIN_FR \
    "une heure et demie plus tard","dans une heure et demie", \
    "trente minutes plus tard","dans trente minutes", \
    "une demi-heure plus tard","dans une demi-heure"

#define SYS_90MIN_FR \
    "une heure et demie plus tard","dans une heure et demie"

#define SYS_HOUR_TIMEOUT_FR \
    "une heure plus tard","dans une heure"

#define SYS_MIN_TIMEOUT_FR \
    "une minute plus tard","dans quelques minutes"

#define SYS_COUNTDOWN_TIMEOUT_FR \
    "compte à rebours","régler le minuteur",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_FR \
    "annuler le compte à rebours","supprimer le minuteur","arrêter le minuteur", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_FR \
    "lancer la musique","jouer la chanson","mettre de la musique", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_FR \
    "continuer la lecture","reprendre la musique","relancer la chanson", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_FR \
    "mettre en pause","pause la musique","pause la chanson", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_FR \
    "arrêter la musique","couper la musique","terminer la chanson", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_FR \
    "chanson suivante","titre suivant","changer de chanson","passer la chanson", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_FR \
    "chanson précédente","titre précédent", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_FR \
    "répéter une seule chanson","répétition simple", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_FR \
    "désactiver la répétition","sortir du mode répétition","annuler la répétition", \
    "arrêter la répétition simple", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_FR \
    "mode IA","mode intelligent IA","mode assistant intelligent", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_FR \
    "lire l'USB","mode USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_FR \
    "lire carte SD","lire carte TF","mode carte SD","mode carte TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_FR \
    "mode Bluetooth","lire via Bluetooth", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_FR \
    "mode ligne entrée","mode AUX", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_FR \
    "supprimer l'alarme","annuler l'alarme","éteindre l'alarme","supprimer le rappel", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_FR \
    "supprimer toutes les alarmes","annuler toutes les alarmes","éteindre tous les réveils", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_FR \
    "voir les alarmes","quelles alarmes sont réglées","ouvrir la page des alarmes"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_FR  "régler le volume à","volume_set_"

#define SYS_MUSIC_VOLUME_FR \
    "baisser le volume","baisser la musique", \
    "volume_down", "Volume_down", \
    "augmenter le volume","monter la musique", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_FR \
    "volume maximum","son au maximum","plus fort possible","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_FR \
    "volume minimum","son au minimum","plus faible possible","min_volume","Min_volume"

#endif
#endif // __FR_INSTRUCT_WORD_H__
