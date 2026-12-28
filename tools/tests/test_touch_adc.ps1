param([string]$Compiler = 'gcc')
$ErrorActionPreference = 'Stop'

# Compile the production detector and task with simulated ADC/time/audio inputs.
$projectRoot = Split-Path (Split-Path $PSScriptRoot -Parent) -Parent
$source = [Text.Encoding]::GetEncoding(28591).GetString(
    [IO.File]::ReadAllBytes((Join-Path $projectRoot 'apps/wifi_story_machine/chatbot/touch_adc.c')))
$constants = ([regex]::Matches($source, '(?m)^#define TOUCH_ADC[^\r\n]*') |
    ForEach-Object { $_.Value }) -join "`n"
$helpers = $source.Substring($source.IndexOf('enum touch_adc_state'),
    $source.IndexOf('void servo_touch_happy_action') - $source.IndexOf('enum touch_adc_state'))
$task = $source.Substring($source.IndexOf('static void touch_adc_task'),
    $source.IndexOf('int touch_adc_init') - $source.IndexOf('static void touch_adc_task'))
$harness = @'
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <setjmp.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
#define OS_TICKS_PER_SEC 100
#define TOUCH_ADC_CHANNEL 0
#define AI_UART_CMD_EMOJI_AMAZE 11
#define AI_UART_CMD_EMOJI_ANGRY 9
#define AI_UART_CMD_EMOJI_REVEL 15
struct input { unsigned until; u16 mv; unsigned blocked; };
static const struct input *inputs;
static unsigned input_count, elapsed, duration, wake_count, feedback_count;
static unsigned first_feedback, flags;
static u32 clock_base;
static jmp_buf finish;
static void os_time_dly(unsigned ticks) {
    /* Skip the task's existing startup delay. */
    if (ticks == 200 && elapsed == 0) return;
    elapsed += ticks * 1000 / OS_TICKS_PER_SEC;
}
static int servo_set_angle(int motor, int angle) { return 0; }
static u16 adc_get_voltage(int channel) {
    unsigned i;
    if (elapsed >= duration) longjmp(finish, 1);
    for (i = 0; i < input_count; ++i) {
        if (elapsed < inputs[i].until) {
            flags = inputs[i].blocked;
            return inputs[i].mv;
        }
    }
    assert(0);
    return 3300;
}
static u32 timer_get_ms(void) { return clock_base + elapsed; }
static int system_keyword_start(void) { return !!(flags & 1); }
static int music_buf_play_stop_status(void) { return !(flags & 2); }
static int music_play_stop_status(void) { return !(flags & 4); }
static int net_music_play_stop_status(void) { return !(flags & 8); }
static int auto_sleep_check_clear(void) { ++wake_count; return 0; }
static int music_play_res_file(const char *name) {
    /* Feedback must occur after standby has been cleared. */
    assert(wake_count > feedback_count);
    if (!feedback_count) first_feedback = elapsed;
    ++feedback_count;
    return 0;
}
static int play_face_emoji(int index) { return 0; }
static void servo_touch_happy_action(void) {}
static void servo_touch_angry_action(void) {}
static void servo_touch_sad_action(void) {}
/* PRODUCTION_CODE */
static void run(const char *name, const struct input *sequence, unsigned count,
                unsigned expected, u32 base) {
    inputs = sequence;
    input_count = count;
    duration = sequence[count - 1].until;
    clock_base = base;
    elapsed = wake_count = feedback_count = flags = 0;
    first_feedback = 0xffffffffU;
    if (!setjmp(finish)) touch_adc_task(NULL);
    assert(feedback_count == expected);
    assert(wake_count == expected);
    printf("PASS: %s\n", name);
}
#define RUN(name, sequence, expected) \
    run(name, sequence, sizeof(sequence)/sizeof(sequence[0]), expected, 0)
int main(void) {
    const struct input short_noise[] = {{40,1500,0},{240,3300,0}};
    const struct input held[] = {{1000,1500,0}};
    const struct input release_bounce[] = {
        {160,1500,0},{200,3300,0},{600,1500,0}};
    const struct input retouch[] = {
        {160,1500,0},{300,3300,0},{500,1500,0}};
    const struct input region_noise[] = {
        {20,1500,0},{40,100,0},{60,1000,0},{240,3300,0}};
    const struct input sides[] = {
        {160,100,0},{300,3300,0},{500,1000,0}};
    const struct input audio_latch[] = {
        {100,1500,0},{300,1500,4},{700,1500,0}};
    const struct input wrap[] = {{200,1500,0}};
    unsigned offset, blocked;
    for (offset = 0; offset < 20; ++offset) {
        const struct input tap[] = {
            {offset,3300,0},{offset+100,1500,0},{offset+240,3300,0}};
        RUN("100 ms touch at different scan phases", tap, 1);
        assert(first_feedback >= offset + 60 && first_feedback < offset + 100);
    }
    RUN("reject 40 ms glitch", short_noise, 0);
    RUN("one response while held", held, 1);
    RUN("reject release bounce", release_bounce, 1);
    RUN("rearm after stable release", retouch, 2);
    RUN("do not accumulate across regions", region_noise, 0);
    RUN("left and right independently recognized", sides, 2);
    RUN("own audio does not reset hold latch", audio_latch, 1);
    for (blocked = 1; blocked <= 8; blocked <<= 1) {
        const struct input busy[] = {{200,1500,blocked},{400,1500,0}};
        RUN("no trigger during dialogue or playback", busy, 1);
        assert(first_feedback >= 260);
    }
    run("millisecond clock wraps safely", wrap, 1, 1, UINT32_MAX - 30);
    assert(first_feedback == 60);
    puts("All touch ADC checks passed.");
    return 0;
}
'@
$harness = $harness.Replace('/* PRODUCTION_CODE */', "$constants`n$helpers`n$task")
$outputDir = Join-Path ([IO.Path]::GetTempPath()) ('touch-adc-test-' + [Guid]::NewGuid().ToString('N'))
[void](New-Item -ItemType Directory -Path $outputDir)
$executable = Join-Path $outputDir 'touch_adc_test.exe'
$compilerDir = (Split-Path (Get-Command $Compiler).Source -Parent).Replace('\', '/') + '/'
$harness | & $Compiler "-B$compilerDir" -x c -std=c99 -O0 -fuse-ld=bfd -Wall -Wextra -Wno-unused-parameter -o $executable -
if ($LASTEXITCODE -ne 0) { throw 'Host compilation failed' }
& $executable
if ($LASTEXITCODE -ne 0) { throw 'Touch ADC behavior check failed' }
