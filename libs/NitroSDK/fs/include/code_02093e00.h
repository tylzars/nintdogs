#pragma once

#include "types.h"

struct VoicePattern;
struct VoiceSampleInfo;
struct VoiceSpectrum;
struct VoiceDictionary;
struct VoiceEntry;

struct VoiceSampleInfo {
    /* 0 */ s32 mSampleCount;
    /* 4 */ s16 mPeak;
};

struct VoiceSpectrum {
    /* 00 */ s32 mBins[1];
    /* 04 */ s32 mBin1;
    /* 08 */ s32 mBin2;
    /* 0c */ s32 mBin3;
    /* 10 */ s32 pad_10[9];
    /* 34 */ s32 mBin13;
    /* 38 */ s32 mBin14;
    /* 3c */ s32 mBin15;
    /* 40 */ s32 pad_40[13];
    /* 74 */ s32 mBin29;
    /* 78 */ s32 mBin30;
    /* 7c */ s32 mBin31;
};

struct VoiceEntry {
    /* 00 */ s32 mEnabled;
    /* 04 */ s32 mRecorded;
    /* 08 */ s32 mShift;
    /* 0c */ s32 mEnvelopeScore;
    /* 10 */ s32 mScore;
    /* 14 */ struct VoicePattern *mPattern;
};

extern struct VoiceSpectrum gVoiceSpectrum;
extern s32 gVoiceMagnitudes[];
extern s32 gBitReversal[];
extern s32 gFftImag[];
extern s32 gFftReal[];

s32 NormalizeVoiceSamples(s16 *samples, u32 sampleCount, s32 gate, s32 knownPeak);
void FindVoiceSpan(s16 *samples, s32 sampleCount, s32 *start, s32 *length);
s32 TrimVoiceSamples(s16 *samples, s32 *sampleCount, s32 gate, s32 peak);
void ClearVoiceEntry(struct VoiceEntry *entry);
void ComputeVoiceSpectrum(s16 *samples);
void InitBitReversal(void);
void BuildBitReversal(s32 *table, s32 size);
BOOL EraseVoiceEntry(struct VoiceDictionary **dictionary, u32 entryIndex);
s32 StoreVoiceEntry();
s32 BuildVoiceInput(struct VoiceEntry *input, s16 *samples, s32 *sampleCount, s32 gate, s16 peak);
