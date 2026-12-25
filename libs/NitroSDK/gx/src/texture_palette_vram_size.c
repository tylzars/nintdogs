#include "graphics_init_and_modes.h"
#include "texture_palette_vram_size.h"
#include "vram_bank_byte_size.h"

u32 GX_GetSizeOfX_(u32 bits);
u32 GX_GetSizeOfTexPltt(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mTexPltt);
}
