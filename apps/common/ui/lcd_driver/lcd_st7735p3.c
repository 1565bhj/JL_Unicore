#include "system/includes.h"
#include "typedef.h"
#include "asm/pap.h"
#include "lcd_drive.h"
#include "lcd_config.h"

/*  ST7735P3驱动说明 该驱动测试时使用的 wl80 79系列
 *  由于该IC推屏能力不够强 推屏的帧数较低 大概在25帧左右
 *  在推屏过程中需要使用TE屏幕帧中断 不然会有条纹
 *  由于ST7789V横屏配置无法调出没有条纹的配置
 *  所有只能使用竖屏加RGB旋转来实现UI横屏显示
 */

/* //pap的这个三个配置如下 在板级文件中进行修改
    .timing_setup   = 0,                    //具体看pap.h
    .timing_hold    = 0,                    //具体看pap.h
    .timing_width   = 1,                    //具体看pap.h
*/

#if TCFG_LCD_ST7735P3_ENABLE

/* Preserve the working MADCTL/window mapping; flip rows in a separate DMA
 * buffer so callers' pixels and the left-to-right order remain unchanged.
 * The LCD caller mutex serializes this buffer; wait before reuse and return.
 */
static u8 st7735p3_flip_buffer[LCD_W * LCD_H * 2] ALIGNE(32);

static u8 *ST7735P3_flip_rows(const u8 *img, u16 width, u16 height)
{
    const u32 row_bytes = (u32)width * 2;
    for (u16 row = 0; row < height; row++) {
        memcpy(st7735p3_flip_buffer + (u32)row * row_bytes,
               img + (u32)(height - 1 - row) * row_bytes, row_bytes);
    }
    return st7735p3_flip_buffer;
}

void ST7735P3_SetRange(u16 xs, u16 xe, u16 ys, u16 ye)
{
    /******UI每次发送数据都会调用开窗告诉屏幕要刷新那个区域***********/
    set_lcd_ui_x_y(xs, xe, ys, ye);
}
void ST7735P3_SetRange_1(u16 xs, u16 xe, u16 ys, u16 ye)
{
    WriteCOM(0x2A);
    WriteDAT_8(ys >> 8);
    WriteDAT_8(ys);
    WriteDAT_8(ye >> 8);
    WriteDAT_8(ye);
    WriteCOM(0x2B);
    WriteDAT_8(xs >> 8);
    WriteDAT_8(xs);
    WriteDAT_8(xe >> 8);
    WriteDAT_8(xe);

}
static void ST7735P3_lvgl_Fill(u16 xs, u16 xe, u16 ys, u16 ye, u8 *img)
{
    if (!img || xs > xe || ys > ye || xe >= LCD_W || ye >= LCD_H) {
        return;
    }
    const u16 flipped_ys = LCD_H - 1 - ye;
    const u16 flipped_ye = LCD_H - 1 - ys;
    u32 len = 0;
    lcd_interface_non_block_wait();
    len = (xe + 1 - xs) * (ye + 1 - ys) * 2;
    u8 *flipped = ST7735P3_flip_rows(img, xe + 1 - xs, ye + 1 - ys);
    WriteCOM(0x2A);
    WriteDAT_8(xs >> 8);
    WriteDAT_8(xs);
    WriteDAT_8(xe >> 8);
    WriteDAT_8(xe);
    WriteCOM(0x2B);
    WriteDAT_8(flipped_ys >> 8);
    WriteDAT_8(flipped_ys);
    WriteDAT_8(flipped_ye >> 8);
    WriteDAT_8(flipped_ye);
    WriteCOM(0x2c);
    WriteDAT_DMA(flipped, len);
    lcd_interface_non_block_wait();
}

static void ST7735P3_set_full_window(void)
{
    const u16 xe = LCD_W - 1;
    const u16 ye = LCD_H - 1;

    WriteCOM(0x2A);
    WriteDAT_8(0);
    WriteDAT_8(0);
    WriteDAT_8(xe >> 8);
    WriteDAT_8(xe & 0xff);
    WriteCOM(0x2B);
    WriteDAT_8(0);
    WriteDAT_8(0);
    WriteDAT_8(ye >> 8);
    WriteDAT_8(ye & 0xff);
}

