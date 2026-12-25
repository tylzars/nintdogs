#pragma once

#include "real_time_clock_requests.h"

// The real time clock request being handled: mLock, mCallback with mCallbackArg, the mBuffer result words, mSequence,
// mIndex, mInterrupt and mCommonResult.
typedef struct RTCWork {
    // Nonzero while a request is in flight.
    /* 00 */ vu32 mLock;
    // Called once with the result and mCallbackArg when the request finishes (cleared first).
    /* 04 */ RTCCallback mCallback;
    // Where RtcCommonCallback writes the decoded words; the second one is for the date and time request.
    /* 08 */ void *mBuffer[2];
    /* 10 */ void *mCallbackArg;
    // Which request is in flight.
    /* 14 */ u32 mSequence;
    // Nonzero between sending a status register write and its reply.
    /* 18 */ u32 mIndex;
    // Called without arguments when command 0x30 arrives.
    /* 1c */ RTCInterrupt mInterrupt;
    // Result of the last waiting call.
    /* 20 */ RTCResult mCommonResult;
} RTCWork;

extern RTCWork rtcWork;

BOOL SendReadDateTimeCommand(void);
BOOL RTCi_WriteRawStatus2Async(void);
BOOL RtcSendPxiCommand(u32 command);
void RTC_Init(void);
s32 GetDateAndTimeAsync(void *date, void *time, RTCCallback callback, void *callbackArg);
