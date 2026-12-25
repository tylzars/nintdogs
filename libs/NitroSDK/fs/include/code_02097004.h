#pragma once

#include "types.h"

struct MicBlowResult;

// sample level above which the microphone input counts as loud
#define MIC_LOUD_PEAK 0x5dc0

extern s16 *gMicLastPeak;
extern BOOL gMicPrevBlockLoud;
extern s16 *gMicNextSample;
extern s32 gMicRunPeakLevel;
extern struct MicBlowResult gMicBlowResult;
extern u8 gMicPeakGapCounts[];

struct MicBlowResult *CheckMicBlow(void);
void AnalyzeMicBlow(s16 *samples, s32 count, struct MicBlowResult *result);
