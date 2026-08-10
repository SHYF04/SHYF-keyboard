#ifndef __SH_HAL_H__
#define __SH_HAL_H__

#include "../../../common/sh_typedef.h"
#include <stdint.h>

/******** typedef ********/
typedef void* sh_hal_handle_t;

typedef sh_s32_t    (*sh_hal_open_t)        (sh_hal_handle_t handle);
typedef sh_s32_t    (*sh_hal_close_t)       (sh_hal_handle_t handle);
typedef sh_s32_t    (*sh_hal_write_t)       (sh_hal_handle_t handle, const void* data, sh_u32_t* size);
typedef sh_s32_t    (*sh_hal_read_t)        (sh_hal_handle_t handle, void* buffer, sh_u32_t* size);
typedef sh_s32_t    (*sh_hal_ioctl_t)       (sh_hal_handle_t handle, sh_s32_t cmd, void* param);
typedef void        (*sh_hal_isr_cb_t)      (sh_hal_handle_t handle, sh_s32_t isr_type, void* param);

typedef struct __SH_HAL
{
    sh_hal_open_t           open;
    sh_hal_close_t          close;
    sh_hal_write_t          write;
    sh_hal_read_t           read;
    sh_hal_ioctl_t          ioctl;
    sh_hal_isr_cb_t         isr_cb;
}sh_hal_t;

#define SH_HAL_HANDLE_CMP( _handle1, _handle2, type) \
    do  \
    {   \
        switch(type) \
        { \
            case SH_HAL_HANDLE_CONST: \
            { \
                \
            }break; \
            case SH_HAL_HANDLE_STRING: \
            { \
                \
            }break; \
            default: \
            break; \
        } \
    }while (0)

#define SH_HAL_DEFINE( _hal_name, _open, _close, _write, _read, _ioctl) \
    sh_hal_t _hal_name = \
    {\
        .open = _open,\
        .close = _close,\
        .write = _write,\
        .read = _read,\
        .ioctl = _ioctl,\
        .isr_cb = NULL\
    }

#define SH_HAL_DEV_REGISTER( _dev, _hal)   \
    extern sh_hal_t _hal;\
    static sh_hal_t* _dev = (sh_hal_t*)&(_hal)

#define SH_HAL_ISR_REGISTER()

#define SH_HAL_ISR_DEFINE( _hal_name, _isr)   \
    void _isr (sh_handle_t handle, sh_s32_t isr_type, void* param) \
    {\
        if ( _hal_name.isr_cb)   \
        {\
            _hal_name.isr_cb ( handle, isr_type, param);\
        }\
    }

extern void sh_hal_sys_delay_ms(unsigned int ms);
extern void sh_hal_sys_delay_us(unsigned int us);

#endif