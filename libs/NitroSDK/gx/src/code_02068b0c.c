#include "code_02068b0c.h"
#include "vram_bank_display_setup_3.h"
#include "code_02068744.h"

s32 func_02068b3c(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mSubBgExtPltt);
}

s32 func_02068b24(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mSubObjExtPltt);
}

s32 func_02068b0c(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mUnk_06);
}
