#include "Menu/option_system_scene.h"
#include "Sound/sound_effect_players.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/option_system_fades.h"
#include "Trick/voice_recognizer.h"
#include "Wireless/pictochat_scan.h"
#include "System/overlay_and_font_loading.h"
#include "System/lid_sleep.h"
#include "Menu/console_scene_switching.h"
#include "Menu/message_window_slides.h"
#include "Field/field_state_control.h"
#include "System/system_globals_setup.h"

#define OPTION_SYSTEM_EXIT_SAVE 0
#define OPTION_SYSTEM_EXIT_DISCARD 1
#define OPTION_SYSTEM_EXIT_NONE (-1)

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
    scene->mUnk_08 = 0;
    scene->mState = OPTION_SYSTEM_STATE_SLIDE_IN;
    scene->mNextState = scene->mState;
    scene->mSlideY = 0x64000;
    scene->mBlendLevel = 0;
    scene->mRowSlideX = 0x78000;
    scene->mRowSlideY = 0;
    scene->mRowBlendLevel = 0;
    scene->mExitSlideX = 0;
    scene->mExitSlideY = 0x1b000;
    scene->mChangedRow = -2;
    scene->mExitButtonIndex = OPTION_SYSTEM_EXIT_NONE;
    scene->mSavedChoice = -2;
    LoadConsoleArchive(CONSOLE_ARCHIVE_OPTION_SYSTEM);
    buttonRects = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_SYSTEM, "/optionSystem.bnbl");
    buttonLayout = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_SYSTEM, "/optionSystem.bncl");
    buttonImages = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_SYSTEM, "/optionSystem_obj.nce.bncd");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_SYSTEM, "/optionSystem.bnll");
    buttonPalette = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_SYSTEM, "/fs_optionSystem_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(CELL_LAYER_SUB, buttonLayout);
    SetLayerNceData(CELL_LAYER_SUB, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    for (loopIndex = 0; loopIndex < 2; loopIndex++) {
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, gOptionSystemBoxIds[loopIndex], 0);
        ClearTextBoxByKey(0, gOptionSystemBoxIds[loopIndex]);
        PrintTextBox(0, labelLayout, gOptionSystemBoxIds[loopIndex], gOptionSystemLabelIds[loopIndex],
                     GetMessageTextById(gMessageFiles->mMessages[11], 0xc9, loopIndex));
    }
    gConsole->mTextBoxPool.mSubBgSetupKind = 4;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_OPTION_SYSTEM, "/fs_optionSystem_bg.NCLR", "/fs_optionSystem_bg.NCGR",
                     "/fs_optionSystem_bg.NSCR", "/fs_option_bg.NSCR");
    for (index = 0; index < 0x12; index++) {
        SetCellShift(2, gOptionSystemRowCellIds[index], (s16) FROM_FIXED12(scene->mRowSlideX),
                     (s16) FROM_FIXED12(scene->mRowSlideY));
    }
    for (loopIndex = 0; loopIndex < 4; loopIndex++) {
        SetCellShift(2, gOptionSystemExitSlideCellIds[loopIndex], (s16) FROM_FIXED12(scene->mExitSlideX),
                     (s16) FROM_FIXED12(scene->mExitSlideY));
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
                SetCellVisible(CELL_LAYER_SUB, (u16) gOptionChoiceCells[index].mCellIds[choice], TRUE);
            } else {
                SetCellVisible(CELL_LAYER_SUB, (u16) gOptionChoiceCells[index].mCellIds[choice], FALSE);
            }
        }
    }
    PlayCommonSound(COMMON_SOUND_OPTION_SYSTEM_OPEN);
}

void NopUpdateOptionSystemScene(void) {}

void NopSetupOptionSystemSceneMain(void) {}

