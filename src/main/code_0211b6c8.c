#include "main/code_0211b6c8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "code_0206f6c4.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"

struct SceneHandlers gOptionSystemSceneHandlers = {0,
                                                   'stem',
                                                   'OpSy',
                                                   InitOptionSystemScene,
                                                   NopUpdateOptionSystemScene,
                                                   NopSetupOptionSystemSceneMain,
                                                   UpdateOptionSystemSceneMain,
                                                   OptionSystemSceneBeforeTransfer,
                                                   (s32(*)()) NopOptionSystemSceneAfterTransfer,
                                                   NopSetupOptionSystemSceneEnter,
                                                   UpdateOptionSystemSceneEnter,
                                                   NopSetupOptionSystemSceneLeave,
                                                   UpdateOptionSystemSceneLeave};
const u8 gOptionSystemRowCellIds[18] = {0, 1, 4, 5, 6, 7, 2, 3, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17};
const struct ArrowCellIds gOptionArrowCells[4] = {{{0, 1}}, {{4, 5}}, {{6, 7}}, {{2, 3}}};
const struct ArrowRectIds gOptionArrowRectIds[4] = {{0, 1}, {4, 5}, {6, 7}, {2, 3}};
const u8 gOptionSystemExitSlideCellIds[4] = {18, 19, 20, 21};
const u8 gOptionChoiceCounts[4] = {2, 3, 2, 3};
const u8 gOptionSystemLabelIds[4] = {0, 1, 0, 0};
const u8 gOptionSystemBoxIds[4] = {0x14, 0x15, 0, 0};
const struct ChoiceCellIds gOptionChoiceCells[4] = {{{12, 11, -1}}, {{13, 14, 15}}, {{17, 16, -1}}, {{10, 8, 9}}};
const u8 gOptionExitCells[4] = {0x12, 0x13, 0, 0};

