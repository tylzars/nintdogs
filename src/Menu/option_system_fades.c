#include "Menu/option_system_fades.h"
#include "Menu/option_system_scene.h"
#include "color_blend_and_background_affine.h"
#include "Menu/console_scene_switching.h"
#include "Menu/console_frame_update.h"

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
    SetSubSlideWindows_inline(&scene->mSlideY);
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
