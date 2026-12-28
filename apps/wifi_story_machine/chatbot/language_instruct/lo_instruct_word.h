#ifndef __LO_INSTRUCT_WORD_H__
#define __LO_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_LO
//=================老挝语指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_LO \
    "ປິດ","ປິດແລ້ວ","ຢຸດ","ອອກໄປ","ປິດການສົນທະນາ","ຢຸດສົນທະນາ", \
    "ສິ້ນສຸດການສົນທະນາ","ບໍ່ຢາກລົມນຳເຈົ້າແລ້ວ", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_LO \
    "ປິດເຄື່ອງ",\
    "power_off","Power_off"

#define SYS_30MIN_LO \
    "ໜຶ່ງຊົ່ວໂມງເຄິ່ງຕໍ່ໄປ","ໜຶ່ງຊົ່ວໂມງເຄິ່ງຫຼັງຈາກນີ້", \
    "ສາມສິບນາທີຕໍ່ໄປ","ສາມສິບນາທີຫຼັງຈາກນີ້", \
    "ເຄິ່ງຊົ່ວໂມງຕໍ່ໄປ","ເຄິ່ງຊົ່ວໂມງຫຼັງຈາກນີ້"

#define SYS_90MIN_LO \
    "ໜຶ່ງຊົ່ວໂມງເຄິ່ງຕໍ່ໄປ","ໜຶ່ງຊົ່ວໂມງເຄິ່ງຫຼັງຈາກນີ້"

#define SYS_HOUR_TIMEOUT_LO \
    "ຊົ່ວໂມງຕໍ່ໄປ","ຊົ່ວໂມງຫຼັງຈາກນີ້"

#define SYS_MIN_TIMEOUT_LO \
    "ນາທີຕໍ່ໄປ","ນາທີຫຼັງຈາກນີ້"

#define SYS_COUNTDOWN_TIMEOUT_LO \
    "ນັບຖອຍຫຼັງ","ຕັ້ງເວລານັບ",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_LO \
    "ຍົກເລີກນັບຖອຍຫຼັງ","ລົບການຕັ້ງເວລາ","ຍົກເລີກຕັ້ງເວລາ", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_LO \
    "ເປີດເພງ","ເປີດດົນຕີ","ຫຼິ້ນເພງ", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_LO \
    "ສືບຕໍ່ຫຼິ້ນ","ສືບຕໍ່ເປີດເພງ","ສືບຕໍ່ດົນຕີ", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_LO \
    "ຢຸດຊົ່ວຄາວ","ຢຸດເປີດເພງຊົ່ວຄາວ", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_LO \
    "ຢຸດຫຼິ້ນເພງ","ປິດດົນຕີ","ຢຸດດົນຕີ","ປິດເພງ", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_LO \
    "ເພງຕໍ່ໄປ","ປ່ຽນເພງ","ຫຼິ້ນເພງຕໍ່ໄປ","ຂ້າມເພງ", \
    "music_next_track","music next track", \
    "Music_next_track","music next track"

#define SYS_MUSIC_LAST_LO \
    "ເພງກ່ອນໜ້າ","ຫຼິ້ນເພງກ່ອນໜ້າ", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_LO \
    "ຫຼິ້ນຊ້ຳເພງດຽວ", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_LO \
    "ປິດການຫຼິ້ນຊ້ຳ","ອອກຈາກໂໝດຊ້ຳ","ຍົກເລີກຫຼິ້ນຊ້ຳ", \
    "ປິດຫຼິ້ນຊ້ຳເພງດຽວ", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_LO \
    "ໂໝດ AI","ໂໝດອັດສະລິຍະ AI","ໂໝດຕົວແທນອັດສະລິຍະ", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_LO \
    "ເປີດ USB flash drive","ໂໝດ USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_LO \
    "ເປີດບັດ SD","ເປີດບັດ TF","ໂໝດ SD card","ໂໝດ TF card", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_LO \
    "ໂໝດບລູທູດ","ເປີດຜ່ານບລູທູດ", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_LO \
    "ໂໝດສາຍສຽງ","ໂໝດປ້ອນສາຍສຽງ", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_LO \
    "ລົບໂມງປຸກ","ຍົກເລີກໂມງປຸກ","ປິດໂມງປຸກ","ຍົກເລີກການເຕືອນ", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_LO \
    "ລົບໂມງປຸກທັງໝົດ","ຍົກເລີກໂມງປຸກທັງໝົດ","ປິດໂມງປຸກທັງໝົດ", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_LO \
    "ເບິ່ງໂມງປຸກ","ມີໂມງປຸກຫຍັງແດ່","ເຂົ້າໜ້າຈໍໂມງປຸກ"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_LO  "ຕັ້ງລະດັບສຽງເປັນ","volume_set_"

#define SYS_MUSIC_VOLUME_LO \
    "ສຽງນ້ອຍໜຶ່ງໜ່ວຍ","ຫຼຸດສຽງເພງ","ຫຼຸດລະດັບສຽງ", \
    "volume_down", \
    "ສຽງດັງໜຶ່ງໜ່ວຍ","ເພີ່ມສຽງເພງ","ເພີ່ມລະດັບສຽງ", \
    "volume_up"

#define SYS_MUSIC_MAX_VOLUME_LO \
    "ສຽງດັງສຸດ","ລະດັບສຽງສູງສຸດ","ສຽງດັງທີ່ສຸດ","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_LO \
    "ສຽງນ້ອຍສຸດ","ລະດັບສຽງຕໍ່າສຸດ","ສຽງອ່ອນທີ່ສຸດ","min_volume","Min_volume"

#endif
#endif // __LO_INSTRUCT_WORD_H__
