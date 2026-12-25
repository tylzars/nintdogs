#pragma once

#include "types.h"
#include "code_02093e00.h"
#include "code_0207d4dc.h"
#include "code_02001fb8.h"

struct MicSampleBlock;
struct MicSampleBlock *GetMicSamples(void);
BOOL IsMicSampling(void);
s32 SetMicSampleRate(u32 samplesPerSecond);
void SuspendMicInput(void);
void ResumeMicInput(void);
