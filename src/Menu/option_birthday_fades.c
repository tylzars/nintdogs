#include "Menu/option_birthday_fades.h"
#include "System/frame_loop_and_fading.h"
#include "color_blend_and_background_affine.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"
#include "Menu/option_birthday_input.h"
#include "Menu/option_birthday_scene.h"
#include "Menu/option_birthday_stubs.h"
#include "Menu/option_system_fades.h"

struct SceneHandlers gOptionBirthSceneHandlers = {0,
                                                  'rthD',
                                                  'OpBi',
                                                  InitOptionBirthScene,
                                                  NopUpdateOptionBirthScene,
                                                  NopSetupOptionBirthSceneMain,
                                                  UpdateOptionBirthSceneMain,
                                                  OptionBirthSceneBeforeTransfer,
                                                  (s32(*)()) NopOptionBirthSceneAfterTransfer,
                                                  SetupOptionBirthSceneEnter,
                                                  UpdateOptionBirthSceneEnter,
                                                  NopSetupOptionBirthSceneLeave,
                                                  UpdateOptionBirthSceneLeave};

void OptionBirthSceneBeforeTransfer(struct OptionBirthScene *scene) {
    s32 state;
    s32 alpha;
    s32 windowState;

    if (gConsole->mState == CONSOLE_STATE_ENTER) {
        reg_GXS_DB_DISPCNT &= ~0x1200;
    } else {
        reg_GXS_DB_DISPCNT |= 0x1200;
    }
    SetSubBg1Offset_inline(0, FROM_FIXED12(-scene->mSlideY));
    state = scene->mState;
    if (state == 0 || state == 5) {
        alpha = FROM_FIXED12(scene->mBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    }
    windowState = scene->mState;
    if (windowState != 0 && windowState != 5) {
        return;
    }
    SetSubSlideWindows_inline(&scene->mSlideY);
}

void NopOptionBirthSceneAfterTransfer(void) {}

void SetupOptionBirthSceneEnter(void) {
    StartSubFadeToClear(0x14);
}

void UpdateOptionBirthSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOptionBirthSceneLeave(void) {}

void UpdateOptionBirthSceneLeave(struct OptionBirthScene *scene) {
    if (scene->mExitButtonIndex == OPTION_BIRTH_EXIT_SAVE) {
        SetOwnerProfile(&scene->mProfile);
    }
    gConsole->mLeaveDone = TRUE;
}
