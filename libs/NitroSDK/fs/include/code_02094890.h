#pragma once

#include "code_02093e00.h"
#include "code_02071e20.h"

// Capture states of the voice recognizer (gVoiceState)
#define VOICE_STATE_RECORD_WAIT 0
#define VOICE_STATE_RECORDING 1
#define VOICE_STATE_LISTENING 2
#define VOICE_STATE_CAPTURING 4
#define VOICE_STATE_LESSON_LISTENING 5
#define VOICE_STATE_LESSON_CAPTURING 6

struct VoiceMatch {
    /* 0 */ s32 mEntryIndex;
    /* 4 */ s32 mEnvelopeScore;
    /* 8 */ s32 mScore;
    /* c */ s32 mRankScore;
};

struct VoiceResult {
    /* 00 */ struct VoiceMatch mMatches[8];
    /* 80 */ s32 mMatchCount;
    /* 84 */ s32 mError;
};

struct VoiceDictionary {
    /* 00 */ u32 mEntryCount;
    /* 04 */ s32 mScoreMargin;
    /* 08 */ struct VoiceResult mResult;
    /* 90 */ struct VoiceEntry *mInput;
    /* 94 */ struct VoiceEntry mEntries[1];
};

struct VoiceBandStats {
    /* 00 */ s32 mLowSum;
    /* 04 */ s32 mHighSum;
    /* 08 */ s32 mLowMax;
    /* 0c */ s32 mHighMax;
    /* 10 */ s32 mTotalSum;
    /* 14 */ u32 mMidSum;
    /* 18 */ s32 mTopMax;
};

struct MicBlowResult {
    /* 0 */ s32 mShortEnded;
    /* 4 */ s32 mSustained;
    /* 8 */ u16 mPeak;
    /* a */ u16 mSoundFrames;
};

struct MicSampleBlock {
    /* 0 */ s16 mSampleCount;
    /* 2 */ s16 mPeakIndex;
    /* 4 */ s16 mPeak;
    /* 6 */ s16 mSamples[501];
};

extern u32 gVoiceGroupSize;
extern NNSFndHeapHandle gVoiceHeap;
extern struct VoiceEntry *gVoiceInput;
extern s32 data_021545dc;

void InitVoiceMatcher(void *buffer, u32 size);
BOOL CreateVoiceDictionary(struct VoiceDictionary **dictionary, u32 entryCount);
void ClearVoiceDictionaryPointer(struct VoiceDictionary **dictionary);
void CopyInputToVoiceEntry(struct VoiceDictionary **dictionary, u32 entryIndex);
void ResetVoiceResult(struct VoiceResult *result);
void NopVoiceRecognizer(s32 a0);
struct VoiceResult *MatchVoiceInput(struct VoiceEntry *input, struct VoiceDictionary *dictionary);
