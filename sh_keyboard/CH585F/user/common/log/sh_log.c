/**
 * @Author: SHYF 2729018460@qq.com
 * @Date: 2026-05-12 16:48:42
 * @LastEditors: SHYF 2729018460@qq.com
 * @LastEditTime: 2026-05-12 17:18:16
 * @FilePath: \project\shyf\common\log\log.c
 * @Description: 
 */
#include "sh_log.h"
#include <stdarg.h>
#include "CH58x_common.h"

void sh_log_init(void)
{
    /* user customize */
    GPIOB_SetBits(GPIO_Pin_13);
    GPIOPinRemap(ENABLE, RB_PIN_UART1);
    GPIOB_ModeCfg(GPIO_Pin_12, GPIO_ModeIN_PU);
    GPIOB_ModeCfg(GPIO_Pin_13, GPIO_ModeOut_PP_5mA);
    UART1_DefInit();
}

void sh_log(const char* fmt, ...)
{
    /* user customize */
    va_list ap;
    va_start(ap, fmt);
    PRINT(fmt, ap);
    va_end(ap);
}
