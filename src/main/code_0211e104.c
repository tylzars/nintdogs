#include "main/code_0211e104.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_020ed8a0.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e344.h"
#include "ov004/code_0216279c.h"
#include "registers.h"

void OwnerInfoSceneBeforeTransfer(struct OwnerInfoScene *scene) {
    s32 state;
    s32 rowAlpha;
    s32 alpha;
    s32 windowState;

    SetSubBg1Offset_inline(0, -scene->mSlideY >> 0xc);
    state = scene->mState;
    if (state == 0 || state == 9) {
        alpha = scene->mBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    } else if (state == 5 || state == 0xb || state == 4 || state == 0xa) {
        rowAlpha = scene->mBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, rowAlpha, 0x10 - rowAlpha);
    }
    windowState = scene->mState;
    if (windowState != 0 && windowState != 9) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, scene->mSlideY >> 0xc, 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, scene->mSlideY >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void NopOwnerInfoSceneAfterTransfer(void) {}

void NopSetupOwnerInfoSceneEnter(void) {}

void UpdateOwnerInfoSceneEnter(void) {
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOwnerInfoSceneLeave(void) {}

void UpdateOwnerInfoSceneLeave(void) {
    gConsole->mLeaveDone = 1;
}

BOOL IsTakeWalkActive(void) {
    if (gLoadedOverlayIndex != 0x16) {
        return FALSE;
    }
    return IsWalkMapLoaded();
}

BOOL IsRoadLoaded(void) {
    s32 loaded;

    if (gRoad) {
        loaded = TRUE;
    } else {
        loaded = FALSE;
    }
    return loaded;
}
