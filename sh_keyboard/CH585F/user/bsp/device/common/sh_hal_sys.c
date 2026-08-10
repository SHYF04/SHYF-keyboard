#include "CH58x_common.h"

void sh_hal_sys_delay_ms(unsigned int ms)
{
    /* user */
    DelayMs(ms);
}

void sh_hal_sys_delay_us(unsigned int us)
{
    /* user */
    DelayUs(us);
}
