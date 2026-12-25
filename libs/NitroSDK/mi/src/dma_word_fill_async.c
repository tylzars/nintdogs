#include "dma_word_fill_async.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "dma_async_copy_control.h"
#include "registers.h"
#include "card_enable_and_result.h"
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
