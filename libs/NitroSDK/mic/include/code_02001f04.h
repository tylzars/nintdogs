#pragma once

#include "types.h"

u32 MIC_StopAutoSamplingAsync(void (*callback)(u32, u32), u32 arg);
u32 MIC_StopAutoSampling(void);
