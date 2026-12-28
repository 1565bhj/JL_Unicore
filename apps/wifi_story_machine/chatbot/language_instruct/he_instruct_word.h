#ifndef __HE_INSTRUCT_WORD_H__
#define __HE_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_HE
//=================希伯来语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_HE \
    "סגור","כבה","עצור","צא","סגור שיחה","עצור דיאלוג", \
    "סיים את השיחה","אני לא רוצה לדבר איתך יותר", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_HE \
    "כבה את המכשיר",\
    "power_off","Power_off"

#define SYS_30MIN_HE \
    "אחרי שעה וחצי","בעוד שעה וחצי", \
    "אחרי שלושים דקות","בעוד שלושים דקות", \
    "אחרי חצי שעה","בעוד חצי שעה"

#define SYS_90MIN_HE \
    "אחרי שעה וחצי","בעוד שעה וחצי"

#define SYS_HOUR_TIMEOUT_HE \
    "אחרי שעה","בעוד שעה"

#define SYS_MIN_TIMEOUT_HE \
    "אחרי דקה","בעוד כמה דקות"

#define SYS_COUNTDOWN_TIMEOUT_HE \
    "ספירה לאחור","הגדר טיימר",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_HE \
    "בטל ספירה לאחור","מחק טיימר","כבה טיימר", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_HE \
    "הפעל מוסיקה","הפעל שיר","נגן מוסיקה", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_HE \
    "המשך השמעה","חדש את המוסיקה","המשך את השיר", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_HE \
    "השהה","השהה מוסיקה","השהה שיר", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_HE \
    "עצור מוסיקה","כבה מוסיקה","סיים את השיר", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_HE \
    "השיר הבא","הרצועה הבאה","החלף שיר","דלג על שיר", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_HE \
    "השיר הקודם","הרצועה הקודמת", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_HE \
    "חזור על שיר יחיד","מצב חזרה יחיד", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_HE \
    "כבה חזרה","צא ממצב חזרה","בטל חזרה", \
    "כבה חזרה של שיר יחיד", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_HE \
    "מצב בינה מלאכותית","מצב עוזר חכם", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_HE \
    "הפעל USB","מצב USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_HE \
    "הפעל כרטיס SD","הפעל כרטיס TF","מצב SD","מצב TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_HE \
    "מצב בלוטות'","הפעל דרך בלוטות'", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_HE \
    "מצב כניסת קו","מצב AUX", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_HE \
    "מחק שעון מעורר","בטל שעון מעורר","כבה שעון מעורר","מחק תזכורת", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_HE \
    "מחק את כל השעונים המעוררים","בטל את כל השעונים המעוררים","כבה את כל התזכורות", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_HE \
    "הצג שעונים מעוררים","אילו שעונים מעוררים מוגדרים?","פתח עמוד שעונים מעוררים"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_HE  "הגדר עוצמת קול ל-","volume_set_"

#define SYS_MUSIC_VOLUME_HE \
    "הנמך עוצמת קול","הנמך את המוסיקה", \
    "volume_down", "Volume_down", \
    "הגבר עוצמת קול","הגבר את המוסיקה", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_HE \
    "עוצמת קול מקסימלית","קול על מקסימום","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_HE \
    "עוצמת קול מינימלית","קול על מינימום","min_volume","Min_volume"

#endif
#endif // __HE_INSTRUCT_WORD_H__
