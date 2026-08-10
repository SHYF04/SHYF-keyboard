#include "led.h"
#include "stdio.h"

SH_HAL_DEV_REGISTER(led_ops, hal_led);

void led_on(led_t* led)
{
    uint8_t data = 1;
    led_ops->write(led->handle, &data, NULL);
}

void led_off(led_t* led)
{
    uint8_t data = 0;
    led_ops->write(led->handle, &data, NULL);
}

void led_blink(led_t* led)
{
    led_ops->ioctl(led->handle, 0, NULL);
}

void led_init(led_t* led)
{
    led_ops->open(led->handle);
}