#include "card_block_read_and_reset_boot.h"
#include "registers.h"

void StartDmaTransferWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control) {
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[0] = source;
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[1] = destination;
    ((vu32 *) ((u8 *) &reg_MI_DMA0SAD + channelIndex * 12))[2] = control;
}
