#include "code_02068cc0.h"
#include "code_02068b0c.h"
#include "code_02068744.h"

s32 GetTexPlttVramBanks(void) {
    return gVramBankMasks.mTexPltt;
}

s32 GetClearImageVramBanks(void) {
    return gVramBankMasks.mClearImage;
}

s32 GetArm7VramBanks(void) {
    return gVramBankMasks.mUnk_06;
}
