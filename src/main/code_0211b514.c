#include "main/code_0211b514.h"
#include "main/code_0211b6c8.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ee564.h"
#include "main/code_020ed8a0.h"
#include "registers.h"

void OptionSystemSceneBeforeTransfer(struct OptionSystemScene *scene) {
    s32 state;
    s32 rowAlpha;
    s32 alpha;
    s32 windowState;

    SetSubBg1Offset_inline(0, FROM_FIXED12(-scene->mSlideY));
    state = scene->mState;
    if (state == OPTION_SYSTEM_STATE_SLIDE_IN || state == OPTION_SYSTEM_STATE_SLIDE_OUT) {
        alpha = FROM_FIXED12(scene->mBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    } else if (state == OPTION_SYSTEM_STATE_ROWS_IN) {
        rowAlpha = FROM_FIXED12(scene->mRowBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 2, rowAlpha, 0x10 - rowAlpha);
    }
    windowState = scene->mState;
    if (windowState != OPTION_SYSTEM_STATE_SLIDE_IN && windowState != OPTION_SYSTEM_STATE_SLIDE_OUT) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, FROM_FIXED12(scene->mSlideY), 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, FROM_FIXED12(scene->mSlideY), 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void NopOptionSystemSceneAfterTransfer(void) {}

void NopSetupOptionSystemSceneEnter(void) {}

void UpdateOptionSystemSceneEnter(void) {
    FinishConsoleSceneEnter();
}

void NopSetupOptionSystemSceneLeave(void) {}

void UpdateOptionSystemSceneLeave(void) {
    gConsole->mLeaveDone = TRUE;
}
