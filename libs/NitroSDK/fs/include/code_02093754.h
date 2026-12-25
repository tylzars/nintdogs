#pragma once

#include "types.h"
#include "code_0209295c.h"

struct VoicePattern;

struct VoicePattern {
    /* 00 */ u16 mSampleCount;
    /* 02 */ u16 mVersion;
    /* 04 */ u16 mUpperEnvelope[48];
    /* 64 */ u16 mLowerEnvelope[48];
    /* c4 */ struct VoiceBandFrame mBandLevels[30];
};

void ComputeVoiceBandLevelsWrapper();
s32 CompareVoiceEnvelopes(struct VoicePattern *input, struct VoicePattern *entry, s32 *bestShift);
s32 ScoreVoiceEnvelope(struct VoiceEntry *input, struct VoiceEntry *entry);
BOOL ComputeVoiceEnvelope(struct VoicePattern *pattern, s16 *samples, s32 sampleCount);
