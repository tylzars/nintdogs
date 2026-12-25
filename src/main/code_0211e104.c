#include "main/code_0211e104.h"
#include "code_020033f8.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020d21e4.h"
#include "main/code_020ed8a0.h"
#include "main/code_0211c830.h"
#include "main/code_0211e344.h"
#include "ov004/code_0216279c.h"
#include "registers.h"
#include "main/code_020ee564.h"
#include "main/code_020d8594.h"

void OwnerInfoSceneBeforeTransfer(struct OwnerInfoScene *scene) {
    s32 state;
    s32 rowAlpha;
    s32 alpha;
    s32 windowState;

    SetSubBg1Offset_inline(0, FROM_FIXED12(-scene->mSlideY));
    state = scene->mState;
    if (state == OWNER_INFO_STATE_SLIDE_IN || state == OWNER_INFO_STATE_SLIDE_OUT) {
        alpha = FROM_FIXED12(scene->mBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    } else if (state == OWNER_INFO_STATE_TO_EDIT_IN || state == OWNER_INFO_STATE_TO_INFO_OUT ||
               state == OWNER_INFO_STATE_TO_EDIT_OUT || state == OWNER_INFO_STATE_TO_INFO_IN) {
        rowAlpha = FROM_FIXED12(scene->mBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, rowAlpha, 0x10 - rowAlpha);
    }
    windowState = scene->mState;
    if (windowState != OWNER_INFO_STATE_SLIDE_IN && windowState != OWNER_INFO_STATE_SLIDE_OUT) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, FROM_FIXED12(scene->mSlideY), 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, FROM_FIXED12(scene->mSlideY), 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void NopOwnerInfoSceneAfterTransfer(void) {}

void NopSetupOwnerInfoSceneEnter(void) {}

void UpdateOwnerInfoSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOwnerInfoSceneLeave(void) {}

void UpdateOwnerInfoSceneLeave(void) {
    gConsole->mLeaveDone = TRUE;
}

BOOL IsTakeWalkActive(void) {
    if (gLoadedOverlayIndex != OVERLAY_ENTRY_WALK) {
        return FALSE;
    }
    return IsWalkMapLoaded();
}

BOOL IsRoadLoaded(void) {
    BOOL loaded;

    if (gRoad) {
        loaded = TRUE;
    } else {
        loaded = FALSE;
    }
    return loaded;
}