void InitOptionSystemScene(struct OptionSystemScene *scene) {
    s32 loopIndex;
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    s32 index;
    s32 choice;
    s32 unused;
    scene->mUnk_08 = 0;
    scene->mState = 0;
    scene->mNextState = scene->mState;
    scene->mSlideY = 0x64000;
    scene->mBlendLevel = 0;
    scene->mRowSlideX = 0x78000;
    scene->mRowSlideY = 0;
    scene->mRowBlendLevel = 0;
    scene->mExitSlideX = 0;
    scene->mExitSlideY = 0x1b000;
    scene->mChangedRow = -2;
    scene->mExitButtonIndex = -1;
    scene->mSavedChoice = -2;
    LoadConsoleArchive(0x12);
    buttonRects = FindConsoleFile(0x12, "/optionSystem.bnbl");
    buttonLayout = FindConsoleFile(0x12, "/optionSystem.bncl");
    buttonImages = FindConsoleFile(0x12, "/optionSystem_obj.nce.bncd");
    labelLayout = FindConsoleFile(0x12, "/optionSystem.bnll");
    buttonPalette = FindConsoleFile(0x12, "/fs_optionSystem_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(2, buttonLayout);
    SetLayerNceData(2, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    for (loopIndex = 0; loopIndex < 2; loopIndex++) {
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, gOptionSystemBoxIds[loopIndex], 0);
        ClearTextBoxByKey(0, gOptionSystemBoxIds[loopIndex]);
        PrintTextBox(0, labelLayout, gOptionSystemBoxIds[loopIndex], gOptionSystemLabelIds[loopIndex],
                     GetMessageTextById(gMessageFiles->mMessages[11], 0xc9, loopIndex));
    }
    gConsole->mTextBoxPool.mUnk_7350 = 4;
    gConsole->mTextBoxPool.mUnk_7354 = 0;
    LoadConsoleSubBg(0x12, "/fs_optionSystem_bg.NCLR", "/fs_optionSystem_bg.NCGR", "/fs_optionSystem_bg.NSCR",
                     "/fs_option_bg.NSCR");
    for (index = 0; index < 0x12; index++) {
        SetCellShift(2, gOptionSystemRowCellIds[index], scene->mRowSlideX << 4 >> 0x10, scene->mRowSlideY << 4 >> 0x10);
    }
    for (loopIndex = 0; loopIndex < 4; loopIndex++) {
        SetCellShift(2, gOptionSystemExitSlideCellIds[loopIndex], scene->mExitSlideX << 4 >> 0x10,
                     scene->mExitSlideY << 4 >> 0x10);
    }
    CopyOwnerStatus(&scene->mSettings);
    scene->mSavedSettings = scene->mSettings;
    for (index = 0; index < 4; index++) {
        switch (index) {
            case 0:
                scene->mRowChoices[index] = scene->mSettings.mBacklightAutoOff;
                break;
            case 3:
                scene->mRowChoices[index] = scene->mSettings.mPictoChatSearch;
                break;
            case 1:
                scene->mRowChoices[index] = scene->mSettings.mMicGain - 1;
                break;
            case 2:
                scene->mRowChoices[index] = scene->mSettings.mShowClock;
                break;
        }
    }
    PlaceKeepBackSlideOut();
    for (index = 0; index < 4; index++) {
        for (choice = 0; choice < gOptionChoiceCounts[index]; choice++) {
            if (choice == scene->mRowChoices[index]) {
                SetCellVisible(2, (u16) gOptionChoiceCells[index].mCellIds[choice], 1);
            } else {
                SetCellVisible(2, (u16) gOptionChoiceCells[index].mCellIds[choice], 0);
            }
        }
    }
    PlayCommonSound(0x3c);
}

void NopUpdateOptionSystemScene(void) {}

void NopSetupOptionSystemSceneMain(void) {}

void UpdateOptionSystemSceneMain(struct OptionSystemScene *scene) {
    s32 touchX;
    s32 rectId;
    s32 row;
    s32 stepOrCell;
    s32 choice;
    s32 exitIndex;
    s32 i;
    s32 choiceIndex;
    s32 j;
    s32 arrived;
    s32 gone;
    s32 touchY;
    s32 *k;

    scene->mState = scene->mNextState;
    k = &scene->mSavedChoice;
    switch (scene->mState) {
        case 0:
            arrived = 1;
            scene->mSlideY -= 0x6aaa;
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mBlendLevel += 0xb60;
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 1;
            }
            break;
        case 1:
            arrived = 1;
            scene->mRowSlideX -= 0x8000;
            if (scene->mRowSlideX <= 0) {
                scene->mRowSlideX = 0;
            } else {
                arrived = 0;
            }
            scene->mRowBlendLevel += 0x1111;
            if (scene->mRowBlendLevel >= 0x10000) {
                scene->mRowBlendLevel = 0x10000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 2;
            }
            break;
        case 2:
            scene->mExitSlideY -= 0x3000;
            if (scene->mExitSlideY <= 0) {
                scene->mExitSlideY = 0;
                scene->mNextState = 3;
            }
            break;
        case 3:
            if (gConsole->mSubTouchEnabled == 0) {
                break;
            }
            touchX = gTouchState.mX;
            touchY = gTouchState.mY;
            rectId = FindRectAtPoint(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) == 0) {
                break;
            }
            row = -1;
            for (i = 0; i < 4; i++) {
                if (rectId == gOptionArrowRectIds[i].mPrevRectId) {
                    row = i;
                    stepOrCell = -1;
                } else if (rectId == gOptionArrowRectIds[i].mNextRectId) {
                    row = i;
                    stepOrCell = 1;
                }
            }
            if (row != -1) {
                switch (row) {
                    case 0:
                        choice = scene->mSettings.mBacklightAutoOff;
                        break;
                    case 3:
                        choice = scene->mSettings.mPictoChatSearch;
                        break;
                    case 1:
                        choice = scene->mSettings.mMicGain - 1;
                        break;
                    case 2:
                        choice = scene->mSettings.mShowClock;
                        break;
                }
                choice += stepOrCell;
                if (choice < 0) {
                    choice = gOptionChoiceCounts[row] - 1;
                }
                if (choice >= gOptionChoiceCounts[row]) {
                    choice = 0;
                }
                switch (row) {
                    case 0:
                        scene->mSettings.mBacklightAutoOff = choice;
                        break;
                    case 3:
                        scene->mSettings.mPictoChatSearch = choice;
                        break;
                    case 1:
                        scene->mSettings.mMicGain = choice + 1;
                        SetVoiceMicGain(scene->mSettings.mMicGain);
                        break;
                    case 2:
                        scene->mSettings.mShowClock = choice;
                        if (choice == 0) {
                            CloseClockWindow();
                        } else {
                            OpenClockWindow();
                        }
                        break;
                }
                InitButton(&scene->mButton, 2, gOptionArrowCells[row].mCellIds[stepOrCell + 1 >> 1], 1, 1, 2, 0, 0, 0,
                           0xa, 0);
                PressButton(&scene->mButton, touchX, touchY);
                scene->mChangedRow = row;
                scene->mChangedChoice = choice;
                scene->mRowChoices[scene->mChangedRow] = scene->mChangedChoice;
                for (j = 0; j < 4; j++) {
                    for (choiceIndex = 0; choiceIndex < gOptionChoiceCounts[j]; choiceIndex++) {
                        if (choiceIndex == scene->mRowChoices[j]) {
                            SetCellVisible(2, (u16) gOptionChoiceCells[j].mCellIds[choiceIndex], 1);
                        } else {
                            SetCellVisible(2, (u16) gOptionChoiceCells[j].mCellIds[choiceIndex], 0);
                        }
                    }
                }
                scene->mNextState = 4;
                PlayCommonSound(0x19);
            } else {
                exitIndex = -1;
                if (rectId == 9) {
                    exitIndex = 0;
                    PlayCommonSound(exitIndex);
                }
                if (rectId == 8) {
                    exitIndex = 1;
                    PlayCommonSound(exitIndex);
                }
                if (exitIndex != -1) {
                    InitButton(&scene->mButton, 2, gOptionExitCells[exitIndex], 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                    PressButton(&scene->mButton, touchX, touchY);
                    scene->mExitButtonIndex = exitIndex;
                    scene->mNextState = 4;
                }
            }
            break;
        case 4:
            if (scene->mExitButtonIndex != -1) {
                if (UpdateButton(&scene->mButton) != NULL) {
                    if (scene->mExitButtonIndex == 0 && scene->mSavedSettings.mPictoChatSearch == 0 &&
                        (u32) ((s8) (scene->mSettings.mPictoChatSearch - 1) & 0xff) <= 1) {
                        if (IsMacAddressSet() != 0 && IsPictoChatScanStopped() != 0) {
                            OpenMessageWindow(0xb, 0x30a2, NULL, NULL, NULL);
                            scene->mNextState = 5;
                        } else {
                            OpenMessageWindow(2, 0xc81, NULL, NULL, NULL);
                            scene->mNextState = 6;
                        }
                    } else {
                        if ((scene->mExitButtonIndex == 0 && scene->mSettings.mPictoChatSearch == 0) ||
                            (scene->mExitButtonIndex == 1 && scene->mSavedSettings.mPictoChatSearch == 0)) {
                            StopPictoChatScan();
                            gSystemFlags.mPictoChatScanOn = 0;
                        }
                        scene->mNextState = 7;
                        PlayCommonSound(0x3d);
                    }
                }
            } else if (UpdateButton(&scene->mButton) != NULL) {
                scene->mNextState = 3;
            }
            break;
        case 5:
            if (gMessageWindow->mIsClosed != 0) {
                if (gMessageWindow->mChoice != 0) {
                    scene->mSettings.mPictoChatSearch = 0;
                } else {
                    StartPictoChatScan();
                    gSystemFlags.mPictoChatScanOn = 1;
                }
                scene->mNextState = 7;
                PlayCommonSound(0x3d);
            }
            break;
        case 6:
            if (gMessageWindow->mIsClosed != 0) {
                scene->mNextState = 7;
                scene->mSettings.mPictoChatSearch = 0;
                PlayCommonSound(0x3d);
            }
            break;
        case 7:
            gone = 1;
            scene->mSlideY += 0x6aaa;
            if (scene->mSlideY >= 0x64000) {
                scene->mSlideY = 0x64000;
            } else {
                gone = 0;
            }
            scene->mBlendLevel -= 0x1111;
            if (scene->mBlendLevel <= 0) {
                scene->mBlendLevel = 0;
            } else {
                gone = 0;
            }
            scene->mRowSlideY += 0x6aaa;
            if (scene->mRowSlideY >= 0x64000) {
                scene->mRowSlideY = 0x64000;
            } else {
                gone = 0;
            }
            scene->mExitSlideY += 0x6aaa;
            if (scene->mExitSlideY >= 0x64000) {
                scene->mExitSlideY = 0x64000;
            } else {
                gone = 0;
            }
            if (gone != 0) {
                *k = -1;
                if (scene->mExitButtonIndex == 0) {
                    SetOwnerStatus(&scene->mSettings);
                    if (scene->mSettings.mBacklightAutoOff == 0) {
                        gSleepState->mFlags &= ~SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
                    } else {
                        gSleepState->mFlags |= SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
                        gSleepState->mNoInputFrames = 0;
                    }
                }
                if (scene->mExitButtonIndex == 1) {
                    if (scene->mSavedSettings.mShowClock == 0) {
                        CloseClockWindow();
                    } else {
                        OpenClockWindow();
                    }
                }
                RequestConsoleScene(0xf);
            }
            break;
    }
    for (stepOrCell = 0; stepOrCell < 0x12; stepOrCell++) {
        SetCellShift(2, gOptionSystemRowCellIds[stepOrCell], scene->mRowSlideX << 4 >> 0x10,
                     scene->mRowSlideY << 4 >> 0x10);
    }
    for (i = 0; i < 4; i++) {
        SetCellShift(2, gOptionSystemExitSlideCellIds[i], scene->mExitSlideX << 4 >> 0x10,
                     scene->mExitSlideY << 4 >> 0x10);
    }
}
