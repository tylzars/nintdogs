#include "registers.h"
#include "code_02068f70.h"
#include "code_02068744.h"
#include "code_02068d10.h"
#include "code_0206906c.h"

u32 func_02069048(void) {
    reg_GX_DISPCNT &= ~0x40000000;
    return resetBankForX_(&gVramBankMasks.mBgExtPltt);
}

u32 func_02069024(void) {
    reg_GX_DISPCNT &= ~0x80000000;
    return resetBankForX_(&gVramBankMasks.mObjExtPltt);
}

u32 func_02069010(void) {
    return resetBankForX_(&gVramBankMasks.mTex);
}

u32 func_02068ffc(void) {
    return resetBankForX_(&gVramBankMasks.mTexPltt);
}

u32 func_02068fe8(void) {
    return resetBankForX_(&gVramBankMasks.mClearImage);
}

void func_02068fd4(void) {
    resetBankForX_(&gVramBankMasks.mSubBg);
}

void func_02068fc0(void) {
    resetBankForX_(&gVramBankMasks.mSubObj);
}

s32 func_02068f98(void) {
    reg_GXS_DB_DISPCNT &= ~0x40000000;
    return resetBankForX_(&gVramBankMasks.mSubBgExtPltt);
}

s32 func_02068f70(void) {
    reg_GXS_DB_DISPCNT &= ~0x80000000;
    return resetBankForX_(&gVramBankMasks.mSubObjExtPltt);
}
