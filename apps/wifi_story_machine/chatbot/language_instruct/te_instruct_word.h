#ifndef __TE_INSTRUCT_WORD_H__
#define __TE_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_TE
//=================泰卢固语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_TE \
    "మూసేయి","ఆపు","బయటకు రండి","సంభాషణను ముగించు","సంభాషణను ఆపు", \
    "డైలాగ్ మూసేయి","నీతో మాట్లాడాలని ఇష్టం లేదు", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_TE \
    "పరికరాన్ని మూసేయి",\
    "power_off","Power_off"

#define SYS_30MIN_TE \
    "ఒకటిన్నర గంట తరువాత","ఒకటిన్నర గంట తర్వాత", \
    "ముప్పై నిమిషాల తరువాత","ముప్పై నిమిషాల తర్వాత", \
    "అరగంట తరువాత","అరగంట తర్వాత"

#define SYS_90MIN_TE \
    "ఒకటిన్నర గంట తరువాత","ఒకటిన్నర గంట తర్వాత"

#define SYS_HOUR_TIMEOUT_TE \
    "గంట తరువాత","ఒక గంట తర్వాత"

#define SYS_MIN_TIMEOUT_TE \
    "నిమిషం తరువాత","కొన్ని నిమిషాల తర్వాత"

#define SYS_COUNTDOWN_TIMEOUT_TE \
    "రివర్స్ కౌంటింగ్","టైమర్ సెట్ చేయి",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_TE \
    "రివర్స్ కౌంటింగ్ రద్దు చేయి","టైమర్ తొలగించు","టైమర్ మూసేయి", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_TE \
    "పాట ప్లే చేయి","సంగీతం వాయించు","పాట వేయి", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_TE \
    "కొనసాగించు","పాటను కొనసాగించు","సంగీతాన్ని కొనసాగించు", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_TE \
    "తాత్కాలికంగా ఆపు","పాటను పాజ్ చేయి", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_TE \
    "పాటను ఆపు","సంగీతాన్ని మూసేయి", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_TE \
    "తదుపరి పాట","పాట మార్చు","పాట దాటవేయి", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_TE \
    "మునుపటి పాట","మునుపటి పాట వాయించు", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_TE \
    "ఒకే పాటను పదే పదే వాయించు","సింగిల్ లూప్ మోడ్", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_TE \
    "రిపీట్ మోడ్ మూసేయి","లూప్ మోడ్ నుండి బయటకు రండి","రిపీట్ రద్దు చేయి", \
    "ఒక పాట రిపీట్ మోడ్ ఆపు", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_TE \
    "AI మోడ్","స్మార్ట్ AI మోడ్","సహాయక మోడ్", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_TE \
    "USB ప్లే చేయి","USB మోడ్", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_TE \
    "SD కార్డ్ ప్లే చేయి","TF కార్డ్ ప్లే చేయి","SD మోడ్","TF మోడ్", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_TE \
    "బ్లూటూత్ మోడ్","బ్లూటూత్ ద్వారా ప్లే చేయి", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_TE \
    "లైన్ ఇన్ మోడ్","ఆక్స్ మోడ్", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_TE \
    "అలారం తొలగించు","అలారం రద్దు చేయి","అలారం మూసేయి","రిమైండర్ తొలగించు", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_TE \
    "అన్ని అలారాలను తొలగించు","అన్ని అలారాలను రద్దు చేయి","అన్ని రిమైండర్లను మూసేయి", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_TE \
    "అలారాలను చూడు","ఏ ఏ అలారాలు సెట్ అయ్యాయి","అలారం పేజీ తెరువు"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_TE  "ధ్వని స్థాయి సెట్ చేయి","volume_set_"

#define SYS_MUSIC_VOLUME_TE \
    "ధ్వని తగ్గించు","పాట ధ్వని తగ్గించు", \
    "volume_down", "Volume_down", \
    "ధ్వని పెంచు","పాట ధ్వని పెంచు", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_TE \
    "గరిష్ట ధ్వని","అత్యధిక ధ్వని స్థాయి","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_TE \
    "కనిష్ట ధ్వని","అత్యల్ప ధ్వని స్థాయి","min_volume","Min_volume"

#endif
#endif // __TE_INSTRUCT_WORD_H__
