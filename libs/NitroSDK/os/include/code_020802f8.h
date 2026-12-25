#pragma once

#include "types.h"

extern BOOL OSi_MainExArenaEnabled;
extern char SDK_SYS_STACKSIZE[];
extern char SDK_IRQ_STACKSIZE[];

void *OS_GetInitArenaHi(s32 arenaId);
void *GetInitArenaLo(u32 arenaId);
