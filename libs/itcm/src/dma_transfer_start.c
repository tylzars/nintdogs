#include "dma_transfer_start.h"
#include "registers.h"
#include "card_enable_and_result.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

void StartDmaTransfer(u32 channelIndex, const void *source, u32 destination, u32 control) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[0] = (u32) source;
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[1] = destination;
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[2] = control;
    OS_RestoreInterrupts(enabled);
}

void StartDmaTransferAndChannel0Dummy(u32 channelIndex, u32 source, u32 destination, u32 control) {
    u32 enabled;
    vu32 *channelRegs;

    enabled = OS_DisableInterrupts();
    channelRegs = (vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12);
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[0] = source;
    channelRegs[1] = destination;
    channelRegs[2] = control;
    // Channel 0 is overwritten with a dummy transfer, after two register reads.
    reg_MI_DMA0SAD;
    reg_MI_DMA0SAD;
    if (channelIndex == 0) {
        channelRegs[0] = 0;
        channelRegs[1] = 0;
        channelRegs[2] = 0x81400001;
    }
    OS_RestoreInterrupts(enabled);
}
