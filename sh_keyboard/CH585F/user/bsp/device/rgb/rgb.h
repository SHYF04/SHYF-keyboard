#ifndef __RGB_H__
#define __RGB_H__

#include "../common/sh_hal.h"
#include "../../../common/sh_typedef.h"

enum
{
    RGB_LOGIC_1 = 0x80,
    RGB_LOGIC_0 = 0xF8,
};

typedef struct __RGB_COLOR
{
    sh_u8_t r;
    sh_u8_t g;
    sh_u8_t b;
}rgb_color_t;

typedef struct __RGB_HSV
{
    sh_u16_t h;
    sh_u8_t s;
    sh_u8_t v;
}rgb_hsv_t;

typedef struct __RGB_HSL
{
    sh_u16_t h;
    sh_u8_t s;
    sh_u8_t l;
}rgb_hsl_t;

//1个字节代表一个bit，那么8个字节就是8bit->一个像素需要3字节也就是3*8=24字节等于一个像素
#define RGB_CODE_0          0xC0
#define RGB_CODE_1          0xF0
#define RGB_CODE_RESET      0x00

#define RGB_NUM             2
#define RGB_PIXEL_BYTES     24  //一个像素所需的字节数
#define RGB_RESET_BYTES     230   //刷新灯珠需要间隔reset码

#define RGB_TX_BUFFER_SIZE  \
    (RGB_NUM * RGB_PIXEL_BYTES + RGB_RESET_BYTES)

typedef struct __RGB
{
    sh_hal_handle_t handle;
    sh_u8_t         buffer[RGB_TX_BUFFER_SIZE];
}rgb_t;

//=====================
// HSV 颜色宏 (h:0~359, s:0~255, v:0~255)
//=====================
#define HSV_RED            {  0, 255, 255 }
#define HSV_ORANGE         { 30, 255, 255 }
#define HSV_YELLOW         { 60, 255, 255 }
#define HSV_GREEN          { 120, 255, 255 }
#define HSV_CYAN           { 180, 255, 255 }
#define HSV_BLUE           { 240, 255, 255 }
#define HSV_PURPLE         { 270, 255, 255 }
#define HSV_MAGENTA        { 300, 255, 255 }

#define HSV_PINK           { 340, 200, 100 }
#define HSV_SKY_BLUE       { 210, 180, 255 }
#define HSV_LIME           { 90, 200, 220 }

#define HSV_WHITE          { 0, 0, 255 }
#define HSV_GRAY_LIGHT     { 0, 0, 200 }
#define HSV_GRAY_MID       { 0, 0, 128 }
#define HSV_BLACK          { 0, 0, 0 }

//=====================
// HSL 颜色宏 (h:0~359, s:0~255, l:0~255)
//=====================
#define HSL_RED            {  0, 255, 128 }
#define HSL_ORANGE         { 30, 255, 128 }
#define HSL_YELLOW         { 60, 255, 128 }
#define HSL_GREEN          { 120, 255, 128 }
#define HSL_CYAN           { 180, 255, 128 }
#define HSL_BLUE           { 240, 255, 128 }
#define HSL_PURPLE         { 270, 255, 128 }
#define HSL_MAGENTA        { 300, 255, 128 }

#define HSL_PINK           { 345, 200, 180 }
#define HSL_SKY_BLUE       { 210, 200, 180 }
#define HSL_MINT_GREEN     { 160, 160, 180 }

#define HSL_WHITE          { 0, 0, 255 }
#define HSL_GRAY_LIGHT     { 0, 0, 200 }
#define HSL_GRAY_MID       { 0, 0, 128 }
#define HSL_BLACK          { 0, 0, 0 }

void rgb_init(rgb_t* rgb);

void rgb_color_set(rgb_t* rgb, sh_u16_t index, sh_u16_t num, rgb_color_t color);
void rgb_hsv_set(rgb_t* rgb, sh_u16_t index, sh_u16_t num, rgb_hsv_t hsv);
void rgb_hsl_set(rgb_t* rgb, sh_u16_t index, sh_u16_t num, rgb_hsl_t hsl);

void rgb_off(rgb_t* rgb);
void rgb_on(rgb_t* rgb);
void rgb_refresh(rgb_t* rgb);

#endif