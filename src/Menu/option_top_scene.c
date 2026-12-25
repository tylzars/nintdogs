#include "Menu/option_top_scene.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "Sound/sound_effect_players.h"
#include "Menu/console_scene_switching.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layout_geometry.h"
#include "registers.h"
#include "Menu/item_model_view.h"

#define OPTION_TOP_CHOICE_OWNER_INFO 0
#define OPTION_TOP_CHOICE_FRIEND_LIST 1
#define OPTION_TOP_CHOICE_BEST_RECORDS 2
#define OPTION_TOP_CHOICE_SYSTEM 3
#define OPTION_TOP_CHOICE_NONE (-2)

#define OPTION_TOP_STATE_SLIDE_IN 0
#define OPTION_TOP_STATE_INPUT 1
#define OPTION_TOP_STATE_BUTTON_PRESS 2
#define OPTION_TOP_STATE_BACK 3
#define OPTION_TOP_STATE_SLIDE_OUT 4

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
    LoadConsoleArchive(CONSOLE_ARCHIVE_OPTION_GROUP);
    buttonRects = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_GROUP, "/optionTop.bnbl");
    buttonLayout = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_GROUP, "/optionTop.bncl");
    buttonImages = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_GROUP, "/optionTop_obj.nce.bncd");
    buttonPalette = FindConsoleFile(CONSOLE_ARCHIVE_OPTION_GROUP, "/optionTop_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(CELL_LAYER_SUB, buttonLayout);
    SetLayerNceData(CELL_LAYER_SUB, buttonImages);
    SetLayerPalette(2, buttonPalette);
    gConsole->mTextBoxPool.mSubBgSetupKind = 1;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_OPTION_GROUP, "/optionTop_bg.NCLR", "/optionTop_bg.NCGR", "",
                     "/optionTop_bg.NSCR");
    scene->mUnk_04 = 0;
    scene->mState = OPTION_TOP_STATE_SLIDE_IN;
    scene->mTargetY = GetCellLayoutY(2, 4);
    for (i = 0; i < 4; i++) {
        scene->mButtonBaseY[i] = GetCellLayoutY(2, gOptionTopButtonCellIds[i]);
    }
    if (gConsole->mPrevScene == SCENE_MAIN_MENU) {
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
        SetCellOffset(CELL_LAYER_SUB, gOptionTopButtonCellIds[i], scene->mButtonOffsets[i].mX,
                      (s16) scene->mButtonOffsets[i].mY);
    }
    *savedChoice = -2;
    scene->mChoice = OPTION_TOP_CHOICE_NONE;
    PlaceKeepBackSlideOut();
    StartKeepBackSlideIn();
    SetKeepTouchEnabled(FALSE);
    PlayCommonSound(COMMON_SOUND_OPTION_TOP_OPEN);
}

void NopUpdateOptionTopScene(void) {}

void NopSetupOptionTopSceneMain(void) {}

