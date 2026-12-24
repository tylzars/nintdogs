#include "code_02068cf0.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "code_02068744.h"

u32 GX_GetBankForTex(void) {
    return gVramBankMasks.mTex;
}
