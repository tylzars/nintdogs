#pragma once

#include "real_time_clock_requests.h"

extern RTCWork rtcWork;

BOOL SendReadDateTimeCommand(void);
BOOL RTCi_WriteRawStatus2Async(void);
BOOL RtcSendPxiCommand(u32 command);
void RTC_Init(void);
s32 GetDateAndTimeAsync(void *date, void *time, RTCCallback callback, void *callbackArg);
