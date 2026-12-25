#include "Menu/owner_info_fades.h"
#include "System/frame_loop_and_fading.h"
#include "color_blend_and_background_affine.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Walk/walk_road_scenery.h"
#include "Menu/owner_info_scene.h"
#include "Dog/State/dog_state_pull_kick.h"
#include "Menu/console_scene_switching.h"
#include "System/game_loop_field_setup.h"
#include "Menu/option_system_fades.h"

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
    SetSubSlideWindows_inline(&scene->mSlideY);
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
    return gRoad != NULL;
}
