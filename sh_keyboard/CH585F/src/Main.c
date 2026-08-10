/********************************** (C) COPYRIGHT *******************************
 * File Name          : Main.c
 * Author             : WCH
 * Version            : V1.0
 * Date               : 2020/08/06
 * Description        : 串口1收发演示
 *********************************************************************************
 * Copyright (c) 2021 Nanjing Qinheng Microelectronics Co., Ltd.
 * Attention: This software (modified or not) and binary are used for 
 * microcontroller manufactured by Nanjing Qinheng Microelectronics.
 *******************************************************************************/

#include "CH58x_common.h"
#include "rgb.h"
#include "led.h"

rgb_t rgb = 
{
    .handle = "RGB",
};

led_t led1 = 
{
    .handle = "LED1"
};

led_t led2 = 
{
    .handle = "LED2"
};
/*********************************************************************
 * @fn      main
 *
 * @brief   主函数
 *
 * @return  none
 */
int main()
{
    HSECFG_Capacitance(HSECap_18p);
    SetSysClock(SYSCLK_FREQ);
    // led_init(&led1);
    // led_init(&led2);
    rgb_init(&rgb);
    // rgb_hsv_set(&rgb, 0, RGB_NUM, (rgb_hsv_t)HSV_PINK);
    rgb_color_set(&rgb, 0, RGB_NUM, (rgb_color_t){255, 0, 0});
    // rgb_color_set(&rgb, 1, 1, (rgb_color_t){0, 255, 0});
    // rgb_color_set(&rgb, 0, 1, (rgb_color_t){0, 0, 255});
    rgb_refresh(&rgb);
    while(1)
    {
        // led_blink(&led1);
        // led_blink(&led2);
        DelayMs(200);
    }
}

