#include "texture_ext_palette_sizes.h"
#include "vram_bank_byte_size.h"
#include "graphics_init_and_modes.h"

s32 GetBgExtPlttVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mBgExtPltt);
}

s32 GetObjExtPlttVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mObjExtPltt);
}

s32 GetTexVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mTex);
}
