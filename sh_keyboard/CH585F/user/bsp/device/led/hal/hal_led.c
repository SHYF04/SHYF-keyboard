#include "hal_led.h"
#include "CH58x_common.h"


sh_s32_t hal_led_open (sh_hal_handle_t handle)
{
    GPIOA_ResetBits(HAL_LED1_GPIO_PIN);
    GPIOA_ModeCfg(HAL_LED1_GPIO_PIN, GPIO_ModeOut_PP_5mA);

    return SH_SUCCESS;
}

sh_s32_t hal_led_close (sh_hal_handle_t handle)
{

    return SH_SUCCESS;
}

sh_s32_t hal_led_write (sh_hal_handle_t handle, const void* data, sh_u32_t* size)
{
    uint8_t level = *((uint8_t*)data);
    if(level)
    {
        GPIOA_SetBits(HAL_LED1_GPIO_PIN);
    }
    else
    {
        GPIOA_ResetBits(HAL_LED1_GPIO_PIN);
    }
    return SH_SUCCESS;
}

sh_s32_t hal_led_read (sh_hal_handle_t handle, void* buffer, sh_u32_t* size)
{

    return SH_SUCCESS;
}

sh_s32_t hal_led_ioctl (sh_hal_handle_t handle, sh_s32_t cmd, void* args)
{
    switch(cmd)
    {
        case HAL_LED_INVERSION:
            GPIOA_InverseBits(HAL_LED1_GPIO_PIN);
        break;
        
        default:
        break;
    }
    return SH_SUCCESS;
}

SH_HAL_DEFINE(hal_led, hal_led_open, hal_led_close, hal_led_write, hal_led_read, hal_led_ioctl);
