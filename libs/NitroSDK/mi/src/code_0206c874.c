#include "code_0206c874.h"
#include "code_01ffdbd0.h"
#include "code_0207ed20.h"
#include "dma_and_halfword_copy_and_fill.h"

extern MIiGXDmaParams MIi_GXDmaParams;

void MI_SendGXCommandAsyncFast(u32 dmaNo, void *src, u32 commandLength, void (*callback)(u32), u32 arg) {
    if (commandLength == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    while (MIi_GXDmaParams.mIsBusy != 0) {
    }
    MIi_GXDmaParams.mIsBusy = 1;
    MIi_GXDmaParams.mDmaNo = dmaNo;
    MIi_GXDmaParams.mCallback = callback;
    MIi_GXDmaParams.mArg = arg;
    MIi_CheckAnotherAutoDMA(dmaNo, 0x38000000);
    MIi_CheckDma0SourceAddress(dmaNo, src, commandLength, 0);
    MI_WaitDma(dmaNo);
    OSi_EnterDmaCallback(dmaNo, MIi_DMAFastCallback, 0);
    StartDmaTransfer(dmaNo, src, 0x04000400, 0xfc400000 | (commandLength >> 2));
}

void MIi_DMAFastCallback(u32 arg) {
    u32 b;
    MIi_GXDmaParams.mIsBusy = 0;
    b = MIi_GXDmaParams.mArg;
    if (MIi_GXDmaParams.mCallback == 0) {
        return;
    }
    MIi_GXDmaParams.mCallback(b);
}
