#include "code_02068b6c.h"
#include "code_02068b0c.h"
#include "vram_bank_display_setup_3.h"

s32 func_02068b84(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mUnk_0c);
}

s32 func_02068b6c(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mUnk_12);
}
