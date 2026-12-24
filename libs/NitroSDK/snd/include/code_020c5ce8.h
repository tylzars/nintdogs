#pragma once

#include "types.h"
#include "code_020c5b88.h"

extern SNDSharedWork *SNDi_SharedWork;

u32 SNDi_GetFinishedCommandTag(void);
s16 SND_GetPlayerLocalVariable(s32 playerNo, s32 varNo);
s32 SND_GetPlayerStatus(void);
