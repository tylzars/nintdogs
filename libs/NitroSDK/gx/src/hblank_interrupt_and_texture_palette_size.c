#include "hblank_interrupt_and_texture_palette_size.h"

u32 GX_GetSizeOfX_(u32 bits);
extern Unk02068b9c gVramBankMasks;

u32 GX_GetSizeOfTexPltt(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mUnk_0a);
}
