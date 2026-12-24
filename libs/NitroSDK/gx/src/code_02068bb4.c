#include "code_02068bb4.h"
#include "code_02068b0c.h"
#include "vram_bank_display_setup_3.h"
#include "code_02068744.h"

s32 func_02068be4(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mBgExtPltt);
}

s32 func_02068bcc(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mObjExtPltt);
}

s32 func_02068bb4(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mTex);
}
