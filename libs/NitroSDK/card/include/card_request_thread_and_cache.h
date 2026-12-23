#pragma once

#include "types.h"
#include "card_rom_read_and_dma.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 ReadFromCache(RomStat *romStat);

#ifdef __cplusplus
}
#endif
