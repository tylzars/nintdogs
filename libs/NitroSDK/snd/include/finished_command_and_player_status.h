#pragma once

#include "types.h"

extern const s16 gVolumeDecibelTable[128];

u16 SND_CalcChannelVolume(s32 dB);
