#pragma once

#include "types.h"
#include "card_rom_read_and_dma.h"

void IC_InvalidateRange(void *a0, u32 a1);
s32 OS_GetDTCMAddress(void);

s32 CARDi_TryReadCardDma(RomStat *romStat);
void CARDi_OnReadCard(void);
