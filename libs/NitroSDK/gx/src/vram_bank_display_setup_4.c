#include "vram_bank_display_setup_4.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "code_02068744.h"

u32 GX_GetBankForSubBG(void) {
    return gVramBankMasks.mSubBg;
}

u32 GX_GetBankForSubOBJ(void) {
    return gVramBankMasks.mSubObj;
}
