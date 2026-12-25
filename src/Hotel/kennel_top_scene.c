#include "Hotel/kennel_top_scene.h"
#include "Sound/sound_effect_players.h"
#include "Shop/shop_item_lists.h"
#include "color_blend_and_background_affine.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "registers.h"
#include "Menu/message_window_slides.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Menu/dog_select_scene.h"

#define KENNEL_TOP_STATE_FADE_CELL_2 0
#define KENNEL_TOP_STATE_FADE_CELL_0 1
#define KENNEL_TOP_STATE_INPUT 2
#define KENNEL_TOP_STATE_BUTTON_FLASH 3
#define KENNEL_TOP_STATE_CHOICE_WAIT 4
#define KENNEL_TOP_STATE_BACK 5
#define KENNEL_TOP_STATE_INTRO 6

struct SceneHandlers gKennelTopSceneHandlers = {0,
                                                'Ptl-',
                                                'Knnl',
                                                InitKennelTopScene,
                                                NopUpdateKennelTopScene,
                                                SetupKennelTopSceneMain,
                                                UpdateKennelTopSceneMain,
                                                KennelTopSceneBeforeTransfer,
                                                (s32(*)()) NopKennelTopSceneAfterTransfer,
                                                SetupKennelTopSceneEnter,
                                                UpdateKennelTopSceneEnter,
                                                NopSetupKennelTopSceneLeave,
                                                UpdateKennelTopSceneLeave};

BOOL gKennelIntroShown;

void InitKennelTopScene(void) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;

    LoadConsoleArchive(CONSOLE_ARCHIVE_KENNEL_PORTAL);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_PORTAL, "/ht_kennelTop_00.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_PORTAL, "/ht_kennelTop_00.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_PORTAL, "/ht_kennelTop_00.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_PORTAL, "/ht_kennelTop_obj_00.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_PORTAL, "/ht_kennelTop_obj_00.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_KENNEL_PORTAL, "/ht_kennelTop_bg_00.NCLR", "/ht_kennelTop_bg_00.NCGR", "",
                     "/ht_kennelTop_bg_00.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 5;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    SetCellBlend(2, 0, 1);
    SetCellBlend(2, 2, 1);
    SetCellVisible(CELL_LAYER_SUB, 0, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 2, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 1, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 3, FALSE);
}

void NopUpdateKennelTopScene(void) {}

void SetupKennelTopSceneMain(struct KennelTopScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
}

void UpdateKennelTopSceneMain(struct KennelTopScene *scene) {
    s32 state;
    BOOL isSliding;
    s32 windowState;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;

    state = scene->mState;
    switch (state) {
        case KENNEL_TOP_STATE_INPUT:
            isSliding = TRUE;
            windowState = gMessageWindow->mState;
            if (windowState != MESSAGE_WINDOW_STATE_SLIDE_IN && windowState != MESSAGE_WINDOW_STATE_SLIDE_OUT) {
                isSliding = FALSE;
            }
            if (isSliding) {
                return;
            }
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                scene->mState = KENNEL_TOP_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            switch (rect) {
                default:
                    return;
                case 0:
                    scene->mTouchX = touchX;
                    scene->mTouchY = touchY;
                    SetCellVisible(CELL_LAYER_SUB, 1, TRUE);
                    SetKeepTouchEnabled(FALSE);
                    PlayCommonSound(COMMON_SOUND_TOP_CHOICE);
                    scene->mState = KENNEL_TOP_STATE_BUTTON_FLASH;
                    scene->mChoice = 0;
                    return;
                case 1:
                    scene->mTouchX = touchX;
                    scene->mTouchY = touchY;
                    SetCellVisible(CELL_LAYER_SUB, 3, TRUE);
                    SetKeepTouchEnabled(FALSE);
                    PlayCommonSound(COMMON_SOUND_TOP_CHOICE);
                    scene->mState = KENNEL_TOP_STATE_BUTTON_FLASH;
                    scene->mChoice = 1;
                    return;
            }
            break;
        case KENNEL_TOP_STATE_BUTTON_FLASH:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            SetCellVisible(CELL_LAYER_SUB, 1, FALSE);
            SetCellVisible(CELL_LAYER_SUB, 3, FALSE);
            scene->mStateFrames = 0;
            scene->mState = KENNEL_TOP_STATE_CHOICE_WAIT;
            return;
        case KENNEL_TOP_STATE_CHOICE_WAIT:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            if (scene->mChoice == 0) {
                RequestShopScene(4);
                CloseMessageWindow();
                return;
            }
            gFieldWork->mModeWork->mChosenDogIndex = -3;
            return;
        case KENNEL_TOP_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            gFieldWork->mModeWork->mChosenDogIndex = -2;
            return;
        case KENNEL_TOP_STATE_INTRO:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x238c, 1, NULL, TRUE);
            scene->mState = KENNEL_TOP_STATE_INPUT;
            return;
        case KENNEL_TOP_STATE_FADE_CELL_2:
        case KENNEL_TOP_STATE_FADE_CELL_0:
        default:
            return;
    }
}

