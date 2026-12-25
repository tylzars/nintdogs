#include "background_vram_size.h"
#include "vram_bank_byte_size.h"
#include "graphics_init_and_modes.h"

s32 GetBgVramSize(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mBg);
}
