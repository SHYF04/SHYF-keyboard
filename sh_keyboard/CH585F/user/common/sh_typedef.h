#ifndef __SH_TYPEDEF_H__
#define __SH_TYPEDEF_H__

typedef unsigned char       sh_u8_t;
typedef unsigned short      sh_u16_t;
typedef unsigned int        sh_u32_t;
typedef unsigned long long  sh_u64_t;
typedef signed char         sh_s8_t;
typedef signed short        sh_s16_t;
typedef signed int          sh_s32_t;
typedef signed long long    sh_s64_t;
typedef float               sh_f32_t;
typedef double              sh_f64_t;


typedef enum __SH_BOOL
{
    SH_FALSE = 0,
    SH_TRUE = 1
} sh_bool_t;

typedef enum __SH_RET
{
    SH_SUCCESS = 0,
    SH_FAIL,
} sh_ret_t;

#endif