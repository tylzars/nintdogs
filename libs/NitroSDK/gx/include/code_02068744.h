#pragma once

#include "types.h"

#define GX_DISPCNT_KEEP_MASK 0xfff0fff0
typedef struct VramBankMasks {
    /* 00 */ u16 mLcdc;
    /* 02 */ u16 mBg;
    /* 04 */ u16 mObj;
    /* 06 */ u16 mUnk_06;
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
#ifdef __cplusplus
extern "C" {
#endif

void GXx_SetMasterBrightness_(vu16 *reg, s32 brightness);
void GXS_SetGraphicsMode(u32 bgMode);
void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As);
void GX_DispOn(void);
void GX_DispOff(void);
u32 GX_VBlankIntr(BOOL enable);
u32 GX_HBlankIntr(s32 enable);
void GX_Init(void);
void GX_InitGXState(void);

#ifdef __cplusplus
}
#endif
extern u16 gDispOn;
extern u16 gSavedDispMode;
extern u16 gVramLockId;
