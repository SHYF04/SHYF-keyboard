#ifndef __SH_LOG_H__
#define __SH_LOG_H__

#ifndef SH_LOG_PRINTF
#define SH_LOG_PRINTF  sh_log
#else
#error "SH_LOG_PRINTF is already defined"
#endif

#ifndef SH_LOG
#define SH_LOG(fmt, ...)       SH_LOG_PRINTF(fmt, ##__VA_ARGS__)
#else
#error "SH_LOG is already defined"
#endif


void sh_log(const char* fmt, ...);

#endif