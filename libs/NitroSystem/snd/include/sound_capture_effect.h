#pragma once

#include "types.h"
#include "code_020703a4.h"

#define SOUND_CAPTURE_CHANNEL_BITS 0xa
#define SOUND_CAPTURE_UNIT_BITS 0x3
typedef void (*NNSSndCaptureCallback)(void *bufferL, void *bufferR, u32 len, u32 format, void *arg);

typedef struct CaptureParam {
    /* 00 */ u32 mActiveFlag;
    /* 04 */ u32 mType;
    /* 08 */ u32 mFormat;
    /* 0c */ u8 *mBufferL;
    /* 10 */ u8 *mBufferR;
    /* 14 */ u32 mBufLen;
    /* 18 */ s32 mCurBuffer;
    /* 1c */ u32 mChBitMask;
    /* 20 */ u32 mPlayChBitMask;
    /* 24 */ u32 mCapBitMask;
    /* 28 */ s32 mAlarmNo;
    /* 2c */ s32 mInterval;
    /* 30 */ NNSSndCaptureCallback mCallback;
    /* 34 */ void *mCallbackArg;
    /* 38 */ NNSSndFader mFader;
    /* 48 */ u32 mFadeOutFlag;
    /* 4c */ s32 mVolume;
} CaptureParam;
void InitCaptureState(void);
extern s32 sCaptureClearedWord;
