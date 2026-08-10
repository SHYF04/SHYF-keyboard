/**
 * @Author: SHYF 2729018460@qq.com
 * @Date: 2026-05-11 16:21:01
 * @LastEditors: SHYF 2729018460@qq.com
 * @LastEditTime: 2026-06-26 10:32:18
 * @FilePath: \project\shyf\common\sh_def.h
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#ifndef __SH_DEF_H__
#define __SH_DEF_H__

#include "sh_typedef.h"
#include "log/sh_log.h"

#ifndef SH_UNUSED
#define SH_UNUSED(x) (void)(x)
#else
#error "SH_UNUSED is already defined"
#endif

#ifndef SH_ASSERT
#define SH_ASSERT(expr) do { if ( ! (expr) ) { return; } } while(0)
#else
#error "SH_ASSERT is already defined"
#endif

#ifndef SH_ASSERT_RET
#define SH_ASSERT_RET(expr, ret)    do { if ( ! (expr) ) { return (ret); } } while(0)
#else
#error "SH_RET_ASSERT is already defined"
#endif

#ifndef SH_ASSERT_GOTO
#define SH_ASSERT_GOTO(expr, go)    do {if ( ! (expr) ) { goto (go); } } while(0)
#else
#error "SH_GOTO_ASSERT is already defined"
#endif


#endif