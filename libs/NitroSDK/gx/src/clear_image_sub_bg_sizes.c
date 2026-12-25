#include "clear_image_sub_bg_sizes.h"
#include "vram_bank_byte_size.h"
#include "graphics_init_and_modes.h"

s32 GetClearImageVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mClearImage);
}

s32 GetSubBgVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mSubBg);
}
