#ifndef __HI_INSTRUCT_WORD_H__
#define __HI_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_HI
//=================印地语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_HI \
    "बंद करो","बंद कर दो","रुक जाओ","चले जाओ","बातचीत बंद करो","बातचीत रोको", \
    "बातचीत खत्म करो","मैं तुमसे बात नहीं करना चाहता", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_HI \
    "मशीन बंद करो",\
    "power_off","Power_off"

#define SYS_30MIN_HI \
    "डेढ़ घंटे बाद","डेढ़ घंटे के बाद", \
    "तीस मिनट बाद","तीस मिनट के बाद", \
    "आधे घंटे बाद","आधे घंटे के बाद"

#define SYS_90MIN_HI \
    "डेढ़ घंटे बाद","डेढ़ घंटे के बाद"

#define SYS_HOUR_TIMEOUT_HI \
    "घंटे बाद","एक घंटे बाद"

#define SYS_MIN_TIMEOUT_HI \
    "मिनट बाद","कुछ मिनट बाद"

#define SYS_COUNTDOWN_TIMEOUT_HI \
    "उलटी गिनती","टाइमर लगाओ",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_HI \
    "उलटी गिनती रद्द करो","टाइमर हटाओ","टाइमर रद्द करो", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_HI \
    "चलाओ गाना","संगीत चलाओ","गाना बजाओ", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_HI \
    "चलते रहो","गाना जारी रखो","संगीत जारी रखो", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_HI \
    "थोड़ा रोको","गाना अस्थायी रोकें", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_HI \
    "गाना बंद करो","संगीत बंद करो","गाना रोक दो", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_HI \
    "अगला गाना","गाना बदलो","अगला गाना चलाओ","गाना छोड़ो", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_HI \
    "पिछला गाना","पिछला गाना चलाओ", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_HI \
    "एक गाना बार बार चलाओ", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_HI \
    "दोहराव बंद करो","दोहराव मोड बंद करो","दोहराव रद्द करो", \
    "एक गाने का दोहराव बंद करो", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_HI \
    "AI मोड","स्मार्ट AI मोड","स्मार्ट असिस्टेंट मोड", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_HI \
    "USB चलाओ","USB मोड", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_HI \
    "SD कार्ड चलाओ","TF कार्ड चलाओ","SD कार्ड मोड","TF कार्ड मोड", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_HI \
    "ब्लूटूथ मोड","ब्लूटूथ से चलाओ", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_HI \
    "लाइन मोड","ऑक्स इनपुट मोड", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_HI \
    "अलार्म हटाओ","अलार्म रद्द करो","अलार्म बंद करो","रिमाइंडर रद्द करो", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_HI \
    "सभी अलार्म हटाओ","सभी अलार्म रद्द करो","सभी अलार्म बंद करो", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_HI \
    "अलार्म देखो","कौन से अलार्म लगे हैं","अलार्म पेज खोलो"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_HI  "आवाज़ सेट करो","volume_set_"

#define SYS_MUSIC_VOLUME_HI \
    "आवाज़ कम करो","गाने की आवाज़ कम करो", \
    "volume_down", "Volume_down", \
    "आवाज़ बढ़ाओ","गाने की आवाज़ बढ़ाओ", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_HI \
    "पूरी आवाज़","सबसे ज्यादा आवाज़","अधिकतम वॉल्यूम","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_HI \
    "कम आवाज़","सबसे कम आवाज़","न्यूनतम वॉल्यूम","min_volume","Min_volume"

#endif
#endif // __HI_INSTRUCT_WORD_H__
