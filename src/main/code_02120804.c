#include "main/code_02120804.h"
#include "main/code_0211fe38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02120a10.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"
#include "main/code_02121b24.h"
#include "main/code_0212101c.h"
#include "main/code_02121608.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ec1ec.h"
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

    if (gConsole->mState == 1) {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1200;
    } else {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x1200;
    }
    SetSubBg1Offset_inline(0, -scene->mSlideY >> 0xc);
    state = scene->mState;
    if (state == 0 || state == 5) {
        alpha = scene->mBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    }
    windowState = scene->mState;
    if (windowState != 0 && windowState != 5) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, scene->mSlideY >> 0xc, 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, scene->mSlideY >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void NopOptionBirthSceneAfterTransfer(void) {}

void SetupOptionBirthSceneEnter(void) {
    func_02003d80(0x14);
}

void UpdateOptionBirthSceneEnter(void) {
    if (func_020039c8() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOptionBirthSceneLeave(void) {}

void UpdateOptionBirthSceneLeave(struct OptionBirthScene *scene) {
    if (scene->mExitButtonIndex == 0) {
        func_020cf134(&scene->mProfile);
    }
    gConsole->mLeaveDone = 1;
}
