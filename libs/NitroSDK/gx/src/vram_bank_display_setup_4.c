#include "vram_bank_display_setup_4.h"
#include "hblank_interrupt_and_texture_palette_size.h"

extern Unk02068b9c gVramBankMasks;

u32 GX_GetBankForSubBG(void) {
    return gVramBankMasks.mUnk_12;
}

u32 GX_GetBankForSubOBJ(void) {
    return gVramBankMasks.mUnk_14;
}
