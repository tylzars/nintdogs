#pragma once

#include "registers.h"

#define MI_DMA_BASE 0x4000000
#define MI_DMA_CNT(n) (*(vu32 *) (MI_DMA_BASE + ((n) * 3 + 2) * 4 + 0xb0))
#define MI_DMA_FILL(n) (*(vu32 *) (MI_DMA_BASE + (n) * 4 + 0xe0))
#define MI_DMA_ENABLE 0x80000000
#define MI_DMA_IF_ENABLE 0x40000000
#define MI_DMA_32BIT 0x04000000
#define MI_DMA_SRC_FIXED 0x01000000
#define MI_DMA0_DUMMY_CNT 0x81400001
#define MI_DMA_START_CARD 0x28000000
#define MI_DMA_REPEAT 0x02000000
#define MI_DMA_AUTO_MODES_ALL 0xffffffff
#define DMA_BASE 0x040000b0
#define GXFIFO_ADDR 0x04000400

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