void ST7735P3_clear_screen(u32 color)
{
    lcd_interface_non_block_wait();

    u8 *buf = malloc(LCD_W * LCD_H * 2);
    if (!buf) {
        printf("no men in %s \n", __func__);
        return;
    }
    for (u32 i = 0; i < LCD_W * LCD_H; i++) {
        buf[2 * i] = (color >> 8) & 0xff;
        buf[2 * i + 1] = color & 0xff;
    }
    ST7735P3_set_full_window();
    WriteCOM(0x2c);
    WriteDAT_DMA(buf, LCD_W * LCD_H * 2);
    lcd_interface_non_block_wait();
    free(buf);
}

void ST7735P3_Fill(u8 *img, u32 len)
{
    if (!img || len != sizeof(st7735p3_flip_buffer)) {
        printf("[lcd] invalid full frame len=%u\n", (unsigned int)len);
        return;
    }
    lcd_interface_non_block_wait();
    u8 *flipped = ST7735P3_flip_rows(img, LCD_W, LCD_H);
    /* Every AVI frame starts at the same GRAM address and covers the full window. */
    ST7735P3_set_full_window();
    WriteCOM(0x2c);
    WriteDAT_DMA(flipped, len);
    lcd_interface_non_block_wait();
}

static int ST7735P3_Sleep(char on)
{
    return on;//确保LCD屏幕支持睡眠指令再进行修改
    if (on) {
        WriteCOM(0x10); //Sleep in
        lcd_delay(120); //Delay 120ms
    } else {
        WriteCOM(0x11); //Sleep out
        lcd_delay(120);  //Delay 120ms
    }
    return on;
}

void st7789_shown_image(u8 *buff, u16 x_addr, u16 y_addr, u16 width, u16 height)
{
    lcd_interface_non_block_wait();
    ST7735P3_SetRange(x_addr, y_addr, width, height);
    WriteDAT_DMA(buff, width * height * 2);
}

static void ST7735P3_set_direction(int dir)
{
    WriteCOM(0x36);    //扫描方向控制
    if (dir == ROTATE_DEGREE_0) { //
#if HORIZONTAL_SCREEN
        WriteDAT_8(0xA8);   // MY|MV|BGR
#else
        WriteDAT_8(0x08);   // BGR
#endif
    } else if (dir == ROTATE_DEGREE_180) { //翻转180
#if HORIZONTAL_SCREEN
        WriteDAT_8(0xC8);   // MY|MX|BGR
#else
        WriteDAT_8(0x88);   // MY|BGR
#endif
    } else if (dir == ROTATE_DEGREE_90) { //翻转90
        WriteDAT_8(0x58);   // MV|BGR
    }
}

static void ST7735P3_draw(u8 *map, u32 size)//获取Ui发送出来的数据
{
    ui_send_data_ready(map, size);
}

static void ST7735P3_draw_1(u8 *buf, u32 size, int width, int height)//获取camera发送出来的数据 //数据帧数以camera为基准
{
    camera_send_data_ready(buf, size, width, height);
}

