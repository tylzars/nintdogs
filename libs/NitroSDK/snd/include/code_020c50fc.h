#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetTrackPan(int playerNo, u32 trackBitMask, int pan);
void SND_SetTrackPitch(int playerNo, u32 trackBitMask, int pitch);

#ifdef __cplusplus
}
#endif
