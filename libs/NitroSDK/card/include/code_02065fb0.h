#pragma once

#include "card_rom_read_and_dma.h"

void CARDi_OnReadCard(void);
s32 CARDi_TryReadCardDma(RomStat *romStat);
void IC_InvalidateRange(void *a0, u32 a1);
s32 OS_GetDTCMAddress(void);
