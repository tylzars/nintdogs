#include "sub_vram_bank_getters.h"
#include "graphics_init_and_modes.h"

u32 GX_GetBankForSubBG(void) {
    return gVramBankMasks.mSubBg;
}

u32 GX_GetBankForSubOBJ(void) {
    return gVramBankMasks.mSubObj;
}
