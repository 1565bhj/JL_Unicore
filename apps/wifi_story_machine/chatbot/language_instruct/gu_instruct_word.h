#ifndef __GU_INSTRUCT_WORD_H__
#define __GU_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_GU
//=================古吉拉特语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_GU \
    "બંધ કર","બંધ કરી દો","રોકો","બહાર નીકળો","વાતચીત બંધ કરો","વાતચીત રોકો", \
    "વાતચીત પૂરી કરો","મારે તારી સાથે વાત નથી કરવી", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_GU \
    "મશીન બંધ કર",\
    "power_off","Power_off"

#define SYS_30MIN_GU \
    "દોઢ કલાક પછી","દોઢ કલાક બાદ", \
    "ત્રીસ મિનિટ પછી","ત્રીસ મિનિટ બાદ", \
    "અડધો કલાક પછી","અડધો કલાક બાદ"

#define SYS_90MIN_GU \
    "દોઢ કલાક પછી","દોઢ કલાક બાદ"

#define SYS_HOUR_TIMEOUT_GU \
    "કલાક પછી","એક કલાક પછી"

#define SYS_MIN_TIMEOUT_GU \
    "મિનિટ પછી","થોડી મિનિટ પછી"

#define SYS_COUNTDOWN_TIMEOUT_GU \
    "ઊલટી ગણતરી","ટાઈમર સેટ કરો",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_GU \
    "ઊલટી ગણતરી રદ કરો","ટાઈમર કાઢી નાખો","ટાઈમર રદ કરો", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_GU \
    "ગીત ચલાવો","સંગીત ચલાવો","ગીત વગાડો", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_GU \
    "ચલાવતા રહો","ગીત ચલાવતા રહો","સંગીત ચલાવતા રહો", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_GU \
    "થોડું રોકો","ગીતને ક્ષણિક રોકો", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_GU \
    "ગીત બંધ કરો","સંગીત બંધ કરો","ગીત રોકી દો", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_GU \
    "આગલું ગીત","ગીત બદલો","આગલું ગીત ચલાવો","ગીત છોડો", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_GU \
    "પાછલું ગીત","પાછલું ગીત ચલાવો", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_GU \
    "એક જ ગીત વારંવાર વગાડો", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_GU \
    "રિપીટ મોડ બંધ કરો","લૂપ મોડમાંથી બહાર નીકળો","રિપીટ રદ કરો", \
    "એક ગીતનું રિપીટ બંધ કરો", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_GU \
    "AI મોડ","સ્માર્ટ AI મોડ","સ્માર્ટ સહાયક મોડ", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_GU \
    "USB ચલાવો","USB મોડ", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_GU \
    "SD કાર્ડ ચલાવો","TF કાર્ડ ચલાવો","SD કાર્ડ મોડ","TF કાર્ડ મોડ", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_GU \
    "બ્લૂટૂથ મોડ","બ્લૂટૂથ દ્વારા ચલાવો", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_GU \
    "લાઈન મોડ","ઓક્સ ઇનપુટ મોડ", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_GU \
    "એલાર્મ કાઢી નાખો","એલાર્મ રદ કરો","એલાર્મ બંધ કરો","રિમાઇન્ડર રદ કરો", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_GU \
    "બધા એલાર્મ કાઢી નાખો","બધા એલાર્મ રદ કરો","બધા એલાર્મ બંધ કરો", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_GU \
    "એલાર્મ જુઓ","કયા એલાર્મ છે","એલાર્મ પેજ ખોલો"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_GU  "અવાજનું સ્તર સેટ કરો","volume_set_"

#define SYS_MUSIC_VOLUME_GU \
    "અવાજ ઓછો કરો","ગીતનો અવાજ ઓછો કરો", \
    "volume_down", "Volume_down", \
    "અવાજ વધારો","ગીતનો અવાજ વધારો", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_GU \
    "મહત્તમ અવાજ","સૌથી વધુ અવાજ સ્તર","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_GU \
    "ન્યૂનતમ અવાજ","સૌથી ઓછો અવાજ સ્તર","min_volume","Min_volume"

#endif
#endif // __GU_INSTRUCT_WORD_H__
