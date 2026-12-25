#include "dma_halfword_fill.h"
#include "registers.h"
#include "card_enable_and_result.h"
#include "dma_transfer_start_and_card_reboot.h"

static inline void WaitDmaIdle(s32 dmaNo) {
    vu32 *dmaCnt = &reg_MI_DMA0SAD + (dmaNo * 3 + 2);

    while (*dmaCnt & 0x80000000) {
    }
}

void RunDmaFill16(s32 dmaNo, void *dest, s32 data, u32 size) {
    s32 enabled;

    if (size == 0) {
        return;
    }
    WaitDmaIdle(dmaNo);
    enabled = OS_DisableInterrupts();
    (&reg_MI_DMA0_CLR_DATA)[dmaNo] = data;
    StartDmaTransferAndChannel0DummyWithoutIrqDisable(dmaNo, (u32) & (&reg_MI_DMA0_CLR_DATA)[dmaNo], (u32) dest,
                                                      (size >> 1) | 0x81000000);
    OS_RestoreInterrupts(enabled);
    WaitDmaIdle(dmaNo);
}
