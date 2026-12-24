#include "code_0206bf10.h"
#include "code_0206906c.h"
#include "code_0206ae88.h"
#include "dma_and_halfword_copy_and_fill.h"

void func_0206bf10(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForTexPltt(gTexturePaletteLoadBankMask);
    gTexturePaletteLoadBankMask = 0;
    sTexPltt = 0;
}
