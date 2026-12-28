#ifndef __ML_INSTRUCT_WORD_H__
#define __ML_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_ML
//=================马拉雅拉姆语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_ML \
    "അടയ്ക്കുക","അടച്ചിടുക","നിർത്തുക","പുറത്തിറങ്ങുക","സംഭാഷണം അടയ്ക്കുക","സംഭാഷണം നിർത്തുക", \
    "സംഭാഷണം അവസാനിപ്പിക്കുക","നിന്നോട് സംസാരിക്കാൻ ആഗ്രഹമില്ല", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_ML \
    "ഉപകരണം അടയ്ക്കുക",\
    "power_off","Power_off"

#define SYS_30MIN_ML \
    "ഒന്നര മണിക്കൂറിനുശേഷം","ഒന്നര മണിക്കൂറിന് ശേഷം", \
    "മുപ്പത് മിനിറ്റിനുശേഷം","മുപ്പത് മിനിറ്റിന് ശേഷം", \
    "അര മണിക്കൂറിനുശേഷം","അര മണിക്കൂറിന് ശേഷം"

#define SYS_90MIN_ML \
    "ഒന്നര മണിക്കൂറിനുശേഷം","ഒന്നര മണിക്കൂറിന് ശേഷം"

#define SYS_HOUR_TIMEOUT_ML \
    "മണിക്കൂറിനുശേഷം","ഒരു മണിക്കൂറിന് ശേഷം"

#define SYS_MIN_TIMEOUT_ML \
    "മിനിറ്റിനുശേഷം","കുറച്ച് മിനിറ്റുകൾക്ക് ശേഷം"

#define SYS_COUNTDOWN_TIMEOUT_ML \
    "പിൻവശം എണ്ണൽ","ടൈമർ സജ്ജമാക്കുക",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_ML \
    "പിൻവശം എണ്ണൽ റദ്ദാക്കുക","ടൈമർ നീക്കം ചെയ്യുക","ടൈമർ റദ്ദാക്കുക", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_ML \
    "പാട്ട് പ്ലേ ചെയ്യുക","സംഗീതം പ്ലേ ചെയ്യുക","പാട്ട് വായിക്കുക", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_ML \
    "തുടരുക","പാട്ട് തുടരുക","സംഗീതം തുടരുക", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_ML \
    "താൽക്കാലികമായി നിർത്തുക","പാട്ട് താൽക്കാലികമായി നിർത്തുക", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_ML \
    "പാട്ട് നിർത്തുക","സംഗീതം അടയ്ക്കുക","പാട്ട് അടയ്ക്കുക", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_ML \
    "അടുത്ത പാട്ട്","പാട്ട് മാറ്റുക","അടുത്ത പാട്ട് വായിക്കുക","പാട്ട് ഒഴിവാക്കുക", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_ML \
    "മുൻ പാട്ട്","മുൻ പാട്ട് വായിക്കുക", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_ML \
    "ഒരേ പാട്ട് ആവർത്തിച്ച് വായിക്കുക", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_ML \
    "ആവർത്തന മോഡ് അടയ്ക്കുക","ലൂപ്പ് മോഡിൽ നിന്ന് പുറത്തിറങ്ങുക","ആവർത്തനം റദ്ദാക്കുക", \
    "ഒരു പാട്ടിന്റെ ആവർത്തനം അടയ്ക്കുക", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_ML \
    "AI മോഡ്","സ്മാർട്ട് AI മോഡ്","സ്മാർട്ട് അസിസ്റ്റന്റ് മോഡ്", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_ML \
    "USB പ്ലേ ചെയ്യുക","USB മോഡ്", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_ML \
    "SD കാർഡ് പ്ലേ ചെയ്യുക","TF കാർഡ് പ്ലേ ചെയ്യുക","SD കാർഡ് മോഡ്","TF കാർഡ് മോഡ്", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_ML \
    "ബ്ലൂടൂത്ത് മോഡ്","ബ്ലൂടൂത്ത് വഴി പ്ലേ ചെയ്യുക", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_ML \
    "ലൈൻ മോഡ്","ഓക്സ് ഇൻപുട്ട് മോഡ്", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_ML \
    "അലാറം നീക്കം ചെയ്യുക","അലാറം റദ്ദാക്കുക","അലാറം അടയ്ക്കുക","റിമൈൻഡർ റദ്ദാക്കുക", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_ML \
    "എല്ലാ അലാറങ്ങളും നീക്കം ചെയ്യുക","എല്ലാ അലാറങ്ങളും റദ്ദാക്കുക","എല്ലാ അലാറങ്ങളും അടയ്ക്കുക", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_ML \
    "അലാറങ്ങൾ കാണുക","എന്തെല്ലാം അലാറങ്ങളുണ്ട്","അലാറം പേജ് തുറക്കുക"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_ML  "ശബ്ദ നില സജ്ജമാക്കുക","volume_set_"

#define SYS_MUSIC_VOLUME_ML \
    "ശബ്ദം കുറയ്ക്കുക","പാട്ടിന്റെ ശബ്ദം കുറയ്ക്കുക", \
    "volume_down", "Volume_down", \
    "ശബ്ദം കൂട്ടുക","പാട്ടിന്റെ ശബ്ദം കൂട്ടുക", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_ML \
    "പരമാവധി ശബ്ദം","ഏറ്റവും ഉയർന്ന ശബ്ദ നില","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_ML \
    "കുറഞ്ഞ ശബ്ദം","ഏറ്റവും താഴ്ന്ന ശബ്ദ നില","min_volume","Min_volume"

#endif
#endif // __ML_INSTRUCT_WORD_H__
