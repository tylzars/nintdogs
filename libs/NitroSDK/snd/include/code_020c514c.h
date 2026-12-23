#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetTrackVolume(int playerNo, u32 trackBitMask, int volume);
void SND_SetPlayerGlobalVariable(u32 a, u32 b);
void SND_SetPlayerLocalVariable(int playerNo, int varNo, int var);

#ifdef __cplusplus
}
#endif
