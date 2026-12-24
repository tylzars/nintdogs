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

void func_0206cab0(u32 a0, void *a1, u32 a2, void (*a3)(), u32 a4) {
    u32 v1;

    if (a2 == 0) {
        if (a3 != 0) {
            a3(a4);
        }
        return;
    }
    while (MIi_GXDmaParams.mIsBusy != 0) {
    }
    while ((((reg_G3X_GXSTAT & 0x7000000) >> 24) & 2) == 0) {
    }
    MIi_GXDmaParams.mIsBusy = 1;
    MIi_GXDmaParams.mDmaNo = a0;
    MIi_GXDmaParams.mSrc = a1;
    MIi_GXDmaParams.mLength = a2;
    MIi_GXDmaParams.mCallback = a3;
    MIi_GXDmaParams.mArg = a4;
    MIi_CheckDma0SourceAddress(a0, a1, a2, 0);
    MI_WaitDma(a0);
    v1 = OS_DisableInterrupts();
    MIi_GXDmaParams.mFifoCond = (reg_G3X_GXSTAT & 0xc0000000) >> 30;
    MIi_GXDmaParams.mFifoFunc = func_0207eea0(0x200000);
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x40000000;
    OS_SetIrqFunction(0x200000, MIi_FIFOCallback);
    OS_EnableIrqMask(0x200000);
    MIi_FIFOCallback();
    OS_RestoreInterrupts(v1);
}
