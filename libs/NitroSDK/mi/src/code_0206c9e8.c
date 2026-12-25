#include "code_0206c9e8.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_01ffdbd0.h"
#include "code_0207ed20.h"
#include "code_0206c874.h"
#include "dma_copy_fill_wait_5.h"

void MIi_DMACallback(u32 arg);

void MIi_FIFOCallback(void) {
    u8 *src;
    u32 length;

    length = MIi_GXDmaParams.mLength;
    if (length == 0) {
        return;
    }
    if (length >= 0x1d8) {
        length = 0x1d8;
    }
    src = MIi_GXDmaParams.mSrc;
    MIi_GXDmaParams.mLength -= length;
    MIi_GXDmaParams.mSrc = src + length;
    if (MIi_GXDmaParams.mLength == 0) {
        OSi_EnterDmaCallback(MIi_GXDmaParams.mDmaNo, MIi_DMACallback, 0);
        StartDmaTransfer(MIi_GXDmaParams.mDmaNo, src, GXFIFO_ADDR, 0xc4400000 | (length >> 2));
        OS_ResetRequestIrqMask(0x200000);
        return;
    }
    StartDmaTransfer(MIi_GXDmaParams.mDmaNo, src, GXFIFO_ADDR, 0x84400000 | (length >> 2));
    OS_ResetRequestIrqMask(0x200000);
}
