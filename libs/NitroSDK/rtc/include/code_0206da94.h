#pragma once

#include "types.h"
#include "real_time_clock_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetDateAndTimeAsync(void *date, void *time, RTCCallback callback, void *callbackArg);
void RTC_Init(void);
BOOL RtcSendPxiCommand(u32 command);
BOOL RTCi_WriteRawStatus2Async(void);
BOOL SendReadDateTimeCommand(void);

#ifdef __cplusplus
}
#endif
