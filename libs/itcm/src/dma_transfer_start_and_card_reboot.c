#include "dma_transfer_start_and_card_reboot.h"
#include "registers.h"

void StartDmaTransferAndChannel0DummyWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control) {
    vu32 *channelRegs;

    channelRegs = (vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12);
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[0] = source;
    channelRegs[1] = destination;
    channelRegs[2] = control;
    reg_MI_DMA0SAD;
    reg_MI_DMA0SAD;
    if (channelIndex == 0) {
        channelRegs[0] = 0;
        channelRegs[1] = 0;
        channelRegs[2] = 0x81400001;
    }
    reg_MI_DMA0SAD;
    reg_MI_DMA0SAD;
}
