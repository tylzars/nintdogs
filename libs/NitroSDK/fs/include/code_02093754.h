#pragma once

#include "types.h"

struct VoiceEntry;

struct VoiceBandFrame {
    /* 0 */ u8 mLevels[4];
};

struct VoicePattern {
    /* 00 */ u16 mSampleCount;
    /* 02 */ u16 mVersion;
    /* 04 */ u16 mUpperEnvelope[48];
    /* 64 */ u16 mLowerEnvelope[48];
    /* c4 */ struct VoiceBandFrame mBandLevels[30];
};

BOOL ComputeVoiceEnvelope(struct VoicePattern *pattern, s16 *samples, s32 sampleCount);
s32 ScoreVoiceEnvelope(struct VoiceEntry *input, struct VoiceEntry *entry);
s32 CompareVoiceEnvelopes(struct VoicePattern *input, struct VoicePattern *entry, s32 *bestShift);
void ComputeVoiceBandLevelsWrapper();
