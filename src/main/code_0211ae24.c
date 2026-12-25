#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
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

struct SceneHandlers gOptionTopSceneHandlers = {0,
                                                'oup@',
                                                'OpGr',
                                                InitOptionTopScene,
                                                NopUpdateOptionTopScene,
                                                NopSetupOptionTopSceneMain,
                                                UpdateOptionTopSceneMain,
                                                OptionTopSceneBeforeTransfer,
                                                (s32(*)()) NopOptionTopSceneAfterTransfer,
                                                SetupOptionTopSceneEnter,
                                                UpdateOptionTopSceneEnter,
                                                NopSetupOptionTopSceneLeave,
                                                UpdateOptionTopSceneLeave};

const u16 gOptionTopButtonCellIds[4] = {0, 1, 2, 3};
const s32 gOptionTopButtonSpeeds[4] = {2, 4, 6, 8};

void InitOptionTopScene(struct OptionTopScene *scene) {
    NNSG2dBinaryFileHeader *buttonRects;
    NNSG2dBinaryFileHeader *buttonLayout;
    NNSG2dBinaryFileHeader *buttonImages;
    NNSG2dBinaryFileHeader *buttonPalette;
    s32 *savedChoice;
    s32 i;

    savedChoice = &scene->mSavedChoice;
    LoadConsoleArchive(0x11);
    buttonRects = FindConsoleFile(0x11, "/optionTop.bnbl");
    buttonLayout = FindConsoleFile(0x11, "/optionTop.bncl");
    buttonImages = FindConsoleFile(0x11, "/optionTop_obj.nce.bncd");
    buttonPalette = FindConsoleFile(0x11, "/optionTop_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(2, buttonLayout);
    SetLayerNceData(2, buttonImages);
    SetLayerPalette(2, buttonPalette);
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    LoadConsoleSubBg(0x11, "/optionTop_bg.NCLR", "/optionTop_bg.NCGR", "", "/optionTop_bg.NSCR");
    scene->mUnk_04 = 0;
    scene->mState = 0;
    scene->mTargetY = GetCellLayoutY(2, 4);
    for (i = 0; i < 4; i++) {
        scene->mButtonBaseY[i] = GetCellLayoutY(2, gOptionTopButtonCellIds[i]);
    }
    if (gConsole->mPrevScene == 5) {
        *savedChoice = -2;
    }
    for (i = 0; i < 4; i++) {
        if (i == *savedChoice) {
            scene->mButtonOffsets[i].mX = 0;
            scene->mButtonOffsets[i].mY = scene->mTargetY - scene->mButtonBaseY[i];
            scene->mButtonVelocities[i].mX = 0;
            scene->mButtonVelocities[i].mY = gOptionTopButtonSpeeds[i];
        } else {
            scene->mButtonOffsets[i].mX = -0x100 - i * 0x40;
            scene->mButtonOffsets[i].mY = 0;
            scene->mButtonVelocities[i].mX = 0x10;
            scene->mButtonVelocities[i].mY = 0;
        }
        SetCellOffset(2, gOptionTopButtonCellIds[i], (s16) scene->mButtonOffsets[i].mX,
                      (s16) scene->mButtonOffsets[i].mY);
    }
    *savedChoice = -2;
    scene->mChoice = -2;
    func_020f97b8();
    func_020f9874();
    SetKeepTouchEnabled(0);
    func_0208ff8c(0x2b);
}

void NopUpdateOptionTopScene(void) {}

void NopSetupOptionTopSceneMain(void) {}

void UpdateOptionTopSceneMain(struct OptionTopScene *scene) {
    s32 *savedChoice;
    s32 i;
    s32 arrived;
    s32 gone;
    s32 touchX;
    s32 touchY;
    s32 rectId;
    s32 picked;
    struct TouchButton *button;

    savedChoice = &scene->mSavedChoice;
    switch (scene->mState) {
        case 0:
            arrived = 1;
            for (i = 0; i < 4; i++) {
                scene->mButtonOffsets[i].mX += scene->mButtonVelocities[i].mX;
                scene->mButtonOffsets[i].mY += scene->mButtonVelocities[i].mY;
                if (scene->mButtonOffsets[i].mX >= 0) {
                    scene->mButtonOffsets[i].mX = 0;
                } else {
                    arrived = 0;
                }
                if (scene->mButtonOffsets[i].mY >= 0) {
                    scene->mButtonOffsets[i].mY = 0;
                } else {
                    arrived = 0;
                }
                SetCellOffset(2, gOptionTopButtonCellIds[i], (s16) scene->mButtonOffsets[i].mX,
                              (s16) scene->mButtonOffsets[i].mY);
            }
            if (arrived != 0) {
                scene->mState = 1;
            }
            break;
        case 1:
            SetKeepTouchEnabled(1);
            if (gConsole->mKeepPress == 1) {
                scene->mState = 3;
                return;
            }
            if (gConsole->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rectId = FindRectAtPoint(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            picked = 1;
            switch (rectId) {
                case 0:
                    scene->mChoice = 0;
                    break;
                case 1:
                    scene->mChoice = 1;
                    break;
                case 2:
                    scene->mChoice = 2;
                    break;
                case 3:
                    scene->mChoice = 3;
                    break;
                default:
                    picked = 0;
                    break;
            }
            if (picked == 0) {
                return;
            }
            i = (s8) scene->mChoice;
            button = &scene->mButtons[i];
            InitButton(button, 2, gOptionTopButtonCellIds[i], 1, (u16) (i * 2 + 1), (u16) (i * 2 + 2), 0, 0, 0, 0xa,
                       0xa);
            PressButton(button, (s16) touchX, (s16) touchY);
            scene->mState = 2;
            SetKeepTouchEnabled(0);
            func_0208ff8c(0x14);
            break;
        case 2:
            if (UpdateButton(&scene->mButtons[scene->mChoice]) == NULL) {
                return;
            }
            for (i = 0; i < 4; i++) {
                if (i == scene->mChoice) {
                    scene->mButtonVelocities[i].mX = 0;
                    scene->mButtonVelocities[i].mY = -gOptionTopButtonSpeeds[i];
                } else {
                    scene->mButtonVelocities[i].mX = -0x10;
                    scene->mButtonVelocities[i].mY = 0;
                }
            }
            scene->mState = 4;
            func_020f9800();
            break;
        case 3:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            *savedChoice = -1;
            func_0208ff8c(0x2c);
            func_02003c00(0x14);
            break;
        case 4:
            gone = 1;
            for (i = 0; i < 4; i++) {
                scene->mButtonOffsets[i].mX += scene->mButtonVelocities[i].mX;
                scene->mButtonOffsets[i].mY += scene->mButtonVelocities[i].mY;
                if (i != scene->mChoice) {
                    if (scene->mButtonOffsets[i].mX <= -0x100) {
                        scene->mButtonOffsets[i].mX = -0x100;
                    } else {
                        gone = 0;
                    }
                } else {
                    if (scene->mButtonOffsets[i].mY <= scene->mTargetY - scene->mButtonBaseY[i]) {
                        scene->mButtonOffsets[i].mY = scene->mTargetY - scene->mButtonBaseY[i];
                    } else {
                        gone = 0;
                    }
                }
                SetCellOffset(2, gOptionTopButtonCellIds[i], (s16) scene->mButtonOffsets[i].mX,
                              (s16) scene->mButtonOffsets[i].mY);
            }
            if (gone == 0) {
                return;
            }
            *savedChoice = scene->mChoice;
            switch (*savedChoice) {
                case 0:
                    RequestConsoleScene(0x11);
                    break;
                case 1:
                    RequestFriendListScene();
                    break;
                case 2:
                    RequestConsoleScene(0x15);
                    break;
                case 3:
                    RequestConsoleScene(0x10);
                    break;
            }
            break;
    }
}

void OptionTopSceneBeforeTransfer(void) {
    reg_G2S_DB_BLDCNT = 0;
}

void NopOptionTopSceneAfterTransfer(void) {}
