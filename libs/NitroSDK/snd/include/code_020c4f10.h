#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_SetTrackMuteEx(int playerNo, u32 trackBitMask, int mute);

#ifdef __cplusplus
}
#endif
