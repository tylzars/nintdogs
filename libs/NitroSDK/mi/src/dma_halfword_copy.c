#include "dma_halfword_copy.h"
#include "registers.h"
#include "dma_async_copy_control.h"
#include "dma_transfer_start.h"

void StartDmaTransferAndChannel0Dummy(u32 channelIndex, u32 source, u32 destination, u32 control);
void MIi_CheckDma0SourceAddress(u32 dmaNo, const void *src, u32 size, u32 dir);

void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCnt;

    if (size == 0) {
        return;
    }
    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0);
    dmaCnt = &reg_MI_DMA0SAD + (dmaNo * 3 + 2);
    while (*dmaCnt & 0x80000000) {
    }
    StartDmaTransferAndChannel0Dummy(dmaNo, (u32) src, (u32) dest, (size >> 1) | 0x80000000);
    while (*dmaCnt & 0x80000000) {
    }
}
