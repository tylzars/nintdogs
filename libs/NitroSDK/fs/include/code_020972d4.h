#pragma once

#include "microphone_auto_sampling_start.h"

struct MicSampleBlock {
    /* 0 */ s16 mSampleCount;
    /* 2 */ s16 mPeakIndex;
    /* 4 */ s16 mPeak;
    /* 6 */ s16 mSamples[501];
};

extern u8 gMicBlockClearPending;
extern s32 gMicAmpGain;
extern u8 gMicMuteTimer;
extern s16 *gMicReadPos;
extern s32 gMicSkipTimer;
extern BOOL gMicInitialized;
extern BOOL gMicSampling;
extern MICAutoParam gMicAutoParam;
extern struct MicSampleBlock gMicSampleBlock;

MICAutoParam *InitMicSampling(s16 *buffer, s32 size);
s32 SetMicSampleRate(u32 samplesPerSecond);
void StartMicSampling(void);
void StopMicSampling(void);
void SuspendMicInput(void);
void ResumeMicInput(void);
struct MicSampleBlock *ReadMicSamples(void);
struct MicSampleBlock *GetMicSamples(void);
void SetMicAmpGain(s32 gain);
BOOL IsMicSampling(void);