void UpdateOptionSystemSceneMain(struct OptionSystemScene *scene) {
    s32 touchX;
    s32 rectId;
    s32 row;
    s32 step;
    s32 cell;
    s32 choice;
    s32 exitIndex;
    s32 i;
    s32 choiceIndex;
    s32 j;
    BOOL arrived;
    BOOL gone;
    s32 touchY;
    s32 *savedChoice;

    scene->mState = scene->mNextState;
    savedChoice = &scene->mSavedChoice;
    switch (scene->mState) {
        case OPTION_SYSTEM_STATE_SLIDE_IN:
            arrived = TRUE;
            scene->mSlideY -= 0x6aaa;
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = FALSE;
            }
            scene->mBlendLevel += 0xb60;
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OPTION_SYSTEM_STATE_ROWS_IN;
            }
            break;
        case OPTION_SYSTEM_STATE_ROWS_IN:
            arrived = TRUE;
            scene->mRowSlideX -= 0x8000;
            if (scene->mRowSlideX <= 0) {
                scene->mRowSlideX = 0;
            } else {
                arrived = FALSE;
            }
            scene->mRowBlendLevel += 0x1111;
            if (scene->mRowBlendLevel >= 0x10000) {
                scene->mRowBlendLevel = 0x10000;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OPTION_SYSTEM_STATE_EXIT_BUTTONS_IN;
            }
            break;
        case OPTION_SYSTEM_STATE_EXIT_BUTTONS_IN:
            scene->mExitSlideY -= 0x3000;
            if (scene->mExitSlideY <= 0) {
                scene->mExitSlideY = 0;
                scene->mNextState = OPTION_SYSTEM_STATE_INPUT;
            }
            break;
        case OPTION_SYSTEM_STATE_INPUT:
            if (!gConsole->mSubTouchEnabled) {
                break;
            }
            touchX = gTouchState.mX;
            touchY = gTouchState.mY;
            rectId = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                break;
            }
            row = -1;
            for (i = 0; i < 4; i++) {
                if (rectId == gOptionArrowRectIds[i].mPrevRectId) {
                    row = i;
                    step = -1;
                } else if (rectId == gOptionArrowRectIds[i].mNextRectId) {
                    row = i;
                    step = 1;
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
                choice += step;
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
                InitButton(&scene->mButton, CELL_LAYER_SUB, gOptionArrowCells[row].mCellIds[step + 1 >> 1], TRUE, 1, 2,
                           FALSE, 0, 0, 0xa, 0);
                PressButton(&scene->mButton, touchX, touchY);
                scene->mChangedRow = row;
                scene->mChangedChoice = choice;
                scene->mRowChoices[scene->mChangedRow] = scene->mChangedChoice;
                for (j = 0; j < 4; j++) {
                    for (choiceIndex = 0; choiceIndex < gOptionChoiceCounts[j]; choiceIndex++) {
                        if (choiceIndex == scene->mRowChoices[j]) {
                            SetCellVisible(CELL_LAYER_SUB, (u16) gOptionChoiceCells[j].mCellIds[choiceIndex], TRUE);
                        } else {
                            SetCellVisible(CELL_LAYER_SUB, (u16) gOptionChoiceCells[j].mCellIds[choiceIndex], FALSE);
                        }
                    }
                }
                scene->mNextState = OPTION_SYSTEM_STATE_BUTTON_PRESS;
                PlayCommonSound(COMMON_SOUND_VALUE_UP_OR_CHOICE);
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
                    InitButton(&scene->mButton, CELL_LAYER_SUB, gOptionExitCells[exitIndex], TRUE, 4, 5, FALSE, 0, 0,
                               0xa, 0xa);
                    PressButton(&scene->mButton, touchX, touchY);
                    scene->mExitButtonIndex = exitIndex;
                    scene->mNextState = OPTION_SYSTEM_STATE_BUTTON_PRESS;
                }
            }
            break;
        case OPTION_SYSTEM_STATE_BUTTON_PRESS:
            if (scene->mExitButtonIndex != OPTION_SYSTEM_EXIT_NONE) {
                if (UpdateButton(&scene->mButton) != NULL) {
                    if (scene->mExitButtonIndex == OPTION_SYSTEM_EXIT_SAVE &&
                        scene->mSavedSettings.mPictoChatSearch == 0 &&
                        (scene->mSettings.mPictoChatSearch == 1 || scene->mSettings.mPictoChatSearch == 2)) {
                        if (IsMacAddressSet() && IsPictoChatScanStopped()) {
                            OpenMessageWindow(MESSAGE_FILE_OPTION, 0x30a2, 0, NULL, FALSE);
                            scene->mNextState = OPTION_SYSTEM_STATE_SEARCH_ASK;
                        } else {
                            OpenMessageWindow(MESSAGE_FILE_MAIN, MESSAGE_ID_WIRELESS_UNAVAILABLE, 0, NULL, FALSE);
                            scene->mNextState = OPTION_SYSTEM_STATE_NO_MAC_NOTICE;
                        }
                    } else {
                        if ((scene->mExitButtonIndex == OPTION_SYSTEM_EXIT_SAVE &&
                             scene->mSettings.mPictoChatSearch == 0) ||
                            (scene->mExitButtonIndex == OPTION_SYSTEM_EXIT_DISCARD &&
                             scene->mSavedSettings.mPictoChatSearch == 0)) {
                            StopPictoChatScan();
                            gSystemFlags.mPictoChatScanOn = FALSE;
                        }
                        scene->mNextState = OPTION_SYSTEM_STATE_SLIDE_OUT;
                        PlayCommonSound(COMMON_SOUND_PICTOCHAT_SEARCH_SET);
                    }
                }
            } else if (UpdateButton(&scene->mButton) != NULL) {
                scene->mNextState = OPTION_SYSTEM_STATE_INPUT;
            }
            break;
        case OPTION_SYSTEM_STATE_SEARCH_ASK:
            if (gMessageWindow->mIsClosed) {
                if (gMessageWindow->mChoice != MESSAGE_CHOICE_FIRST) {
                    scene->mSettings.mPictoChatSearch = 0;
                } else {
                    StartPictoChatScan();
                    gSystemFlags.mPictoChatScanOn = TRUE;
                }
                scene->mNextState = OPTION_SYSTEM_STATE_SLIDE_OUT;
                PlayCommonSound(COMMON_SOUND_PICTOCHAT_SEARCH_SET);
            }
            break;
        case OPTION_SYSTEM_STATE_NO_MAC_NOTICE:
            if (gMessageWindow->mIsClosed) {
                scene->mNextState = OPTION_SYSTEM_STATE_SLIDE_OUT;
                scene->mSettings.mPictoChatSearch = 0;
                PlayCommonSound(COMMON_SOUND_PICTOCHAT_SEARCH_SET);
            }
            break;
        case OPTION_SYSTEM_STATE_SLIDE_OUT:
            gone = TRUE;
            scene->mSlideY += 0x6aaa;
            if (scene->mSlideY >= 0x64000) {
                scene->mSlideY = 0x64000;
            } else {
                gone = FALSE;
            }
            scene->mBlendLevel -= 0x1111;
            if (scene->mBlendLevel <= 0) {
                scene->mBlendLevel = 0;
            } else {
                gone = FALSE;
            }
            scene->mRowSlideY += 0x6aaa;
            if (scene->mRowSlideY >= 0x64000) {
                scene->mRowSlideY = 0x64000;
            } else {
                gone = FALSE;
            }
            scene->mExitSlideY += 0x6aaa;
            if (scene->mExitSlideY >= 0x64000) {
                scene->mExitSlideY = 0x64000;
            } else {
                gone = FALSE;
            }
            if (gone) {
                *savedChoice = -1;
                if (scene->mExitButtonIndex == OPTION_SYSTEM_EXIT_SAVE) {
                    SetOwnerStatus(&scene->mSettings);
                    if (scene->mSettings.mBacklightAutoOff == 0) {
                        gSleepState->mFlags &= ~SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
                    } else {
                        gSleepState->mFlags |= SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
                        gSleepState->mNoInputFrames = 0;
                    }
                }
                if (scene->mExitButtonIndex == OPTION_SYSTEM_EXIT_DISCARD) {
                    if (scene->mSavedSettings.mShowClock == 0) {
                        CloseClockWindow();
                    } else {
                        OpenClockWindow();
                    }
                }
                RequestConsoleScene(SCENE_OPTION_TOP);
            }
            break;
    }
    for (cell = 0; cell < 0x12; cell++) {
        SetCellShift(2, gOptionSystemRowCellIds[cell], (s16) FROM_FIXED12(scene->mRowSlideX),
                     (s16) FROM_FIXED12(scene->mRowSlideY));
    }
    for (i = 0; i < 4; i++) {
        SetCellShift(2, gOptionSystemExitSlideCellIds[i], (s16) FROM_FIXED12(scene->mExitSlideX),
                     (s16) FROM_FIXED12(scene->mExitSlideY));
    }
}
