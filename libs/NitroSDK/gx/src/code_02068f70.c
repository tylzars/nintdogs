#include "registers.h"
#include "code_02068f70.h"
#include "code_02068744.h"
#include "code_0206906c.h"

u32 GX_ResetBankForBGExtPltt(void) {
    reg_GX_DISPCNT &= ~DISPCNT_BG_EXT_PLTT;
    return resetBankForX_(&gVramBankMasks.mBgExtPltt);
}

u32 GX_ResetBankForOBJExtPltt(void) {
    reg_GX_DISPCNT &= ~DISPCNT_OBJ_EXT_PLTT;
    return resetBankForX_(&gVramBankMasks.mObjExtPltt);
}

u32 GX_ResetBankForTex(void) {
    return resetBankForX_(&gVramBankMasks.mTex);
}

u32 GX_ResetBankForTexPltt(void) {
    return resetBankForX_(&gVramBankMasks.mTexPltt);
}

u32 GX_ResetBankForClearImage(void) {
    return resetBankForX_(&gVramBankMasks.mClearImage);
}

void GX_ResetBankForSubBG(void) {
    resetBankForX_(&gVramBankMasks.mSubBg);
}

void GX_ResetBankForSubOBJ(void) {
    resetBankForX_(&gVramBankMasks.mSubObj);
}

s32 GX_ResetBankForSubBGExtPltt(void) {
    reg_GXS_DB_DISPCNT &= ~DISPCNT_BG_EXT_PLTT;
    return resetBankForX_(&gVramBankMasks.mSubBgExtPltt);
}

s32 GX_ResetBankForSubOBJExtPltt(void) {
    reg_GXS_DB_DISPCNT &= ~DISPCNT_OBJ_EXT_PLTT;
    return resetBankForX_(&gVramBankMasks.mSubObjExtPltt);
}
