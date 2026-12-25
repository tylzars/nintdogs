#pragma once

#include "types.h"

#define GX_DISPCNT_KEEP_MASK 0xfff0fff0
#define GX_DISPCNT_MODE_MASK 0x30000
#define GX_DISPCNT_MODE_SHIFT 16
#define GX_DISPCNT_MODE_OFF 0
#define GX_DISPCNT_MODE_GRAPHICS 1
#define DISPCNT_BG_EXT_PLTT 0x40000000
#define DISPCNT_OBJ_EXT_PLTT 0x80000000
#define GX_DISPSTAT_VBLANK_IRQ 0x8
#define DISPSTAT_HBLANK_IRQ 0x10

typedef struct VramBankMasks {
    /* 00 */ u16 mLcdc;
    /* 02 */ u16 mBg;
    /* 04 */ u16 mObj;
    /* 06 */ u16 mArm7;
    /* 08 */ u16 mTex;
    /* 0a */ u16 mTexPltt;
    /* 0c */ u16 mClearImage;
    /* 0e */ u16 mBgExtPltt;
    /* 10 */ u16 mObjExtPltt;
    /* 12 */ u16 mSubBg;
    /* 14 */ u16 mSubObj;
    /* 16 */ u16 mSubBgExtPltt;
    /* 18 */ u16 mSubObjExtPltt;
} VramBankMasks;

extern VramBankMasks gVramBankMasks;
extern u16 gDispOn;
extern u32 GXi_DmaId;
extern u16 gSavedDispMode;
extern u16 gVramLockId;

void GX_InitGXState(void);
void GX_Init(void);
u32 GX_HBlankIntr(s32 enable);
u32 GX_VBlankIntr(BOOL enable);
void GX_DispOff(void);
void GX_DispOn(void);
void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As);
void GXS_SetGraphicsMode(u32 bgMode);
void GXx_SetMasterBrightness_(vu16 *reg, s32 brightness);
