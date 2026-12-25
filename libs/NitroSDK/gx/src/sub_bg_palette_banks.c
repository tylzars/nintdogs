#include "sub_bg_palette_banks.h"
#include "graphics_init_and_modes.h"

s32 GetSubBgExtPlttVramBanks(void) {
    return gVramBankMasks.mSubBgExtPltt;
}
