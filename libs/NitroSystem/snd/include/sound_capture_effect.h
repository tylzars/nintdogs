#pragma once

#include "sound_capture_state_init.h"
#include "blocking_message_queue.h"

struct EffectInfo {
    /* 00 */ CaptureParam *mCap;
    /* 04 */ s32 mBlockSize;
    /* 08 */ s32 mOffset;
    /* 0c */ void *mBufferL;
    /* 10 */ void *mBufferR;
};

extern s32 sCurEffectInfo;
extern OSMessageQueue sMesgQ;
extern struct EffectInfo sEffectInfoBuffer[];
extern CaptureParam sCapParam;
extern BOOL sIsThreadCreated;

void NNSi_SndCaptureMain(void);
BOOL NNSi_SndCaptureStart(s32 type, void *left, void *right, u32 length, s32 format, u32 input, u32 output, u32 loop,
                          s32 rate, u32 volume, s32 panLeft, s32 panRight, u32 parts, NNSSndCaptureCallback callback,
                          void *callbackArg);
void NNSi_SndCaptureStop(void);
void NNSi_SndCaptureBeginSleep(void);
void NNSi_SndCaptureEndSleep(void);
void AlarmCallback(void *arg);
