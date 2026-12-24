#include "code_0206ae88.h"
#include "code_0206906c.h"
#include "dma_and_halfword_copy_and_fill.h"

s32 data_0214f484;

void func_0206ae88(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForSubOBJExtPltt(data_0214f484);
    data_0214f484 = 0;
}
