#include "main/code_0211b514.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b6c8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "color_blend_and_background_affine.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_020ed8a0.h"
#include "registers.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

void OptionSystemSceneBeforeTransfer(struct OptionSystemScene *scene) {
    s32 state;
    s32 rowAlpha;
    s32 alpha;
    s32 windowState;

    SetSubBg1Offset_inline(0, -scene->mSlideY >> 0xc);
    state = scene->mState;
    if (state == 0 || state == 7) {
        alpha = scene->mBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    } else if (state == 1) {
        rowAlpha = scene->mRowBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 2, rowAlpha, 0x10 - rowAlpha);
    }
    windowState = scene->mState;
    if (windowState != 0 && windowState != 7) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, scene->mSlideY >> 0xc, 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, scene->mSlideY >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void NopOptionSystemSceneAfterTransfer(void) {}

void NopSetupOptionSystemSceneEnter(void) {}

void UpdateOptionSystemSceneEnter(void) {
    FinishConsoleSceneEnter();
}

void NopSetupOptionSystemSceneLeave(void) {}

void UpdateOptionSystemSceneLeave(void) {
    gConsole->mLeaveDone = 1;
}
