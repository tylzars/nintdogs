#include "code_02068bfc.h"
#include "vram_bank_display_setup_3.h"
#include "code_02068744.h"

u32 GX_GetSizeOfOBJ(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mObj);
}
