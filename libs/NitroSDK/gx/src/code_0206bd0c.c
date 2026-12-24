#include "code_0206bd0c.h"
#include "code_0206906c.h"
#include "code_0206ae88.h"
#include "dma_and_halfword_copy_and_fill.h"

void func_0206bd0c(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForClearImage(gClearImageLoadBankMask);
    gClearImageLoadBankMask = 0;
    gClearImageLoadBase = 0;
}
