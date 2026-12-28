#ifndef __TA_INSTRUCT_WORD_H__
#define __TA_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_TA
//=================泰米尔语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_TA \
    "மூடு","மூடிவிடு","நிறுத்து","வெளியேறு","உரையாடலை மூடு","உரையாடலை நிறுத்து", \
    "உரையாடலை முடிக்கு","உன்னுடன் பேச விரும்பவில்லை", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_TA \
    "சாதனத்தை மூடு",\
    "power_off","Power_off"

#define SYS_30MIN_TA \
    "ஒன்றரை மணி நேரம் கழித்து","ஒன்றரை மணி நேரத்திற்குப் பிறகு", \
    "முப்பது நிமிடம் கழித்து","முப்பது நிமிடங்களுக்குப் பிறகு", \
    "அரை மணி நேரம் கழித்து","அரை மணி நேரத்திற்குப் பிறகு"

#define SYS_90MIN_TA \
    "ஒன்றரை மணி நேரம் கழித்து","ஒன்றரை மணி நேரத்திற்குப் பிறகு"

#define SYS_HOUR_TIMEOUT_TA \
    "மணி நேரம் கழித்து","ஒரு மணி நேரம் கழித்து"

#define SYS_MIN_TIMEOUT_TA \
    "நிமிடம் கழித்து","சில நிமிடங்களுக்குப் பிறகு"

#define SYS_COUNTDOWN_TIMEOUT_TA \
    "எதிர் எண்ணிக்கை","டைமர் அமை",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_TA \
    "எதிர் எண்ணிக்கையை ரத்து செய்","டைமரை நீக்கு","டைமரை ரத்து செய்", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_TA \
    "பாடலை இயக்கு","இசையை இயக்கு","பாடல் விளையாடு", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_TA \
    "தொடர்ந்து இயக்கு","பாடலைத் தொடர்ந்து விளையாடு","இசையைத் தொடர்ந்து இயக்கு", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_TA \
    "தற்காலிகமாக நிறுத்து","பாடலைத் தற்காலிகமாக நிறுத்து", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_TA \
    "பாடலை நிறுத்து","இசையை மூடு","பாடலை மூடு", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_TA \
    "அடுத்த பாடல்","பாடலை மாற்று","அடுத்த பாடலை இயக்கு","பாடலைத் தவிர்", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_TA \
    "முந்தைய பாடல்","முந்தைய பாடலை இயக்கு", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_TA \
    "ஒரே பாடலை மீண்டும் மீண்டும் விளையாடு", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_TA \
    "மீண்டும் இயக்கும் முறையை மூடு","லூப் மோடை விடு","மீண்டும் இயக்குவதை ரத்து செய்", \
    "ஒரு பாடலின் சுழற்சியை மூடு", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_TA \
    "AI மோட்","ஸ்மார்ட் AI மோட்","ஸ்மார்ட் உதவியாளர் மோட்", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_TA \
    "USB இயக்கு","USB மோட்", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_TA \
    "SD கார்டு இயக்கு","TF கார்டு இயக்கு","SD கார்டு மோட்","TF கார்டு மோட்", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_TA \
    "புளூடூத் மோட்","புளூடூத் மூலம் இயக்கு", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_TA \
    "லைன் மோட்","ஆக்ஸ் உள்ளீடு மோட்", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_TA \
    "அலாரத்தை நீக்கு","அலாரத்தை ரத்து செய்","அலாரத்தை மூடு","நினைவூட்டலை ரத்து செய்", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_TA \
    "அனைத்து அலாரங்களையும் நீக்கு","அனைத்து அலாரங்களையும் ரத்து செய்","அனைத்து அலாரங்களையும் மூடு", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_TA \
    "அலாரங்களைப் பார்","என்ன அலாரங்கள் உள்ளன","அலாரம் பக்கத்தைத் திற"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_TA  "ஒலி அளவை அமை","volume_set_"

#define SYS_MUSIC_VOLUME_TA \
    "ஒலியைக் குறை","பாடலின் ஒலியைக் குறை", \
    "volume_down", "Volume_down", \
    "ஒலியை அதிகரி","பாடலின் ஒலியை அதிகரி", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_TA \
    "அதிகபட்ச ஒலி","மிக உயர்ந்த ஒலி அளவு","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_TA \
    "குறைந்தபட்ச ஒலி","மிக குறைந்த ஒலி அளவு","min_volume","Min_volume"

#endif
#endif // __TA_INSTRUCT_WORD_H__
