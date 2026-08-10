#include "hal_rgb.h"
#include "CH58x_common.h"


sh_s32_t hal_rgb_open (sh_hal_handle_t handle)
{
    GPIOA_ResetBits(GPIO_Pin_14);
    GPIOA_ModeCfg(GPIO_Pin_13 | GPIO_Pin_14, GPIO_ModeOut_PP_5mA);
    SPI0_MasterDefInit();
    SPI0_CLKCfg(12);// 78/12=6.5Mbps
    SPI0_DataMode(Mode0_HighBitINFront);
    return SH_SUCCESS;
}

sh_s32_t hal_rgb_close (sh_hal_handle_t handle)
{

    return SH_SUCCESS;
}

sh_s32_t hal_rgb_write (sh_hal_handle_t handle, const void* data, sh_u32_t* size)
{
    SPI0_MasterDMATrans((uint8_t*)data, *size);

    return SH_SUCCESS;
}

sh_s32_t hal_rgb_read (sh_hal_handle_t handle, void* buffer, sh_u32_t* size)
{

    return SH_SUCCESS;
}

sh_s32_t hal_rgb_ioctl (sh_hal_handle_t handle, sh_s32_t cmd, void* args)
{
    
    return SH_SUCCESS;
}

SH_HAL_DEFINE(hal_rgb, hal_rgb_open, hal_rgb_close, hal_rgb_write, hal_rgb_read, hal_rgb_ioctl);
