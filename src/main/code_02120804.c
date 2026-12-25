#include "main/code_02120804.h"
#include "code_020033f8.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_02120a10.h"
#include "registers.h"
#include "main/code_0212101c.h"
#include "main/code_02121014.h"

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
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, FROM_FIXED12(scene->mSlideY), 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, FROM_FIXED12(scene->mSlideY), 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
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
