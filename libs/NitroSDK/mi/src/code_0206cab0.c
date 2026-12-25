#include "code_0206cab0.h"
#include "code_0206c874.h"
#include "code_02065194.h"
#include "code_0206c9e8.h"
#include "code_0207ed20.h"
#include "code_0207eea0.h"
#include "code_0207ef2c.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "registers.h"
#include "thread_scheduler_2.h"

extern MIiGXDmaParams MIi_GXDmaParams;

void MI_SendGXCommandAsync(u32 dmaNo, void *src, u32 commandLength, void (*callback)(), u32 arg) {
    u32 v1;

    if (commandLength == 0) {
        if (callback != 0) {
            callback(arg);
        }
        return;
    }
    while (MIi_GXDmaParams.mIsBusy != 0) {
    }
    while ((((reg_G3X_GXSTAT & 0x7000000) >> 24) & 2) == 0) {
    }
    MIi_GXDmaParams.mIsBusy = 1;
    MIi_GXDmaParams.mDmaNo = dmaNo;
    MIi_GXDmaParams.mSrc = src;
    MIi_GXDmaParams.mLength = commandLength;
    MIi_GXDmaParams.mCallback = callback;
    MIi_GXDmaParams.mArg = arg;
    MIi_CheckDma0SourceAddress(dmaNo, src, commandLength, 0);
    MI_WaitDma(dmaNo);
    v1 = OS_DisableInterrupts();
    MIi_GXDmaParams.mFifoCond = (reg_G3X_GXSTAT & 0xc0000000) >> 30;
    MIi_GXDmaParams.mFifoFunc = OS_GetIrqFunction(0x200000);
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x40000000;
    OS_SetIrqFunction(0x200000, MIi_FIFOCallback);
    OS_EnableIrqMask(0x200000);
    MIi_FIFOCallback();
    OS_RestoreInterrupts(v1);
}