void KennelTopSceneBeforeTransfer(struct KennelTopScene *scene) {
    s32 state;
    s32 level;

    state = scene->mState;
    if (state != KENNEL_TOP_STATE_FADE_CELL_2 && state != KENNEL_TOP_STATE_FADE_CELL_0) {
        return;
    }
    level = scene->mFadeFrames;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, level, 0x10 - level);
}

void NopKennelTopSceneAfterTransfer(void) {}

void SetupKennelTopSceneEnter(struct KennelTopScene *scene) {
    BOOL *greetingShown;

    scene->mFadeFrames = 0;
    scene->mState = KENNEL_TOP_STATE_FADE_CELL_2;
    greetingShown = &scene->mGreetingShown;
    if (gConsole->mPrevScene == SCENE_SHOP) {
        RequestCircleShrinkWipe(0x14, scene->mTouchX, scene->mTouchY);
    }
    if (!*greetingShown) {
        if (!HasAnyDog() && !gKennelIntroShown) {
            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x235a, 0, NULL, FALSE);
            gConsole->mFadeLevel = 0x10;
            gKennelIntroShown = TRUE;
            scene->mShowsIntro = TRUE;
        } else {
            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x238c, 0, NULL, TRUE);
        }
        *greetingShown = TRUE;
    }
    if (HasAnyDog()) {
        ResetKeepButtons();
    } else {
        HideKeepBackAndNumber();
    }
    ShowMoneyCounter();
    SetKeepTouchEnabled(FALSE);
}

void UpdateKennelTopSceneEnter(struct KennelTopScene *scene) {
    s32 state;

    if (scene->mShowsIntro) {
        scene->mState = KENNEL_TOP_STATE_INTRO;
        SetCellBlend(2, 0, 0);
        SetCellBlend(2, 2, 0);
        SetCellVisible(CELL_LAYER_SUB, 0, TRUE);
        SetCellVisible(CELL_LAYER_SUB, 2, TRUE);
        FinishConsoleSceneEnter();
        return;
    }
    if (gConsole->mPrevScene == SCENE_SHOP && !IsCircleWipeDone()) {
        return;
    }
    RequestCircleWipeEnd();
    SetCellVisible(CELL_LAYER_SUB, 2, TRUE);
    state = scene->mState;
    switch (state) {
        default:
            return;
        case KENNEL_TOP_STATE_FADE_CELL_2:
            scene->mFadeFrames++;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            SetCellBlend(2, 2, 0);
            SetCellBlend(2, 0, 1);
            SetCellVisible(CELL_LAYER_SUB, 0, TRUE);
            scene->mFadeFrames = 0;
            scene->mState = KENNEL_TOP_STATE_FADE_CELL_0;
            return;
        case KENNEL_TOP_STATE_FADE_CELL_0:
            scene->mFadeFrames++;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            SetCellBlend(2, 0, 0);
            scene->mFadeFrames = 0;
            scene->mState = KENNEL_TOP_STATE_INPUT;
            FinishConsoleSceneEnter();
            return;
    }
}
