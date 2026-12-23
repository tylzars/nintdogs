#include "vram_bank_display_setup.h"
#include "vram_bank_display_setup_3.h"

extern u16 gVramBankMasks[13];

u32 GX_GetSizeOfSubOBJ(void) {
    return GX_GetSizeOfX_(gVramBankMasks[10]);
}
