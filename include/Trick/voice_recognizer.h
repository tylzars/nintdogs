#pragma once

#include "Trick/voice_dictionary_matcher.h"

struct MicBlowResult;
struct MicRecognizer;
struct VoicePattern;

struct VoiceBandStats {
    /* 00 */ s32 mLowSum;
    /* 04 */ s32 mHighSum;
    /* 08 */ s32 mLowMax;
    /* 0c */ s32 mHighMax;
    /* 10 */ s32 mTotalSum;
    /* 14 */ u32 mMidSum;
    /* 18 */ s32 mTopMax;
};

extern s32 gLowSumNumerators[];
extern u32 gLowSumDenominators[];
extern u32 gBin1Divisors[];
extern u32 gBin2Divisors[];
extern s16 gRecordPeak;
extern s16 *gRecordPos;
extern s32 gStrictDetectTimer;
extern s16 *gVoiceEndPos;
extern BOOL gVoiceSampling;
extern BOOL gUseMaxMicGain;
extern s32 gRecordedSampleCount;
extern s16 *gRecordSamples;
extern struct VoiceDictionary *gVoiceDictionaries[];
extern struct VoiceDictionary *gVoiceDictionaryRefs[];
extern struct VoiceBandStats gVoiceBandStats;

extern s32 gVoiceResultMask;
extern s32 gActiveVoiceMask;
extern s32 gVoiceEntryMasks[];
extern struct VoiceResult gReadyVoiceResults[];

extern s32 gVoiceSkipTimer;
extern s16 *gLateSoundPos;
extern BOOL gIsRecognizeJustRequested;
extern u32 gCaptureNoiseLevel;
extern u32 gVoiceNoiseLevel;
extern s32 gVoiceSoundLevel;
extern s32 gQuietChunkCount;
extern s32 gQuietLevelSum;
extern s16 gCapturePeakFloor;
extern s16 gCapturePeak;
extern struct VoiceResult gVoiceResults[];

extern s32 gVoiceStatus;
extern s8 gCaptureChunkCount;
extern u8 gVoiceState;
extern s8 gShortSoundTimer;
extern s16 gCaptureStartPeakBase;
extern struct WaveData *gRecordWave;
extern struct NNSSndSeqPlayer *gPlaybackHandle;
extern s32 gPendingVoiceMask;
extern u32 gNoiseChunkCount;

extern u32 gLessonVoiceMask;
extern s16 gCaptureStartPeak;
extern s32 data_02154628;
extern s16 *gMicBuffer;
extern BOOL gIsVoiceRecognizerReady;
extern BOOL gResumeSampling;
extern BOOL gVoicePaused;

extern s32 gShortBitReversal[32];

BOOL IsLoudSoundSustained(struct MicBlowResult *sound);
BOOL IsShortLoudSoundEnded(struct MicBlowResult *sound);
void InitVoiceRecognizer(struct MicRecognizer *buffer, s32 size, s32 unused);
void SetVoiceMicGain(s32 setting);
void StartVoicePatternRecording(void);
void StartVoiceListening(void);
void PauseVoiceSampling(void);
void ResumeVoiceSampling(void);
void StartVoiceLessonListening(s32 dogIndex);
void CancelVoiceLesson(void);
void StopVoiceSampling(void);
s32 GetVoiceStatus(void);
s32 GetVoiceLessonStatus(void);
void RestartVoiceListening(void);
BOOL SubmitCapturedVoice(void);
void PlayRecordedVoice(void);
void UpdateVoiceRecognizer(void);
s32 MatchVoiceDictionaries(struct VoiceResult *results, s32 mask, s32 margin);
void SetVoiceEntryMask(s32 dictIndex, s32 mask);
void SetOrToggleVoiceEntryBits(s32 dictIndex, s32 bits, BOOL isSet);
void SetVoiceDictionaryActive(s32 dictIndex, BOOL isActive);
s32 TakeVoiceResult(s32 dictIndex);
BOOL IsStrongVoiceMatch(u32 dogIndex, s32 entryIndex);
void ComputeShortSpectrum(s16 *samples);
BOOL DetectVoiceSound(s16 *samples, s32 *level, s32 noiseLevel);
void AddVoiceEntryFromInput(s32 dogIndex, s32 entryIndex);
s32 AttachVoicePatterns(s32 dogIndex, struct VoicePattern *patterns);
s32 FinishVoicePatternRecording(s32 entryIndex);
BOOL EraseFirstDogVoiceEntry(s32 entryIndex);
