#include "code_02068b6c.h"
#include "code_02068b0c.h"
#include "vram_bank_display_setup_3.h"
#include "code_02068744.h"

s32 GetClearImageVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mClearImage);
}

s32 GetSubBgVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mSubBg);
}
