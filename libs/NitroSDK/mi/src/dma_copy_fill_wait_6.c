#include "dma_copy_fill_wait_6.h"
#include "code_0207ed20.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "registers.h"
#include "code_02065194.h"
#include "card_block_read_and_reset_boot.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);
void StartDmaTransferWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control);

void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(u32), u32 arg) {
    u32 enabled;

    if (size == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    MI_WaitDma(dmaNo);
    if (callback != NULL) {
        OSi_EnterDmaCallback(dmaNo, callback, arg);
        enabled = OS_DisableInterrupts();
        *(vu32 *) ((u32) &reg_MI_DMA0_CLR_DATA + dmaNo * 4) = data;
        StartDmaTransferWithoutIrqDisable(dmaNo, 0x040000e0 + dmaNo * 4, (u32) dest, (size >> 2) | 0xc5000000);
        OS_RestoreInterrupts(enabled);
    } else {
        enabled = OS_DisableInterrupts();
        *(vu32 *) ((u32) &reg_MI_DMA0_CLR_DATA + dmaNo * 4) = data;
        StartDmaTransferWithoutIrqDisable(dmaNo, 0x040000e0 + dmaNo * 4, (u32) dest, (size >> 2) | 0x85000000);
        OS_RestoreInterrupts(enabled);
    }
}
