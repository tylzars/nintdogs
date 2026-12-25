#pragma once

#include "card_rom_read_and_dma.h"

void CARDi_OnReadCard(void);
s32 CARDi_TryReadCardDma(RomStat *romStat);
void IC_InvalidateRange(void *startAddr, u32 nBytes);
s32 OS_GetDTCMAddress(void);
