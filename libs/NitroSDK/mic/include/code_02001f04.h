#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 MIC_StopAutoSampling(void);
u32 MIC_StopAutoSamplingAsync(void (*callback)(u32, u32), u32 arg);

#ifdef __cplusplus
}
#endif
