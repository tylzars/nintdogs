#pragma once

#include "registers.h"

#define reg_GX_VRAMCNT_WRAM (*(vu8 *) 0x04000247)

#ifdef __cplusplus
extern "C" {
#endif

void MI_SetWramBank(u32 bank);
void MIi_CheckDma0SourceAddress(u32 dmaNo, const void *src, u32 size, u32 dir);
void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType);
void MI_StopDma(u32 dmaNo);
void MI_WaitDma(u32 dmaNo);
void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(u32), u32 arg);

#ifdef __cplusplus
}
#endif
