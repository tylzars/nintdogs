#include "code_0206b02c.h"
#include "code_02068f70.h"
#include "code_0206906c.h"
#include "code_0206ae88.h"
#include "code_0206af48.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_0206b374.h"

void func_0206b0a8(const void *a0, u32 a1, u32 a2) {
    void *v1;
    s32 v2;

    v1 = (void *) (gObjExtPaletteLoadBase + a1);
    v2 = GXi_DmaId;
    if (v2 != -1) {
        MI_DmaCopy32Async(v2, a0, v1, a2, 0, 0);
        return;
    }
    MIi_CpuCopy32(a0, v1, a2);
}

void func_0206b050(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForOBJExtPltt(sOBJExtPltt);
    sOBJExtPltt = 0;
    gObjExtPaletteLoadBase = 0;
}

void func_0206b02c(void) {
    data_0214f46c = func_02068f98();
}
