#include "Hotel/dog_hotel_top_scene.h"
#include "System/frame_loop_and_fading.h"
#include "Sound/sound_effect_players.h"
#include "color_blend_and_background_affine.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Save/walk_hotel_friend_records.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "registers.h"
#include "Hotel/dog_hotel_scene_leave.h"
#include "Menu/message_window_slides.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Menu/dog_select_scene.h"

#define DOG_HOTEL_TOP_STATE_FADE_CELL_2 0
#define DOG_HOTEL_TOP_STATE_FADE_CELL_1 1
#define DOG_HOTEL_TOP_STATE_FADE_CELLS_0_3 2
#define DOG_HOTEL_TOP_STATE_INPUT 3
#define DOG_HOTEL_TOP_STATE_BUTTON_FLASH 4
#define DOG_HOTEL_TOP_STATE_CHOICE_WAIT 5
#define DOG_HOTEL_TOP_STATE_BACK 6

struct SceneHandlers gDogHotelTopSceneHandlers = {0,
                                                  'lPtl',
                                                  'Hote',
                                                  InitDogHotelTopScene,
                                                  NopUpdateDogHotelTopScene,
                                                  SetupDogHotelTopSceneMain,
                                                  UpdateDogHotelTopSceneMain,
                                                  DogHotelTopSceneBeforeTransfer,
                                                  (s32(*)()) NopDogHotelTopSceneAfterTransfer,
                                                  SetupDogHotelTopSceneEnter,
                                                  UpdateDogHotelTopSceneEnter,
                                                  NopSetupDogHotelTopSceneLeave,
                                                  UpdateDogHotelTopSceneLeave};

void InitDogHotelTopScene(void) {
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    u16 *text;
    struct HotelCountText *countPtr;
    s32 cellIndex;
    struct HotelCountText countText;
    u16 *chars;

    LoadConsoleArchive(CONSOLE_ARCHIVE_HOTEL_PORTAL);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_PORTAL, "/ht_dogHotelTop_00.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_PORTAL, "/ht_dogHotelTop_00.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_PORTAL, "/ht_dogHotelTop_00.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_PORTAL, "/ht_dogHotelTop_obj_00.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_PORTAL, "/ht_dogHotelTop_obj_00.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_HOTEL_PORTAL, "/ht_dogHotelTop_bg_00.NCLR", "/ht_dogHotelTop_bg_00.NCGR", "",
                     "/ht_dogHotelTop_bg_00.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 5;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleArchive(CONSOLE_ARCHIVE_HOTEL_MAINBG);
    LoadConsoleMainBg(CONSOLE_ARCHIVE_HOTEL_MAINBG, "/ht_shopUp_bg_04.NCLR", "/ht_shopUp_bg_04.NCGR",
                      "/ht_shopUp_bg_04.NSCR", "/ht_shopUp_bg_04.NSCR");
    SetConsoleMessageFile(2, 1, MESSAGE_FILE_SHOP);
    ResetTextBoxes();
    text = GetMessageTextById(gMessageFiles->mMessages[8], 0x251d, 0);
    FindOrCreateObjTextBox(0, nceData, cellLayout, 8, 0);
    ClearTextBoxByKey(0, 8);
    PrintTextBox(0, labelLayout, 8, 0, text);
    countPtr = &countText;
    chars = (u16 *) &countPtr->mCount;
    chars[0] = 0;
    chars[1] = 0;
    chars[2] = 0;
    chars[3] = 0;
    countText.mCount = CountHotelDogs() + '0';
    countText.mSlash = '/';
    countText.mCapacity = '5';
    countText.mEnd = 0;
    FindOrCreateObjTextBox(0, nceData, cellLayout, 9, 0);
    ClearTextBoxByKey(0, 9);
    PrintTextBox(0, labelLayout, 9, 1, &countText);
    for (cellIndex = 0; cellIndex < 4; cellIndex++) {
        SetCellBlend(2, (u16) cellIndex, 1);
    }
    SetCellVisible(CELL_LAYER_SUB, 0, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 1, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 2, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 3, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 4, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 5, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 6, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 7, FALSE);
    ResetKeepButtons();
    SetKeepTouchEnabled(FALSE);
    gConsole->mLayers[0].mBgImage.mPriority = 3;
}

