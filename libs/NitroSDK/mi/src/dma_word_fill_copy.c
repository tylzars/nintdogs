#include "dma_word_fill_copy.h"
#include "registers.h"
#include "card_enable_and_result.h"
#include "dma_async_copy_control.h"
#include "code_01ffdbd0.h"
#include "dma_transfer_start_and_card_reboot.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
void StartDmaTransferAndChannel0DummyWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control);
void StartDmaTransferAndChannel0Dummy(u32 channelIndex, u32 source, u32 destination, u32 control);
void MIi_CheckDma0SourceAddress(u32 dmaNo, const void *src, u32 size, u32 dir);

void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size) {
    vu32 *dmaCnt;
    u32 enabled;

    if (size == 0) {
        return;
    }
    dmaCnt = &reg_MI_DMA0SAD + (dmaNo * 3 + 2);
    while (*dmaCnt & 0x80000000) {
    }
    enabled = OS_DisableInterrupts();
    *(&reg_MI_DMA0_CLR_DATA + dmaNo) = data;
    StartDmaTransferAndChannel0DummyWithoutIrqDisable(dmaNo, 0x040000e0 + dmaNo * 4, (u32) dest,
                                                      (size >> 2) | 0x85000000);
    OS_RestoreInterrupts(enabled);
    while (*dmaCnt & 0x80000000) {
    }
}

void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCnt;

    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0);
    if (size == 0) {
        return;
    }
    dmaCnt = &reg_MI_DMA0SAD + (dmaNo * 3 + 2);
    while (*dmaCnt & 0x80000000) {
    }
    StartDmaTransferAndChannel0Dummy(dmaNo, (u32) src, (u32) dest, (size >> 2) | 0x84000000);
    while (*dmaCnt & 0x80000000) {
    }
}
