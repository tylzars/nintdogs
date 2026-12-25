#include "code_0206c6d8.h"
#include "code_02065194.h"
#include "dma_transfer_start_and_card_reboot.h"

static inline void WaitDmaIdle(s32 dmaNo) {
    vu32 *dmaCnt = (vu32 *) 0x40000b0 + (dmaNo * 3 + 2);

    while ((*dmaCnt & 0x80000000) != 0) {
    }
}

void RunDmaFill16(s32 dmaNo, void *dest, s32 data, u32 size) {
    s32 enabled;

    if (size == 0) {
        return;
    }
    WaitDmaIdle(dmaNo);
    enabled = OS_DisableInterrupts();
    ((vu32 *) 0x40000e0)[dmaNo] = data;
    StartDmaTransferAndChannel0DummyWithoutIrqDisable(dmaNo, (u32) (&((vu32 *) 0x40000e0)[dmaNo]), (u32) dest,
                                                      (size >> 1) | 0x81000000);
    OS_RestoreInterrupts(enabled);
    WaitDmaIdle(dmaNo);
}
