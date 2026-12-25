#pragma once

#include "code_020c5b88.h"

extern SNDSharedWork *SNDi_SharedWork;

s32 SND_GetPlayerStatus(void);
s16 SND_GetPlayerLocalVariable(s32 playerNo, s32 varNo);
u32 SNDi_GetFinishedCommandTag(void);