void UpdateOptionTopSceneMain(struct OptionTopScene *scene) {
    s32 *savedChoice;
    s32 i;
    BOOL arrived;
    BOOL gone;
    s32 touchX;
    s32 touchY;
    s32 rectId;
    BOOL picked;
    struct TouchButton *button;

    savedChoice = &scene->mSavedChoice;
    switch (scene->mState) {
        case OPTION_TOP_STATE_SLIDE_IN:
            arrived = TRUE;
            for (i = 0; i < 4; i++) {
                scene->mButtonOffsets[i].mX += scene->mButtonVelocities[i].mX;
                scene->mButtonOffsets[i].mY += scene->mButtonVelocities[i].mY;
                if (scene->mButtonOffsets[i].mX >= 0) {
                    scene->mButtonOffsets[i].mX = 0;
                } else {
                    arrived = FALSE;
                }
                if (scene->mButtonOffsets[i].mY >= 0) {
                    scene->mButtonOffsets[i].mY = 0;
                } else {
                    arrived = FALSE;
                }
                SetCellOffset(CELL_LAYER_SUB, gOptionTopButtonCellIds[i], scene->mButtonOffsets[i].mX,
                              (s16) scene->mButtonOffsets[i].mY);
            }
            if (arrived) {
                scene->mState = OPTION_TOP_STATE_INPUT;
            }
            break;
        case OPTION_TOP_STATE_INPUT:
            SetKeepTouchEnabled(TRUE);
            if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
                scene->mState = OPTION_TOP_STATE_BACK;
                return;
            }
            if (!gConsole->mSubTouchEnabled) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rectId = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            picked = TRUE;
            switch (rectId) {
                case 0:
                    scene->mChoice = OPTION_TOP_CHOICE_OWNER_INFO;
                    break;
                case 1:
                    scene->mChoice = OPTION_TOP_CHOICE_FRIEND_LIST;
                    break;
                case 2:
                    scene->mChoice = OPTION_TOP_CHOICE_BEST_RECORDS;
                    break;
                case 3:
                    scene->mChoice = OPTION_TOP_CHOICE_SYSTEM;
                    break;
                default:
                    picked = FALSE;
                    break;
            }
            if (!picked) {
                return;
            }
            i = (s8) scene->mChoice;
            button = &scene->mButtons[i];
            InitButton(button, CELL_LAYER_SUB, gOptionTopButtonCellIds[i], TRUE, i * 2 + 1, i * 2 + 2, FALSE, 0, 0, 0xa,
                       0xa);
            PressButton(button, touchX, touchY);
            scene->mState = OPTION_TOP_STATE_BUTTON_PRESS;
            SetKeepTouchEnabled(FALSE);
            PlayCommonSound(COMMON_SOUND_OPTION_TOP_BUTTON);
            break;
        case OPTION_TOP_STATE_BUTTON_PRESS:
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
            scene->mState = OPTION_TOP_STATE_SLIDE_OUT;
            StartKeepBackSlideOut();
            break;
        case OPTION_TOP_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            *savedChoice = -1;
            PlayCommonSound(COMMON_SOUND_OPTION_TOP_LEAVE);
            StartSubFadeToFadedPositive(0x14);
            break;
        case OPTION_TOP_STATE_SLIDE_OUT:
            gone = TRUE;
            for (i = 0; i < 4; i++) {
                scene->mButtonOffsets[i].mX += scene->mButtonVelocities[i].mX;
                scene->mButtonOffsets[i].mY += scene->mButtonVelocities[i].mY;
                if (i != scene->mChoice) {
                    if (scene->mButtonOffsets[i].mX <= -0x100) {
                        scene->mButtonOffsets[i].mX = -0x100;
                    } else {
                        gone = FALSE;
                    }
                } else {
                    if (scene->mButtonOffsets[i].mY <= scene->mTargetY - scene->mButtonBaseY[i]) {
                        scene->mButtonOffsets[i].mY = scene->mTargetY - scene->mButtonBaseY[i];
                    } else {
                        gone = FALSE;
                    }
                }
                SetCellOffset(CELL_LAYER_SUB, gOptionTopButtonCellIds[i], scene->mButtonOffsets[i].mX,
                              (s16) scene->mButtonOffsets[i].mY);
            }
            if (!gone) {
                return;
            }
            *savedChoice = scene->mChoice;
            switch (*savedChoice) {
                case 0:
                    RequestConsoleScene(SCENE_OWNER_INFO);
                    break;
                case 1:
                    RequestFriendListScene();
                    break;
                case 2:
                    RequestConsoleScene(SCENE_BEST_RECORDS);
                    break;
                case 3:
                    RequestConsoleScene(SCENE_OPTION_SYSTEM);
                    break;
            }
            break;
    }
}

void OptionTopSceneBeforeTransfer(void) {
    reg_G2S_DB_BLDCNT = 0;
}

void NopOptionTopSceneAfterTransfer(void) {}
