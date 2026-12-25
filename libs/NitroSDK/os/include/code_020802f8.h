#pragma once

#include "types.h"

extern s32 OSi_MainExArenaEnabled;
extern char SDK_SYS_STACKSIZE[];
extern char SDK_IRQ_STACKSIZE[];

void *GetInitArenaLo(u32 a0);
void *OS_GetInitArenaHi(s32 arenaId);
