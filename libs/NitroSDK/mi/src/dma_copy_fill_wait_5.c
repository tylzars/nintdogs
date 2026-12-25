#include "dma_copy_fill_wait_5.h"
#include "code_0207ed20.h"
#include "code_0207ef2c.h"
#include "code_0206c874.h"
#include "registers.h"

void MIi_DMACallback(u32 arg) {
    u32 callbackArg;

    OS_DisableIrqMask(0x200000);
    reg_G3X_GXSTAT = MIi_GXDmaParams.mFifoCond << 30 | reg_G3X_GXSTAT & ~0xc0000000;
    OS_SetIrqFunction(0x200000, MIi_GXDmaParams.mFifoFunc);
    callbackArg = MIi_GXDmaParams.mArg;
    MIi_GXDmaParams.mIsBusy = FALSE;
    if (MIi_GXDmaParams.mCallback != NULL) {
        MIi_GXDmaParams.mCallback(callbackArg);
    }
}
