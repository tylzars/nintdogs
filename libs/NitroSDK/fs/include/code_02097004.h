#pragma once

#include "types.h"
#include "code_02093e00.h"
#include "code_0207d4dc.h"
#include "code_02001fb8.h"

struct MicSampleBlock;
// sample level above which the microphone input counts as loud
#define MIC_LOUD_PEAK 0x5dc0
struct MicBlowResult;
MICAutoParam *InitMicSampling(s16 *buffer, s32 size);
void StartMicSampling(void);
void StopMicSampling(void);
struct MicSampleBlock *ReadMicSamples(void);
void SetMicAmpGain(s32 gain);
struct MicBlowResult *CheckMicBlow(void);
void AnalyzeMicBlow(s16 *samples, s32 count, struct MicBlowResult *result);
