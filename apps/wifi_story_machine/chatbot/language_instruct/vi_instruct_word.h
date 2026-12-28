#ifndef __VI_INSTRUCT_WORD_H__
#define __VI_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_VI
//=================越南语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_VI \
    "tắt","đóng","dừng","thoát","kết thúc cuộc hội thoại","dừng trò chuyện", \
    "kết thúc đối thoại","tôi không muốn nói chuyện với bạn nữa", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_VI \
    "tắt thiết bị",\
    "power_off","Power_off"

#define SYS_30MIN_VI \
    "một tiếng rưỡi sau","sau một tiếng rưỡi", \
    "ba mươi phút sau","sau ba mươi phút", \
    "nửa tiếng sau","sau nửa tiếng"

#define SYS_90MIN_VI \
    "một tiếng rưỡi sau","sau một tiếng rưỡi"

#define SYS_HOUR_TIMEOUT_VI \
    "một tiếng sau","sau một tiếng"

#define SYS_MIN_TIMEOUT_VI \
    "một phút sau","sau vài phút"

#define SYS_COUNTDOWN_TIMEOUT_VI \
    "đếm ngược","đặt bộ hẹn giờ",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_VI \
    "hủy đếm ngược","xóa bộ hẹn giờ","tắt bộ hẹn giờ",\
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_VI \
    "phát nhạc","mở bài hát","chơi nhạc",\
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_VI \
    "tiếp tục phát","tiếp tục bài hát","chạy nhạc tiếp", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_VI \
    "tạm dừng","tạm dừng nhạc","tạm dừng bài hát", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_VI \
    "dừng nhạc","tắt nhạc","kết thúc bài hát", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_VI \
    "bài hát tiếp theo","bài kế tiếp","đổi bài hát","bỏ qua bài hát", \
    "music_next_track","music next track", \
    "Music_next_track","Music next track"

#define SYS_MUSIC_LAST_VI \
    "bài hát trước đó","bài cũ hơn", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_VI \
    "lặp lại một bài hát","chế độ lặp đơn bài", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_VI \
    "tắt chế độ lặp","thoát chế độ lặp","hủy lặp lại", \
    "tắt lặp một bài hát",\
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_VI \
    "chế độ AI","chế độ thông minh AI","chế độ trợ lý thông minh",\
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_VI \
    "phát USB","chế độ USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_VI \
    "phát thẻ SD","phát thẻ TF","chế độ SD","chế độ TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_VI \
    "chế độ Bluetooth","phát qua Bluetooth",\
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_VI \
    "chế độ đầu vào đường line","chế độ AUX",\
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_VI \
    "xóa báo thức","hủy báo thức","tắt báo thức","xóa lời nhắc",\
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_VI \
    "xóa tất cả báo thức","hủy toàn bộ báo thức","tắt tất cả lời nhắc",\
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_VI \
    "xem danh sách báo thức","các báo thức đã cài đặt","mở trang báo thức"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_VI  "đặt âm lượng thành","volume_set_"

#define SYS_MUSIC_VOLUME_VI \
    "giảm âm lượng","giảm tiếng nhạc", \
    "volume_down", "Volume_down", \
    "tăng âm lượng","tăng tiếng nhạc", \
    "volume_up", "Volume_up"

#define SYS_MUSIC_MAX_VOLUME_VI \
    "âm lượng cực đại","tiếng to nhất có thể","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_VI \
    "âm lượng cực tiểu","tiếng nhỏ nhất có thể","min_volume","Min_volume"

#endif
#endif // __VI_INSTRUCT_WORD_H__
