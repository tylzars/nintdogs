#pragma once

#include "types.h"

// sample level above which the microphone input counts as loud
#define MIC_LOUD_PEAK 0x5dc0

struct MicBlowResult {
    /* 0 */ BOOL mShortEnded;
    /* 4 */ BOOL mSustained;
    /* 8 */ u16 mPeak;
    /* a */ u16 mSoundFrames;
};

extern s16 *gMicLastPeak;
extern BOOL gMicPrevBlockLoud;
extern s16 *gMicNextSample;
extern s32 gMicRunPeakLevel;
extern struct MicBlowResult gMicBlowResult;
extern u8 gMicPeakGapCounts[];

struct MicBlowResult *CheckMicBlow(void);
void AnalyzeMicBlow(s16 *samples, s32 count, struct MicBlowResult *result);
