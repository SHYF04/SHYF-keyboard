#ifndef __HAL_LED_H__
#define __HAL_LED_H__

#include "../../common/sh_hal.h"
#include "../../../../common/sh_typedef.h"

#define HAL_LED1_GPIO_PIN       GPIO_Pin_12
#define HAL_LED2_GPIO_PIN       GPIO_Pin_15

enum
{
    HAL_LED_INVERSION = 0,
};

#endif