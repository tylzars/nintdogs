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
    /* 18 */ u32 mBlockSize;
    /* 1c */ s32 mCurBuffer;
    /* 20 */ u32 mChBitMask;
    /* 24 */ u32 mPlayChBitMask;
    /* 28 */ u32 mCapBitMask;
    /* 2c */ s32 mAlarmNo;
    /* 30 */ s32 mInterval;
    /* 34 */ NNSSndCaptureCallback mCallback;
    /* 38 */ void *mCallbackArg;
    /* 3c */ NNSSndFader mFader;
    /* 4c */ u32 mFadeOutFlag;
    /* 50 */ s32 mVolume;
} CaptureParam;
#ifdef __cplusplus
extern "C" {
#endif

void InitCaptureState(void);

#ifdef __cplusplus
}
#endif
extern s32 sCaptureClearedWord;