void NopUpdateDogHotelTopScene(void) {}

void SetupDogHotelTopSceneMain(struct DogHotelTopScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
    scene->mIsRefused = FALSE;
    scene->mMenu.mChoice = -1;
}

void UpdateDogHotelTopSceneMain(struct DogHotelTopScene *scene) {
    s32 state;
    s32 *choice;
    BOOL isSliding;
    s32 windowState;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;

    state = scene->mState;
    choice = &scene->mMenu.mChoice;
    switch (state) {
        case DOG_HOTEL_TOP_STATE_INPUT:
            isSliding = TRUE;
            windowState = gMessageWindow->mState;
            if (windowState != MESSAGE_WINDOW_STATE_SLIDE_IN && windowState != MESSAGE_WINDOW_STATE_SLIDE_OUT) {
                isSliding = FALSE;
            }
            if (isSliding) {
                SetKeepTouchEnabled(FALSE);
                return;
            }
            SetKeepTouchEnabled(TRUE);
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                scene->mState = DOG_HOTEL_TOP_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            touchX = gTouchState.mX;
            touchY = gTouchState.mY;
            rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
                switch (rect) {
                    case 0:
                        if (CountHotelDogs() == 0) {
                            scene->mIsRefused = TRUE;
                            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2520, 0, NULL, FALSE);
                        }
                        SetCellVisible(CELL_LAYER_SUB, 4, TRUE);
                        *choice = HOTEL_ACTION_SWAP;
                        break;
                    case 1:
                        if (CountDogs() <= 1) {
                            scene->mIsRefused = TRUE;
                            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x251e, 0, NULL, FALSE);
                        } else if (CountHotelDogs() >= 5) {
                            scene->mIsRefused = TRUE;
                            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x251f, 0, NULL, FALSE);
                        }
                        SetCellVisible(CELL_LAYER_SUB, 5, TRUE);
                        *choice = HOTEL_ACTION_BOARD;
                        break;
                    case 2:
                        if (CountHotelDogs() == 0) {
                            scene->mIsRefused = TRUE;
                            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2520, 0, NULL, FALSE);
                        } else if (CountDogs() >= 3) {
                            scene->mIsRefused = TRUE;
                            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2521, 0, NULL, FALSE);
                        }
                        SetCellVisible(CELL_LAYER_SUB, 6, TRUE);
                        *choice = HOTEL_ACTION_PICK_UP;
                        break;
                    case 3:
                        if (CountDogs() <= 1 && CountHotelDogs() == 0) {
                            scene->mIsRefused = TRUE;
                            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2522, 0, NULL, FALSE);
                        }
                        SetCellVisible(CELL_LAYER_SUB, 7, TRUE);
                        *choice = HOTEL_ACTION_ERASE;
                        break;
                }
            }
            if (*choice == -1) {
                return;
            }
            scene->mState = DOG_HOTEL_TOP_STATE_BUTTON_FLASH;
            SetKeepTouchEnabled(FALSE);
            PlayCommonSound(COMMON_SOUND_TOP_CHOICE);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            return;
        case DOG_HOTEL_TOP_STATE_BUTTON_FLASH:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            SetCellVisible(CELL_LAYER_SUB, 4, FALSE);
            SetCellVisible(CELL_LAYER_SUB, 5, FALSE);
            SetCellVisible(CELL_LAYER_SUB, 6, FALSE);
            SetCellVisible(CELL_LAYER_SUB, 7, FALSE);
            scene->mStateFrames = 0;
            scene->mState = DOG_HOTEL_TOP_STATE_CHOICE_WAIT;
            return;
        case DOG_HOTEL_TOP_STATE_CHOICE_WAIT:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            if (scene->mIsRefused) {
                scene->mIsRefused = FALSE;
                scene->mState = DOG_HOTEL_TOP_STATE_INPUT;
                *choice = -1;
                return;
            }
            RequestDogHotelSelectScene();
            CloseMessageWindow();
            return;
        case DOG_HOTEL_TOP_STATE_BACK:
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                gFieldWork->mModeWork->mArgs = (void *) 1;
            }
            return;
        case DOG_HOTEL_TOP_STATE_FADE_CELL_2:
        case DOG_HOTEL_TOP_STATE_FADE_CELL_1:
        case DOG_HOTEL_TOP_STATE_FADE_CELLS_0_3:
        default:
            return;
    }
}

