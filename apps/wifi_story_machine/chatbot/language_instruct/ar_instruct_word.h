#ifndef __AR_INSTRUCT_WORD_H__
#define __AR_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_AR
//=================阿拉伯语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_AR \
    "أغلق","أطفئ","أوقف","اخرج","أغلق المحادثة","أوقف الحوار", \
    "انهِ الدردشة","لا أريد التحدث معك بعد الآن",\
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_AR \
    "أطفئ الجهاز",\
    "power_off","Power_off"

#define SYS_30MIN_AR \
    "بعد ساعة ونصف","بعد ثلاثون دقيقة", \
    "بعد نصف ساعة","خلال ساعة ونصف", \
    "خلال ثلاثون دقيقة","خلال نصف ساعة"

#define SYS_90MIN_AR \
    "بعد ساعة ونصف","خلال ساعة ونصف"

#define SYS_HOUR_TIMEOUT_AR \
    "بعد ساعة","خلال ساعة"

#define SYS_MIN_TIMEOUT_AR \
    "بعد دقيقة","خلال بضع دقائق"

#define SYS_COUNTDOWN_TIMEOUT_AR \
    "العد التنازلي","اضبط المؤقت",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_AR \
    "إلغاء العد التنازلي","احذف المؤقت","أوقف المؤقت",\
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_AR \
    "شغل الموسيقى","شغل الأغنية","تشغيل المقطع",\
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_AR \
    "استمر في التشغيل","أعد تشغيل الموسيقى","متابعة الأغنية", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_AR \
    "أوقف مؤقتاً","أوقف الموسيقى مؤقتاً","إيقاف الأغنية مؤقتاً", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_AR \
    "أوقف الموسيقى","أطفئ الموسيقى","إنهِ الأغنية", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_AR \
    "الأغنية التالية","المقطع التالي","غير الأغنية","تخطي الأغنية", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_AR \
    "الأغنية السابقة","المقطع السابق", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_AR \
    "كرر أغنية واحدة فقط","وضع تكرار منفرد", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_AR \
    "إيقاف التكرار","الخروج من وضع التكرار","إلغاء التكرار", \
    "إيقاف تكرار أغنية واحدة",\
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_AR \
    "وضع الذكاء الاصطناعي","وضع مساعد ذكي",\
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_AR \
    "شغل يو اس بي","وضع يو اس بي", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_AR \
    "شغل بطاقة إس دي","شغل بطاقة تي إف","وضع إس دي","وضع تي إف", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_AR \
    "وضع بلوتوث","تشغيل عبر بلوتوث",\
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_AR \
    "وضع مدخل الخط","وضع أوكس",\
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_AR \
    "احذف المنبه","إلغاء المنبه","أطفئ المنبه","احذف التذكير",\
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_AR \
    "احذف كل المنبهات","إلغاء كل المنبهات","أطفئ كل التذكيرات",\
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_AR \
    "عرض المنبهات","ما هي المنبهات المضبوطة؟","افتح صفحة المنبهات"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_AR  "اضبط مستوى الصوت على","volume_set_"

#define SYS_MUSIC_VOLUME_AR \
    "خفض الصوت","اخفض صوت الموسيقى", \
    "volume_down", "Volume_down", \
    "ارفع الصوت","ارفع صوت الموسيقى", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_AR \
    "أقصى مستوى صوت","الصوت على الحد الأقصى","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_AR \
    "أدنى مستوى صوت","الصوت على الحد الأدنى","min_volume","Min_volume"

#endif
#endif // __AR_INSTRUCT_WORD_H__
