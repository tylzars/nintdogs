#include "sub_ext_palette_sizes.h"
#include "vram_bank_byte_size.h"
#include "graphics_init_and_modes.h"

s32 GetSubBgExtPlttVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mSubBgExtPltt);
}

s32 GetSubObjExtPlttVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mSubObjExtPltt);
}

s32 GetArm7VramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mArm7);
}
