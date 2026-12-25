#include "geometry_command_dma_send.h"
#include "geometry_command_dma_fast.h"
#include "card_enable_and_result.h"
#include "geometry_fifo_dma_callback.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "interrupt_handler_getter.h"
#include "interrupt_handler_setter.h"
#include "dma_async_copy_control.h"
#include "registers.h"

void MI_SendGXCommandAsync(u32 dmaNo, void *src, u32 commandLength, void (*callback)(), u32 arg) {
    u32 enabled;

    if (commandLength == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    while (MIi_GXDmaParams.mIsBusy) {
    }
    while ((((reg_G3X_GXSTAT & 0x7000000) >> 24) & 2) == 0) {
    }
    MIi_GXDmaParams.mIsBusy = TRUE;
    MIi_GXDmaParams.mDmaNo = dmaNo;
    MIi_GXDmaParams.mSrc = src;
    MIi_GXDmaParams.mLength = commandLength;
    MIi_GXDmaParams.mCallback = callback;
    MIi_GXDmaParams.mArg = arg;
    MIi_CheckDma0SourceAddress(dmaNo, src, commandLength, 0);
    MI_WaitDma(dmaNo);
    enabled = OS_DisableInterrupts();
    MIi_GXDmaParams.mFifoCond = (reg_G3X_GXSTAT & 0xc0000000) >> 30;
    MIi_GXDmaParams.mFifoFunc = OS_GetIrqFunction(0x200000);
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x40000000;
    OS_SetIrqFunction(0x200000, MIi_FIFOCallback);
    OS_EnableIrqMask(0x200000);
    MIi_FIFOCallback();
    OS_RestoreInterrupts(enabled);
}
