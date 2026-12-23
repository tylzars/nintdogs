#pragma once

#include "types.h"
#include "code_020701bc.h"

#define STRM_STATUS_SETUP 0
#define STRM_STATUS_INTERRUPT 1

typedef void (*NNSSndStrmCallback)(s32 status, s32 numChannels, void *buffer[], u32 len, u32 format, void *arg);

// A stream. mActiveFlag is set while it is set up, mStartFlag while its timers run.
typedef struct NNSSndStrm {
    /* 00 */ u8 mLink[8];
    /* 08 */ PMSleepCallbackInfo mPreSleepInfo;
    /* 14 */ PMSleepCallbackInfo mPostSleepInfo;
    /* 20 */ u32 mFormat;
    /* 24 */ s32 mActiveFlag : 1;
    /* 24 */ s32 mStartFlag : 1;
    /* 24 */ s32 mUnk_24_2 : 30;
    /* 28 */ u32 mChBufLen;
    /* 2c */ s32 mInterval;
    /* 30 */ NNSSndStrmCallback mCallback;
    /* 34 */ void *mCallbackArg;
    /* 38 */ s32 mCurBuffer;
    /* 3c */ s32 mVolume;
    /* 40 */ s32 mAlarmNo;
    /* 44 */ u32 mChBitMask;
    /* 48 */ s32 mNumChannels;
    /* 4c */ u8 mChannelNo[0x10];
} NNSSndStrm;

// A stream channel: its buffer and its volume.
typedef struct NNSSndStrmChannel {
    /* 00 */ void *mBuffer;
    /* 04 */ s32 mVolume;
} NNSSndStrmChannel;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);
void ShutdownStrm(NNSSndStrm *stream);
void ForceStopStrm(NNSSndStrm *stream);
void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume);
void NNS_SndStrmStop(NNSSndStrm *stream);
void NNS_SndStrmStart(NNSSndStrm *stream);
void NNS_SndStrmFreeChannel(NNSSndStrm *stream);

#ifdef __cplusplus
}
#endif
