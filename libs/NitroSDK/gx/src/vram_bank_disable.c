#include "registers.h"
#include "graphics_init_and_modes.h"
#include "vram_bank_disable.h"
#include "vram_bank_disable_registers.h"

s32 GX_DisableBankForBG(void) {
    return disableBankForX_(&gVramBankMasks.mBg);
}

s32 GX_DisableBankForOBJ(void) {
    return disableBankForX_(&gVramBankMasks.mObj);
}

s32 GX_DisableBankForBGExtPltt(void) {
    reg_GX_DISPCNT &= ~DISPCNT_BG_EXT_PLTT;
    return disableBankForX_(&gVramBankMasks.mBgExtPltt);
}

s32 GX_DisableBankForOBJExtPltt(void) {
    reg_GX_DISPCNT &= ~DISPCNT_OBJ_EXT_PLTT;
    return disableBankForX_(&gVramBankMasks.mObjExtPltt);
}

s32 GX_DisableBankForTex(void) {
    return disableBankForX_(&gVramBankMasks.mTex);
}

s32 GX_DisableBankForTexPltt(void) {
    return disableBankForX_(&gVramBankMasks.mTexPltt);
}

s32 GX_DisableBankForClearImage(void) {
    return disableBankForX_(&gVramBankMasks.mClearImage);
}

s32 GX_DisableBankForARM7(void) {
    return disableBankForX_(&gVramBankMasks.mArm7);
}

void GX_DisableBankForLCDC(void) {
    disableBankForX_(&gVramBankMasks.mLcdc);
}

s32 GX_DisableBankForSubBG(void) {
    return disableBankForX_(&gVramBankMasks.mSubBg);
}

s32 GX_DisableBankForSubOBJ(void) {
    return disableBankForX_(&gVramBankMasks.mSubObj);
}

s32 GX_DisableBankForSubBGExtPltt(void) {
    reg_GXS_DB_DISPCNT &= ~DISPCNT_BG_EXT_PLTT;
    return disableBankForX_(&gVramBankMasks.mSubBgExtPltt);
}

s32 GX_DisableBankForSubOBJExtPltt(void) {
    reg_GXS_DB_DISPCNT &= ~DISPCNT_OBJ_EXT_PLTT;
    return disableBankForX_(&gVramBankMasks.mSubObjExtPltt);
}

s32 GetBgVramBanks(void) {
    return gVramBankMasks.mBg;
}

s32 GetObjVramBanks(void) {
    return gVramBankMasks.mObj;
}

s32 GetBgExtPlttVramBanks(void) {
    return gVramBankMasks.mBgExtPltt;
}
