#include "obj_vram_size.h"
#include "vram_bank_byte_size.h"
#include "graphics_init_and_modes.h"

u32 GX_GetSizeOfOBJ(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mObj);
}
