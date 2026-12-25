#include "texture_vram_bank_getter.h"
#include "graphics_init_and_modes.h"

u32 GX_GetBankForTex(void) {
    return gVramBankMasks.mTex;
}
