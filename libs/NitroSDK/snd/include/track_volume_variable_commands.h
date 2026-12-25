#pragma once

#include "types.h"

void SND_SetPlayerLocalVariable(int playerNo, int varNo, int var);
void SND_SetPlayerGlobalVariable(u32 varNo, u32 var);
void SND_SetTrackVolume(int playerNo, u32 trackBitMask, int volume);
