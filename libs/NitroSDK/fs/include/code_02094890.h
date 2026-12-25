#pragma once

#include "types.h"
#include "code_02093e00.h"
#include "code_0207d4dc.h"

struct VoiceResult;
struct VoicePattern;
struct VoiceMatch;
struct VoiceEntry;
struct VoiceDictionary;
struct VoiceBandStats;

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

extern u32 gVoiceGroupSize;
extern s32 gLowSumNumerators[];
extern u32 gLowSumDenominators[];
extern u32 gBin1Divisors[];
extern u32 gBin2Divisors[];
extern NNSFndHeapHandle gVoiceHeap;
extern struct VoiceEntry *gVoiceInput;
extern s32 data_021545dc;
extern s16 gRecordPeak;
extern s16 *gRecordPos;
extern s32 gStrictDetectTimer;
extern s16 *gVoiceEndPos;
extern s32 gVoiceSampling;
extern s32 gUseMaxMicGain;
extern s32 gRecordedSampleCount;
extern s16 *gRecordSamples;
extern struct VoiceDictionary *gVoiceDictionaries[];
extern struct VoiceDictionary *gVoiceDictionaryRefs[];
extern struct VoiceBandStats gVoiceBandStats;

struct VoiceResult *MatchVoiceInput(struct VoiceEntry *input, struct VoiceDictionary *dictionary);
void NopVoiceRecognizer(s32 a0);
void ResetVoiceResult(struct VoiceResult *result);
void CopyInputToVoiceEntry(struct VoiceDictionary **dictionary, u32 entryIndex);
void ClearVoiceDictionaryPointer(struct VoiceDictionary **dictionary);
BOOL CreateVoiceDictionary(struct VoiceDictionary **dictionary, u32 entryCount);
void InitVoiceMatcher(void *buffer, u32 size);

extern s32 gVoiceResultMask;
extern s32 gActiveVoiceMask;
extern s32 gVoiceEntryMasks[];
extern struct VoiceResult gReadyVoiceResults[];
extern s32 gVoiceMagnitudes[];
extern s32 gFftImag[];
extern s32 gFftReal[];
// Capture states of the voice recognizer (gVoiceState)
#define VOICE_STATE_RECORD_WAIT 0
#define VOICE_STATE_RECORDING 1
#define VOICE_STATE_LISTENING 2
#define VOICE_STATE_CAPTURING 4
#define VOICE_STATE_LESSON_LISTENING 5
#define VOICE_STATE_LESSON_CAPTURING 6

extern s32 gVoiceSkipTimer;
extern s16 *gLateSoundPos;
extern s32 data_02154620;
extern u32 gCaptureNoiseLevel;
extern u32 gVoiceNoiseLevel;
extern s32 gVoiceSoundLevel;
extern s32 gQuietChunkCount;
extern s32 gQuietLevelSum;
extern s16 gCapturePeakFloor;
extern s16 gCapturePeak;
extern struct VoiceResult gVoiceResults[];

struct NNSSndSeqPlayer;

struct WaveData;

extern s32 gVoiceStatus;
extern s8 gCaptureChunkCount;
extern u8 gVoiceState;
extern s8 gShortSoundTimer;
extern s16 data_02154600;
extern struct WaveData *gRecordWave;
extern struct NNSSndSeqPlayer *gPlaybackHandle;
extern s32 gPendingVoiceMask;
extern u32 gNoiseChunkCount;

#include "code_02001fb8.h"

struct MicBlowResult;
struct MicSampleBlock;
struct MicRecognizer;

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

extern u32 gLessonVoiceMask;
extern u8 gMicBlockClearPending;
extern s32 gMicAmpGain;
extern s16 gCaptureStartPeak;
extern s32 data_02154628;
extern s16 *gMicBuffer;
extern s32 data_02154630;
extern s32 gResumeSampling;
extern s32 gVoicePaused;
extern s16 *gMicLastPeak;
extern BOOL gMicPrevBlockLoud;
extern s16 *gMicNextSample;
extern s32 gMicRunPeakLevel;
extern struct MicBlowResult gMicBlowResult;
extern u8 gMicPeakGapCounts[];
extern u8 gMicMuteTimer;
extern s16 *gMicReadPos;
extern s32 gMicSkipTimer;
extern BOOL gMicInitialized;
extern BOOL gMicSampling;
extern MICAutoParam gMicAutoParam;
extern struct MicSampleBlock gMicSampleBlock;

extern s32 gShortBitReversal[32];
