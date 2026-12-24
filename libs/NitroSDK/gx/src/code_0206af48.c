#include "code_0206af48.h"
#include "code_02068f70.h"
#include "code_0206906c.h"
#include "code_0206ae88.h"
#include "dma_and_halfword_copy_and_fill.h"

s32 data_0214f46c;

void func_0206af6c(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForSubBGExtPltt(data_0214f46c);
    data_0214f46c = 0;
}

void func_0206af48(void) {
    data_0214f484 = func_02068f70();
}
