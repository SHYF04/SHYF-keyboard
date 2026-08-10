#ifndef __LED_H__
#define __LED_H__

#include "../common/sh_hal.h"
#include "../../../common/sh_typedef.h"

typedef struct __LED
{
    sh_hal_handle_t handle;
}led_t;

void led_init(led_t* led);
void led_blink(led_t* led);
void led_off(led_t* led);
void led_on(led_t* led);

#endif