static void ST7735P3_reset(void)
{
    printf("reset \n");
    lcd_rst_pinstate(1);
    lcd_rs_pinstate(1);
    lcd_cs_pinstate(1);

    lcd_rst_pinstate(1);
    lcd_delay(60);
    lcd_rst_pinstate(0);
    lcd_delay(10);
    lcd_rst_pinstate(1);
    lcd_delay(100);
}
static void ST7735P3_init_code(void)
{
    /* Supplier ST7735S+0.9.txt: preserve command order and parameter bytes.
     * The SDK registration name stays ST7735P3 for board/build compatibility.
     */
    printf("[lcd_init] SUPPLIER_ST7735S_0P9_V1: MADCTL=C8, COLMOD=05\n");
    lcd_delay(120); /* Retain the board's power-settle delay before Sleep Out. */

    WriteCOM(0x11);     //Sleep out

    lcd_delay(120);                //Delay 120ms

    WriteCOM(0xB1);
    WriteDAT_8(0x02);
    WriteDAT_8(0x35);
    WriteDAT_8(0x36);

    WriteCOM(0xB2);
    WriteDAT_8(0x02);
    WriteDAT_8(0x35);
    WriteDAT_8(0x36);

    WriteCOM(0xB3);
    WriteDAT_8(0x02);
    WriteDAT_8(0x35);
    WriteDAT_8(0x36);
    WriteDAT_8(0x02);
    WriteDAT_8(0x35);
    WriteDAT_8(0x36);

    WriteCOM(0xB4);     //Dot inversion
    WriteDAT_8(0x00);

    WriteCOM(0xC0);
    WriteDAT_8(0xA2);
    WriteDAT_8(0x02);
    WriteDAT_8(0x84);

    WriteCOM(0xC1);
    WriteDAT_8(0xC5);

    WriteCOM(0xC2);
    WriteDAT_8(0x0D);
    WriteDAT_8(0x00);

    WriteCOM(0xC3);
    WriteDAT_8(0x8A);
    WriteDAT_8(0x2A);

    WriteCOM(0xC4);
    WriteDAT_8(0x8D);
    WriteDAT_8(0xEE);

    WriteCOM(0xC5);
    WriteDAT_8(0x02);

    WriteCOM(0xE0);
    WriteDAT_8(0x12);
    WriteDAT_8(0x1C);
    WriteDAT_8(0x10);
    WriteDAT_8(0x18);
    WriteDAT_8(0x33);
    WriteDAT_8(0x2C);
    WriteDAT_8(0x25);
    WriteDAT_8(0x28);
    WriteDAT_8(0x28);
    WriteDAT_8(0x27);
    WriteDAT_8(0x2F);
    WriteDAT_8(0x3C);
    WriteDAT_8(0x00);
    WriteDAT_8(0x03);
    WriteDAT_8(0x03);
    WriteDAT_8(0x10);

    WriteCOM(0xE1);
    WriteDAT_8(0x12);
    WriteDAT_8(0x1C);
    WriteDAT_8(0x10);
    WriteDAT_8(0x18);
    WriteDAT_8(0x2D);
    WriteDAT_8(0x28);
    WriteDAT_8(0x23);
    WriteDAT_8(0x28);
    WriteDAT_8(0x28);
    WriteDAT_8(0x26);
    WriteDAT_8(0x2F);
    WriteDAT_8(0x3B);
    WriteDAT_8(0x00);
    WriteDAT_8(0x03);
    WriteDAT_8(0x03);
    WriteDAT_8(0x10);

    WriteCOM(0x3A);     //65k mode
    WriteDAT_8(0x05);

    WriteCOM(0x36);
    WriteDAT_8(0xC8);  //MY=1,MX=1,BGR=1;

    WriteCOM(0x29);     //Display on

    WriteCOM(0x2C);

}

static void ST7735P3_led_ctrl(u8 status)
{
    //背光控制以及放在//lcd_te_driver.c 优化开机显示
    lcd_bl_pinstate(status);
}

static void ST7735P3_prepare_display(void)
{
    ST7735P3_clear_screen(BLACK);
    lcd_delay(50);//每个屏幕可能会在刷新清屏了，但是屏幕芯片缓存还没刷到屏幕，需要加延时
    lcd_bl_pinstate(1);
}

static int ST7735P3_init(void)
{
    printf("LCD_ST7735P3 init_start\n");
    ST7735P3_reset();
    ST7735P3_init_code();
    /* Board/window adaptation, deliberately outside the supplier sequence.
     * Use MADCTL=08 with the 0..127 window to cover this board's visible area.
     * Keep supplier power/gamma values unchanged.
     */
    WriteCOM(0x36);
    WriteDAT_8(0x08);
    printf("[lcd_init] SUPPLIER_BOARD_WINDOW_V2: MADCTL=08; window=0..127; supplier analog params retained\n");
    printf("[lcd_init] vertical flip enabled; horizontal order unchanged\n");
#if USE_LCD_TE
    lcd_te_interrupt_init(1);
#endif
    ST7735P3_prepare_display();
    printf("LCD_ST7735P3 config succes\n");
    return 0;
}


REGISTER_LCD_DEV(LCD_ST7735P3) = {
    .name              = "ST7735P3",
    .lcd_width         = LCD_W,
    .lcd_height        = LCD_H,
    .color_format      = LCD_COLOR_RGB565,
    .column_addr_align = 1,
    .row_addr_align    = 1,
    .LCD_Init          = ST7735P3_init,
    .SetDrawArea       = ST7735P3_SetRange,
    .LCD_Draw          = ST7735P3_draw,
    .LCD_Draw_1        = ST7735P3_draw_1,
    .LCD_DrawToDev     = ST7735P3_Fill,//应用层直接到设备接口层，需要做好缓冲区共用互斥，慎用！
    .LCD_Lvgl_Full     = ST7735P3_lvgl_Fill,//LVGL发送数据接口
    .LCD_ClearScreen   = ST7735P3_clear_screen,
    .LCD_Sleep         = ST7735P3_Sleep,
    .Reset             = ST7735P3_reset,
    .BackLightCtrl     = ST7735P3_led_ctrl,
};

#endif


