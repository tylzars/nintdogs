#include "code_02068744.h"
#include "registers.h"
#include "main/code_020d0928.h"
#include "code_0206c768.h"
#include "code_02080ca4.h"
#include "code_02002e40.h"

void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size);
s32 OS_GetLockID(void);
void OS_Terminate(void);
void MIi_CpuClear32(u32 data, void *dest, u32 size);

u16 gDispOn = 1;
u32 GXi_DmaId = 3;
u16 gVramLockId;

u16 gSavedDispMode;
VramBankMasks gVramBankMasks;

void GX_InitGXState(void) {
    gVramBankMasks.mLcdc = 0;
    gVramBankMasks.mBg = 0;
    gVramBankMasks.mObj = 0;
    gVramBankMasks.mArm7 = 0;
    gVramBankMasks.mTex = 0;
    gVramBankMasks.mTexPltt = 0;
    gVramBankMasks.mClearImage = 0;
    gVramBankMasks.mBgExtPltt = 0;
    gVramBankMasks.mObjExtPltt = 0;
    gVramBankMasks.mSubBg = 0;
    gVramBankMasks.mSubObj = 0;
    gVramBankMasks.mSubBgExtPltt = 0;
    gVramBankMasks.mSubObjExtPltt = 0;
    reg_GX_VRAMCNT = 0;
    reg_GX_VRAMCNT_E = 0;
    reg_GX_VRAMCNT_F = 0;
    reg_GX_VRAMCNT_G = 0;
    reg_GX_VRAM_HI_CNT = 0;
}

void GX_Init(void) {
    s32 newLockId;

    reg_GX_POWCNT |= 0x8000;
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    reg_GX_POWCNT |= 0x1;
    GX_InitGXState();
    while (gVramLockId == 0) {
        newLockId = OS_GetLockID();
        if (newLockId == -3) {
            OS_Terminate();
        }
        gVramLockId = newLockId;
    }
    reg_GX_DISPSTAT = 0;
    reg_GX_DISPCNT = 0;
    if (GXi_DmaId != -1) {
        MI_DmaFill32(GXi_DmaId, (void *) &reg_G2_BG0CNT, 0, 0x60);
        reg_GX_MASTER_BRIGHT = 0;
        MI_DmaFill32(GXi_DmaId, (void *) &reg_GXS_DB_DISPCNT, 0, 0x70);
    } else {
        volatile u32 zeroFirst = 0;
        volatile u32 zeroSecond;

        MIi_CpuClear32(zeroFirst, &reg_G2_BG0CNT, 0x60);
        reg_GX_MASTER_BRIGHT = 0;
        zeroSecond = 0;
        MIi_CpuClear32(zeroSecond, &reg_GXS_DB_DISPCNT, 0x70);
    }
    reg_G2_BG2PA = 0x100;
    reg_G2_BG2PD = 0x100;
    reg_G2_BG3PA = 0x100;
    reg_G2_BG3PD = 0x100;
    reg_G2S_DB_BG2PA = 0x100;
    reg_G2S_DB_BG2PD = 0x100;
    reg_G2S_DB_BG3PA = 0x100;
    reg_G2S_DB_BG3PD = 0x100;
}

u32 GX_HBlankIntr(s32 enable) {
    u32 prevEnable;

    prevEnable = reg_GX_DISPSTAT & 0x10;
    if (enable != 0) {
        reg_GX_DISPSTAT |= 0x10;
    } else {
        reg_GX_DISPSTAT &= ~0x10;
    }
    return prevEnable;
}

u32 GX_VBlankIntr(BOOL enable) {
    u32 previous;

    previous = reg_GX_DISPSTAT & 0x8;
    if (enable != 0) {
        reg_GX_DISPSTAT |= 0x8;
    } else {
        reg_GX_DISPSTAT &= ~0x8;
    }
    return previous;
}

void GX_DispOff(void) {
    u32 cnt = reg_GX_DISPCNT;

    gDispOn = 0;
    gSavedDispMode = (cnt & 0x30000) >> 16;
    reg_GX_DISPCNT = cnt & ~0x30000;
}

void GX_DispOn(void) {
    u16 dispMode;
    gDispOn = 1;
    dispMode = gSavedDispMode;
    switch (dispMode) {
        default:
            reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x30000 | dispMode << 16;
            break;

        case 0:
            reg_GX_DISPCNT |= 0x10000;
            break;
    }
}

void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As) {
    u16 dispOn;
    u32 dispCnt;

    dispOn = gDispOn;
    dispCnt = reg_GX_DISPCNT;
    gSavedDispMode = dispMode;
    if (dispOn == 0) {
        dispMode = 0;
    }
    reg_GX_DISPCNT = (dispCnt & 0xfff0fff0) | (dispMode << 16) | bgMode | (bg0As << 3);
    if (gSavedDispMode == 0) {
        gDispOn = 0;
    }
}

// Sets the background mode of the sub screen (DISPCNT bits 0-2).
void GXS_SetGraphicsMode(u32 bgMode) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x7) | bgMode;
}

// Writes the master brightness register: 0 for no change, 0x4000 | brightness to brighten, 0x8000 | -brightness to
// darken.
void GXx_SetMasterBrightness_(vu16 *reg, s32 brightness) {
    if (brightness == 0) {
        *reg = 0;
        return;
    }
    if (brightness > 0) {
        *reg = brightness | 0x4000;
    } else {
        *reg = -brightness | 0x8000;
    }
}
