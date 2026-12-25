#include "geometry_command_dma_fast.h"
#include "dma_transfer_start.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "dma_async_copy_control.h"

MIiGXDmaParams MIi_GXDmaParams;

void MI_SendGXCommandAsyncFast(u32 dmaNo, void *src, u32 commandLength, void (*callback)(u32), u32 arg) {
    if (commandLength == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    while (MIi_GXDmaParams.mIsBusy) {
    }
    MIi_GXDmaParams.mIsBusy = TRUE;
    MIi_GXDmaParams.mDmaNo = dmaNo;
    MIi_GXDmaParams.mCallback = callback;
    MIi_GXDmaParams.mArg = arg;
    MIi_CheckAnotherAutoDMA(dmaNo, 0x38000000);
    MIi_CheckDma0SourceAddress(dmaNo, src, commandLength, 0);
    MI_WaitDma(dmaNo);
    OSi_EnterDmaCallback(dmaNo, MIi_DMAFastCallback, 0);
    StartDmaTransfer(dmaNo, src, GXFIFO_ADDR, 0xfc400000 | (commandLength >> 2));
}

void MIi_DMAFastCallback(u32 arg) {
    u32 callbackArg;

    MIi_GXDmaParams.mIsBusy = FALSE;
    callbackArg = MIi_GXDmaParams.mArg;
    if (MIi_GXDmaParams.mCallback == NULL) {
        return;
    }
    MIi_GXDmaParams.mCallback(callbackArg);
}
