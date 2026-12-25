#include "graphics_init_and_modes.h"
#include "registers.h"
#include "Save/save_block_loading.h"
#include "dma_word_fill_copy.h"
#include "terminate_by_endless_halt.h"
#include "color_blend_and_background_affine.h"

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

    prevEnable = reg_GX_DISPSTAT & DISPSTAT_HBLANK_IRQ;
    if (enable) {
        reg_GX_DISPSTAT |= DISPSTAT_HBLANK_IRQ;
    } else {
        reg_GX_DISPSTAT &= ~DISPSTAT_HBLANK_IRQ;
    }
    return prevEnable;
}

u32 GX_VBlankIntr(BOOL enable) {
    u32 previous;

    previous = reg_GX_DISPSTAT & GX_DISPSTAT_VBLANK_IRQ;
    if (enable) {
        reg_GX_DISPSTAT |= GX_DISPSTAT_VBLANK_IRQ;
    } else {
        reg_GX_DISPSTAT &= ~GX_DISPSTAT_VBLANK_IRQ;
    }
    return previous;
}

void GX_DispOff(void) {
    u32 cnt = reg_GX_DISPCNT;

    gDispOn = FALSE;
    gSavedDispMode = (cnt & GX_DISPCNT_MODE_MASK) >> GX_DISPCNT_MODE_SHIFT;
    reg_GX_DISPCNT = cnt & ~GX_DISPCNT_MODE_MASK;
}

void GX_DispOn(void) {
    u16 dispMode;
    gDispOn = TRUE;
    dispMode = gSavedDispMode;
    switch (dispMode) {
        default:
            reg_GX_DISPCNT = reg_GX_DISPCNT & ~GX_DISPCNT_MODE_MASK | dispMode << GX_DISPCNT_MODE_SHIFT;
            break;

        case GX_DISPCNT_MODE_OFF:
            reg_GX_DISPCNT |= GX_DISPCNT_MODE_GRAPHICS << GX_DISPCNT_MODE_SHIFT;
            break;
    }
}

void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As) {
    u16 dispOn;
    u32 dispCnt;

    dispOn = gDispOn;
    dispCnt = reg_GX_DISPCNT;
    gSavedDispMode = dispMode;
    if (!dispOn) {
        dispMode = GX_DISPCNT_MODE_OFF;
    }
    reg_GX_DISPCNT = (dispCnt & GX_DISPCNT_KEEP_MASK) | (dispMode << GX_DISPCNT_MODE_SHIFT) | bgMode | (bg0As << 3);
    if (gSavedDispMode == GX_DISPCNT_MODE_OFF) {
        gDispOn = FALSE;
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
