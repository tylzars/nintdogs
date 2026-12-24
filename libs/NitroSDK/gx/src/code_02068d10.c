#include "registers.h"
#include "code_02068744.h"
#include "code_02068d10.h"
#include "code_02068b0c.h"
#include "code_02068e8c.h"

s32 func_02068e78(void) {
    return disableBankForX_(&gVramBankMasks.mBg);
}

s32 func_02068e64(void) {
    return disableBankForX_(&gVramBankMasks.mObj);
}

s32 func_02068e40(void) {
    reg_GX_DISPCNT &= ~0x40000000;
    return disableBankForX_(&gVramBankMasks.mBgExtPltt);
}

s32 func_02068e1c(void) {
    reg_GX_DISPCNT &= ~0x80000000;
    return disableBankForX_(&gVramBankMasks.mObjExtPltt);
}

s32 func_02068e08(void) {
    return disableBankForX_(&gVramBankMasks.mTex);
}

s32 func_02068df4(void) {
    return disableBankForX_(&gVramBankMasks.mTexPltt);
}

s32 func_02068de0(void) {
    return disableBankForX_(&gVramBankMasks.mClearImage);
}

s32 func_02068dcc(void) {
    return disableBankForX_(&gVramBankMasks.mUnk_06);
}

void func_02068db8(void) {
    disableBankForX_(&gVramBankMasks.mLcdc);
}

s32 func_02068da4(void) {
    return disableBankForX_(&gVramBankMasks.mSubBg);
}

s32 func_02068d90(void) {
    return disableBankForX_(&gVramBankMasks.mSubObj);
}

s32 func_02068d68(void) {
    reg_GXS_DB_DISPCNT &= ~0x40000000;
    return disableBankForX_(&gVramBankMasks.mSubBgExtPltt);
}

s32 func_02068d40(void) {
    reg_GXS_DB_DISPCNT &= ~0x80000000;
    return disableBankForX_(&gVramBankMasks.mSubObjExtPltt);
}

s32 func_02068d30(void) {
    return gVramBankMasks.mBg;
}

s32 func_02068d20(void) {
    return gVramBankMasks.mObj;
}

s32 func_02068d10(void) {
    return gVramBankMasks.mBgExtPltt;
}
