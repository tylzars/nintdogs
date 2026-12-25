#include "texture_palette_bank_getters.h"
#include "graphics_init_and_modes.h"

s32 GetTexPlttVramBanks(void) {
    return gVramBankMasks.mTexPltt;
}

s32 GetClearImageVramBanks(void) {
    return gVramBankMasks.mClearImage;
}

s32 GetArm7VramBanks(void) {
    return gVramBankMasks.mArm7;
}
