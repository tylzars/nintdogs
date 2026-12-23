#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetupCapture(int capture, int format, void *buffer, u32 length, u32 loopFlag, u32 in, u32 out);

#ifdef __cplusplus
}
#endif
