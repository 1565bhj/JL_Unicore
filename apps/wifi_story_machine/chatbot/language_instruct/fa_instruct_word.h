#ifndef __FA_INSTRUCT_WORD_H__
#define __FA_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_FA
//=================波斯语(法尔西语)指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_FA \
    "بستن","خاموش کردن","متوقف کردن","خروج","بستن گفتگو","متوقف کردن مکالمه", \
    "پایان دادن به صحبت","دیگر نمی‌خواهم با تو صحبت کنم", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_FA \
    "دستگاه را خاموش کن",\
    "power_off","Power_off"

#define SYS_30MIN_FA \
    "یک ساعت و نیم بعد","بعد از یک ساعت و نیم", \
    "سی دقیقه بعد","بعد از سی دقیقه", \
    "نیم ساعت بعد","بعد از نیم ساعت"

#define SYS_90MIN_FA \
    "یک ساعت و نیم بعد","بعد از یک ساعت و نیم"

#define SYS_HOUR_TIMEOUT_FA \
    "یک ساعت بعد","بعد از یک ساعت"

#define SYS_MIN_TIMEOUT_FA \
    "یک دقیقه بعد","بعد از چند دقیقه"

#define SYS_COUNTDOWN_TIMEOUT_FA \
    "شمارش معکوس","تنظیم تایمر",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_FA \
    "لغو شمارش معکوس","حذف تایمر","خاموش کردن تایمر", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_FA \
    "پخش موسیقی","پخش آهنگ","اجرای ترانه", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_FA \
    "ادامه پخش","از سر گرفتن موسیقی","ادامه آهنگ", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_FA \
    "مکث کردن","مکث موسیقی","مکث آهنگ", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_FA \
    "متوقف کردن موسیقی","خاموش کردن موسیقی","پایان دادن به آهنگ", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_FA \
    "آهنگ بعدی","تراک بعدی","تغییر آهنگ","رد کردن آهنگ", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_FA \
    "آهنگ قبلی","تراک قبلی", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_FA \
    "تکرار فقط یک آهنگ","حالت تکرار تک تراک", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_FA \
    "غیرفعال کردن تکرار","خروج از حالت تکرار","لغو تکرار", \
    "غیرفعال کردن تکرار یک آهنگ", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_FA \
    "حالت هوش مصنوعی","حالت دستیار هوشمند", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_FA \
    "پخش یو اس بی","حالت یو اس بی", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_FA \
    "پخش کارت اس دی","پخش کارت تی اف","حالت اس دی","حالت تی اف", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_FA \
    "حالت بلوتوث","پخش از طریق بلوتوث", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_FA \
    "حالت ورودی خط","حالت اوکس", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_FA \
    "حذف زنگ هشدار","لغو زنگ هشدار","خاموش کردن زنگ هشدار","حذف یادآور", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_FA \
    "حذف تمام زنگ‌های هشدار","لغو تمام زنگ‌ها","خاموش کردن همه یادآورها", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_FA \
    "مشاهده زنگ‌ها","چه زنگ‌هایی تنظیم شده؟","باز کردن صفحه زنگ هشدار"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_FA  "تنظیم میزان صدا روی","volume_set_"

#define SYS_MUSIC_VOLUME_FA \
    "کم کردن صدا","کم کردن صدای موسیقی", \
    "volume_down", "Volume_down", \
    "زیاد کردن صدا","زیاد کردن صدای موسیقی", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_FA \
    "حداکثر میزان صدا","صدا در حداکثر حالت","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_FA \
    "حداقل میزان صدا","صدا در حداقل حالت","min_volume","Min_volume"

#endif
#endif // __FA_INSTRUCT_WORD_H__
