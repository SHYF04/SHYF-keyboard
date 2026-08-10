#include "rgb.h"
#include "stdio.h"
#include "string.h"
#include "stdlib.h"

SH_HAL_DEV_REGISTER(rgb_ops, hal_rgb);

static void rgb_encode_8bit(uint8_t value, uint8_t output[8])
{
    uint8_t code[8];
    for (uint8_t i = 0; i < 8; i++)
    {
        if (value & (0x80 >> i)) 
        {
            output[i] = RGB_CODE_1;
        }
        else
        {
            output[i] = RGB_CODE_0;
        }
    }
}

static void rgb_encode_pixel(uint8_t r,
                             uint8_t g,
                             uint8_t b,
                             uint8_t output[24])
{
    rgb_encode_8bit(g, &output[0]);
    rgb_encode_8bit(r, &output[8]);
    rgb_encode_8bit(b, &output[16]);
}

static void hsv_to_rgb(const rgb_hsv_t* hsv, rgb_color_t* rgb)
{
    int h = (int)hsv->h % 360;
    int S = (int)hsv->s;
    int V = (int)hsv->v;
    int r, g, b;

    if (S == 0)
    {
        r = V;
        g = V;
        b = V;
    }
    else
    {
        int sector = h / 60;
        int f = h % 60;

        int v_min = (V * (255 - S)) / 255;
        int a = (V - v_min) * f / 60;
        int v_inc = v_min + a;
        int v_dec = V - a;

        switch (sector)
        {
            case 0: r = V;     g = v_inc; b = v_min; break;
            case 1: r = v_dec; g = V;     b = v_min; break;
            case 2: r = v_min; g = V;     b = v_inc; break;
            case 3: r = v_min; g = v_dec; b = V;     break;
            case 4: r = v_inc; g = v_min; b = V;     break;
            default:r = V;     g = v_min; b = v_dec; break;
        }
    }

    rgb->r = (sh_u8_t)r;
    rgb->g = (sh_u8_t)g;
    rgb->b = (sh_u8_t)b;
}

static void hsl_to_rgb(const rgb_hsl_t* hsl, rgb_color_t* rgb)
{
    int h = (int)hsl->h % 360;
    int S = (int)hsl->s;
    int L = (int)hsl->l;
    int r, g, b;

    if (S == 0)
    {
        r = L;
        g = L;
        b = L;
    }
    else
    {
        int C = ((255 - abs(2 * L - 255)) * S) / 255;
        int m = L - C / 2;
        int sector = h / 60;
        int h_seg = h * 255 / 60;
        int X = C * (255 - abs(h_seg % 510 - 255)) / 255;

        switch (sector)
        {
            case 0: r = C; g = X; b = 0; break;
            case 1: r = X; g = C; b = 0; break;
            case 2: r = 0; g = C; b = X; break;
            case 3: r = 0; g = X; b = C; break;
            case 4: r = X; g = 0; b = C; break;
            default:r = C; g = 0; b = X; break;
        }

        r += m;
        g += m;
        b += m;
    }

    rgb->r = (sh_u8_t)r;
    rgb->g = (sh_u8_t)g;
    rgb->b = (sh_u8_t)b;
}

void rgb_color_set(rgb_t* rgb, sh_u16_t index, sh_u16_t num, rgb_color_t color)
{
    if ((index + num) > RGB_NUM)
    {
        return;
    }

    for(sh_u16_t i = 0; i < num; i++)
    {
        rgb_encode_pixel(color.r, color.g, color.b, &(rgb->buffer[(index + i) * RGB_PIXEL_BYTES]));
    }
}

void rgb_hsv_set(rgb_t* rgb, sh_u16_t index, sh_u16_t num, rgb_hsv_t hsv)
{
    rgb_color_t color;
    hsv_to_rgb(&hsv, &color);
    rgb_color_set(rgb, index, num, color);
}

void rgb_hsl_set(rgb_t* rgb, sh_u16_t index, sh_u16_t num, rgb_hsl_t hsl)
{
    rgb_color_t color;
    hsl_to_rgb(&hsl, &color);
    rgb_color_set(rgb, index, num, color);
}

void rgb_refresh(rgb_t* rgb)
{
    sh_u32_t size = RGB_TX_BUFFER_SIZE;
    rgb_ops->write(rgb->handle, rgb->buffer, &size);
}

void rgb_init(rgb_t* rgb)
{
    sh_u32_t size = RGB_TX_BUFFER_SIZE;
    rgb_ops->open(rgb->handle);
    memset(rgb->buffer, 0xFF, RGB_TX_BUFFER_SIZE);
    memset(&rgb->buffer[RGB_TX_BUFFER_SIZE - RGB_RESET_BYTES], RGB_CODE_RESET, RGB_RESET_BYTES);
    rgb_ops->write(rgb->handle, rgb->buffer, &size);
}
