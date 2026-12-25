#include "code_02068744.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "vram_bank_display_setup_3.h"

u32 GX_GetSizeOfX_(u32 bits);
u32 GX_GetSizeOfTexPltt(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mTexPltt);
}
