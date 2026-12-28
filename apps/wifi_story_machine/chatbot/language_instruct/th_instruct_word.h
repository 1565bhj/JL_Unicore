#ifndef __TH_INSTRUCT_WORD_H__
#define __TH_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_TH

//=================泰语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_TH \
    "ปิด","ปิดมัน","ปิด","ปิดเครื่อง","ปิดเครื่อง","shutdown","หยุดมัน","หยุด","ลาไป","ขอโทษ", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_TH \
    "ปิดเครื่อง",\
    "power_off","Power_off"

#define SYS_30MIN_TH \
    "ครึ่งชั่วโมงต่อมา"

#define SYS_90MIN_TH \
    "หนึ่งชั่วโมงครึ่งหลังจากนั้น"

#define SYS_HOUR_TIMEOUT_TH \
    "หนึ่งชั่วโมงต่อมา"

#define SYS_MIN_TIMEOUT_TH \
    "หลังจากนั้นไม่กี่นาที"

#define SYS_COUNTDOWN_TIMEOUT_TH \
    "นับถอยหลัง", \
    "การนับเวลา",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_TH \
    "ยกเลิกการนับเวลา","ลบการนับเวลา","ยกเลิกการนับถอยหลัง","ลบการนับถอยหลัง", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_TH \
    "เล่น","เล่นเพลง","เล่นเพลง", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_TH \
    "เล่นต่อ","เล่นเพลงต่อไป","เล่นเพลงต่อไป", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_TH \
    "หยุดชั่วคราว","หยุดการเล่น","หยุดเล่นเพลง", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_TH \
    "หยุดพากย์เพลง","หยุดการเล่น","หยุดเล่นเพลง","ปิดเพลง","เพลงหยุด","หยุดเสียงเพลง", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_TH \
    "เพลงต่อไป","เล่นเพลงถัดไป","เปลี่ยนเพลงหนึ่ง","ตัดเพลง","เปลี่ยนเพลง", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_TH \
    "เพลงก่อนหน้า","เล่นเพลงก่อนหน้า", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_TH \
    "ซิงเกิลเลิกรีปท์","ซิงเกิลรีปต์", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_TH \
    "ปิดวงจร","ออกจากการวนลูป","ยกเลิกการหมุนเวียน", \
    "ปิดการเล่นซีรีส์เดี่ยว","ออกจากการเล่นซิงเกิลแบบวนเวียน","ยกเลิกการเล่นซ้ำเพลงเดี่ยว", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_TH \
    "โหมด AI","โหมด AI","รูปแบบของอัจฉริยะ AI", \
    "โหมดอัจฉริยะ", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_TH \
    "เล่นแฟลชไดรฟ์","โหมดเล่นไฟล์บนแฟลชไดรฟ์","โหมดแฟลชไดรฟ์", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_TH \
    "เล่นจากบัตร SD","เล่นการ์ด TF","โหมดเล่นการ์ด SD","โหมดเล่นการ์ด TF","โหมดการ์ด SD","โหมดการ์ด TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_TH \
    "เล่นบลูทูธ","โหมดบลูทูธ","โหมดเล่นบลูทูธ", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_TH \
    "โหมดเส้นทาง","โหมดอินพุตสายเคเบิล", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_TH \
    "ลบนาฬิกาปลุก","ยกเลิกนาฬิกาปลุก","ยกเลิกการแจ้งเตือน","ปิดนาฬิกาปลุก", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_TH \
    "ลบนาฬิกาทั้งหมด","ยกเลิกนาฬิกาตื่นทั้งหมด","ยกเลิกการเตือนทั้งหมด","ปิดนาฬิกาเตือนทั้งหมด", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_TH \
    "ดูนาฬิกาปลุก","มีนาฬิกาปลุกอะไรบ้าง","หน้านาฬิกาปลุก","เข้าสู่หน้านาฬิกาปลุก","ดูหน้านาฬิกาปลุก"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_TH     "ปรับเสียงให้ดังขึ้น","volume_set_"

#define SYS_MUSIC_VOLUME_TH \
    "พูดเบาหน่อย","เพลงให้พูดเบาหน่อย","ปรับเสียงให้ต่ำลง","ลดเสียง", \
    "พูดเสียงดังขึ้นหน่อย","เพลงให้ดังขึ้นหน่อย","ปรับเสียงให้ดังขึ้น","ปรับเสียงให้ใหญ่ขึ้น", \
    "volume_down", "Volume_down", "volume_down", "Volume_down", \
    "volume_up", "Volume_up", "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_TH \
    "ระดับเสียงสูงสุด","เสียงสูงสุด","เสียงสูงที่สุด","เสียงดังที่สุด","เสียงที่ดังที่สุด","เสียงสูงสุด","เสียงดังที่สุด","เสียงสูงที่สุด","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_TH \
    "ระดับเสียงต่ำที่สุด","ระดับเสียงต่ำสุด","ระดับเสียงต่ำที่สุด","ระดับเสียงต่ำที่สุด","เสียงที่น้อยที่สุด","เสียงต่ำสุด","เสียงเบาที่สุด","เสียงต่ำที่สุด","min_volume","Min_volume"

#endif
#endif // __TH_INSTRUCT_WORD_H__
