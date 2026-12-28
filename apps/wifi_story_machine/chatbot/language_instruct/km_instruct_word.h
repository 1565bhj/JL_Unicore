#ifndef __KM_INSTRUCT_WORD_H__
#define __KM_INSTRUCT_WORD_H__

#ifdef CONFIG_INSTRUCTION_KM
//=================高棉语(柬埔寨)指令词=====================//

//=================系统指令=====================//
#define SYS_CLOSE_KM \
    "បិទ","បិទហើយ","ឈប់","ចាកចេញ","បិទការសន្ទនា","ឈប់សន្ទនា", \
    "បញ្ចប់ការសន្ទនា","មិនចង់និយាយជាមួយអ្នកទៀត", \
    "system_exit","system exit", \
    "System_exit","System exit"

#define SYS_STR_POWER_OFF_KM \
    "បិទឧបករណ៍",\
    "power_off","Power_off"

#define SYS_30MIN_KM \
    "មួយម៉ោងកន្លះក្រោយ","មួយម៉ោងកន្លះក្រោយពេលនេះ", \
    "សាមសិបនាទីក្រោយ","សាមសិបនាទីក្រោយពេលនេះ", \
    "កន្លះម៉ោងក្រោយ","កន្លះម៉ោងក្រោយពេលនេះ"

#define SYS_90MIN_KM \
    "មួយម៉ោងកន្លះក្រោយ","មួយម៉ោងកន្លះក្រោយពេលនេះ"

#define SYS_HOUR_TIMEOUT_KM \
    "ម៉ោងក្រោយ","ម៉ោងក្រោយពេលនេះ"

#define SYS_MIN_TIMEOUT_KM \
    "នាទីក្រោយ","នាទីក្រោយពេលនេះ"

#define SYS_COUNTDOWN_TIMEOUT_KM \
    "រាប់ថយក្រោយ","កំណត់ម៉ោងរាប់",\
    "count_down","Count_down"

#define SYS_COUNTDOWN_TIMEOUT_CLOSE_KM \
    "បោះបង់ការរាប់ថយក្រោយ","លុបការកំណត់ម៉ោង","បោះបង់ការកំណត់ម៉ោង", \
    "cancel_countdown","Cancel_countdown"

//=================音乐指令=====================//
#define SYS_MUSIC_PLAY_KM \
    "បើកចម្រៀង","បើកតន្ត្រី","ចាក់ចម្រៀង", \
    "play_music","Play_music"

#define SYS_MUSIC_CONTINUE_KM \
    "បន្តចាក់","បន្តបើកចម្រៀង","បន្តតន្ត្រី", \
    "music_resume","music resume", \
    "Music_resume","Music resume"

#define SYS_MUSIC_STOP_KM \
    "ឈប់បណ្តោះអាសន្ន","ឈប់ចាក់ចម្រៀងបណ្តោះអាសន្ន", \
    "music_pause","music pause", \
    "Music_pause","Music pause"

#define SYS_MUSIC_CLOSE_KM \
    "ឈប់ចាក់ចម្រៀង","បិទតន្ត្រី","ឈប់តន្ត្រី","បិទចម្រៀង", \
    "music_stop","music stop", \
    "Music_stop","Music stop"

#define SYS_MUSIC_NEXT_KM \
    "ចម្រៀងបន្ទាប់","ប្តូរចម្រៀង","ចាក់ចម្រៀងបន្ទាប់","រំលងចម្រៀង", \
    "music_next_track","music next track", \
    "Music_next_track","music next track"

#define SYS_MUSIC_LAST_KM \
    "ចម្រៀងមុន","ចាក់ចម្រៀងមុន", \
    "music_previous_track","music previous track", \
    "Music_previous_track","Music previous track"

#define SYS_MUSIC_LOOP_KM \
    "ចាក់ឡើងវិញចម្រៀងតែមួយ", \
    "music_loop_single","music loop single", \
    "Music_loop_single","Music loop single"

#define SYS_MUSIC_LOOP_CLOSE_KM \
    "បិទការចាក់ឡើងវិញ","ចាកចេញពីរបៀបចាក់ឡើងវិញ","បោះបង់ការចាក់ឡើងវិញ", \
    "បិទការចាក់ឡើងវិញចម្រៀងតែមួយ", \
    "stop_single_loop","Stop_single_loop"

//=================设备控制指令=====================//
#define SYS_MUSIC_APP_AI_KM \
    "របៀប AI","របៀបឆ្លាតវៃ AI","របៀបភ្នាក់ងារឆ្លាតវៃ", \
    "source_ai","Source_ai"

#define SYS_MUSIC_APP_UDISK_KM \
    "បើក USB flash drive","របៀប USB", \
    "source_usb","source usb", \
    "Source_usb","Source usb"

#define SYS_MUSIC_APP_SD_KM \
    "បើកកាត SD","បើកកាត TF","របៀបកាត SD","របៀបកាត TF", \
    "source_sdcard","source sdcard", \
    "Source_sdcard","Source sdcard"

#define SYS_MUSIC_APP_BT_KM \
    "របៀបប៊្លូធូស","បើកតាមប៊្លូធូស", \
    "source_bluetooth","Source_bluetooth"

#define SYS_MUSIC_APP_AUX_KM \
    "របៀបខ្សែអូឌីយ៉ូ","របៀបបញ្ចូលខ្សែអូឌីយ៉ូ", \
    "source_line_in","Source_line_in"

//=================闹钟指令=====================//
#define SYS_ALARM_DEL_KM \
    "លុបនាឡិការោទិ៍","បោះបង់នាឡិការោទិ៍","បិទនាឡិការោទិ៍","បោះបង់ការជូនដំណឹង", \
    "delete_alarm","Delete_alarm"

#define SYS_ALARM_DEL_ALL_KM \
    "លុបនាឡិការោទិ៍ទាំងអស់","បោះបង់នាឡិការោទិ៍ទាំងអស់","បិទនាឡិការោទិ៍ទាំងអស់", \
    "delete_all_alarms","Delete_all_alarms"

#define SYS_ALARM_LOOK_KM \
    "មើលនាឡិការោទិ៍","មាននាឡិការោទិ៍អ្វីខ្លះ","ចូលអេក្រង់នាឡិការោទិ៍"

//=================音量调节指令=====================//
#define SYS_VOLUME_SET_KM  "កំណត់កម្រិតសម្លេងជា","volume_set_"

#define SYS_MUSIC_VOLUME_KM \
    "សម្លេងតិចបន្តិច","បន្ថយសម្លេងចម្រៀង","បន្ថយកម្រិតសម្លេង", \
    "volume_down", \
    "សម្លេងខ្លាំងបន្តិច","បង្កើនសម្លេងចម្រៀង","បង្កើនកម្រិតសម្លេង", \
    "volume_up"

#define SYS_MUSIC_MAX_VOLUME_KM \
    "សម្លេងខ្លាំងបំផុត","កម្រិតសម្លេងខ្ពស់បំផុត","max_volume","Max_volume"

#define SYS_MUSIC_MIN_VOLUME_KM \
    "សម្លេងតិចបំផុត","កម្រិតសម្លេងទាបបំផុត","min_volume","Min_volume"

#endif
#endif // __KM_INSTRUCT_WORD_H__