void DogHotelTopSceneBeforeTransfer(struct DogHotelTopScene *scene) {
    s32 state;
    s32 level;

    if (!IsSaveCardOk()) {
        return;
    }
    state = scene->mState;
    if (state != DOG_HOTEL_TOP_STATE_FADE_CELL_2 && state != DOG_HOTEL_TOP_STATE_FADE_CELL_1 &&
        state != DOG_HOTEL_TOP_STATE_FADE_CELLS_0_3) {
        return;
    }
    level = scene->mFadeFrames;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, level, 0x10 - level);
}

void NopDogHotelTopSceneAfterTransfer(void) {}

void SetupDogHotelTopSceneEnter(struct DogHotelTopScene *scene) {
    struct DogHotelMenu *menu;

    scene->mFadeFrames = 0;
    scene->mState = DOG_HOTEL_TOP_STATE_FADE_CELL_2;
    scene->mSlideX = -0x40;
    menu = &scene->mMenu;
    if (gConsole->mPrevScene == SCENE_HOTEL_SELECT) {
        RequestCircleShrinkWipe(0x14, scene->mTouchX, scene->mTouchY);
    }
    if (!IsSaveCardOk()) {
        OpenMessageWindow(MESSAGE_FILE_ETC, MESSAGE_ID_SAVE_CARD_ERROR, 0, NULL, FALSE);
        gConsole->mFadeLevel = 0x10;
        return;
    }
    if (menu->mGreetingShown) {
        return;
    }
    OpenMessageWindow(MESSAGE_FILE_SHOP, 0x251c, 0, NULL, TRUE);
    menu->mGreetingShown = TRUE;
}

void UpdateDogHotelTopSceneEnter(struct DogHotelTopScene *scene) {
    s32 state;
    s32 slideX;

    if (!IsSaveCardOk()) {
        return;
    }
    if (gConsole->mPrevScene == SCENE_HOTEL_SELECT || !IsMainBrightnessFadeClear()) {
        if (gConsole->mPrevScene != SCENE_HOTEL_SELECT) {
            return;
        }
        if (!IsCircleWipeDone()) {
            return;
        }
    }
    SetCellVisible(CELL_LAYER_SUB, 2, TRUE);
    RequestCircleWipeEnd();
    state = scene->mState;
    switch (state) {
        case DOG_HOTEL_TOP_STATE_FADE_CELL_2:
            scene->mFadeFrames++;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            SetCellBlend(2, 2, 0);
            SetCellBlend(2, 1, 1);
            SetCellVisible(CELL_LAYER_SUB, 1, TRUE);
            scene->mFadeFrames = 0;
            scene->mState = DOG_HOTEL_TOP_STATE_FADE_CELL_1;
            break;
        case DOG_HOTEL_TOP_STATE_FADE_CELL_1:
            scene->mFadeFrames++;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            SetCellBlend(2, 1, 0);
            SetCellBlend(2, 0, 1);
            SetCellBlend(2, 3, 1);
            SetCellVisible(CELL_LAYER_SUB, 0, TRUE);
            SetCellVisible(CELL_LAYER_SUB, 3, TRUE);
            scene->mFadeFrames = 0;
            scene->mState = DOG_HOTEL_TOP_STATE_FADE_CELLS_0_3;
            break;
        case DOG_HOTEL_TOP_STATE_FADE_CELLS_0_3:
            scene->mFadeFrames++;
            if (scene->mFadeFrames > 0x10) {
                SetCellBlend(2, 0, 0);
                SetCellBlend(2, 3, 0);
                SetCellOffset(CELL_LAYER_SUB, 3, 0, 0);
                scene->mFadeFrames = 0;
                scene->mState = DOG_HOTEL_TOP_STATE_INPUT;
                FinishConsoleSceneEnter();
                break;
            }
            slideX = scene->mSlideX;
            if (slideX < 0) {
                scene->mSlideX = slideX + 4;
                SetCellOffset(CELL_LAYER_SUB, 3, (s16) scene->mSlideX, 0);
            }
            break;
    }
}
