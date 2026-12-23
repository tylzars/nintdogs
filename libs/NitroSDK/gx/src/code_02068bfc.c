#include "code_02068bfc.h"
#include "vram_bank_display_setup_3.h"

extern u16 gVramBankMasks[13];

u32 GX_GetSizeOfOBJ(void) {
    return GX_GetSizeOfX_(gVramBankMasks[2]);
}
