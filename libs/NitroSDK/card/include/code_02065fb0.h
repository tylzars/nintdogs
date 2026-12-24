#pragma once

#include "types.h"
#include "card_rom_read_and_dma.h"

void IC_InvalidateRange(void *a0, u32 a1);
s32 OS_GetDTCMAddress(void);

s32 func_02065fb0(RomStat *a0);
void func_02066104(void);
