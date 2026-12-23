#include "code_02068cf0.h"
#include "hblank_interrupt_and_texture_palette_size.h"

extern Unk02068b9c gVramBankMasks;

u32 GX_GetBankForTex(void) {
    return gVramBankMasks.mUnk_08;
}
