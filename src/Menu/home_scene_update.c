#include "Menu/home_scene_update.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "Camera/field_camera_control.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Menu/console_frame_update.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/kept_button_slides.h"
#include "Menu/home_scene_buttons.h"
#include "registers.h"
#include "sin_cos_table.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_icons_and_counts.h"

void UpdateHomeScene(struct HomeScene *home) {
    struct Console *console;
    s32 mode;

    UpdateSelectedDogMarks(0xc);
    UpdateSlide(&home->mFirstDogSlide, FALSE);
    UpdateSlide(&home->mSecondDogSlide, FALSE);
    UpdateSlide(&home->mThirdDogSlide, FALSE);
    UpdateSlide(&home->mSaveButtonSlide, FALSE);
    UpdateSlide(&home->mUnk_2b4, FALSE);
    UpdateSlide(&home->mMenuButtonSlide, FALSE);
    console = gConsole;
    mode = console->mMode;
    switch (mode) {
        case CONSOLE_MODE_DEFAULT:
            UpdateHomeUnlocks(home);
            return;
        case CONSOLE_MODE_PARK_OR_NET_PLAY:
            console->mKeep.mOtherButtonsHidden = FALSE;
            SetCellVisible(CELL_LAYER_SUB, 0x11, TRUE);
            return;
        default:
            SetCellVisible(CELL_LAYER_SUB, 0x11, FALSE);
            return;
    }
}

void SetupHomeSceneMain(struct HomeScene *home) {
    home->mStateFrames = 0;
    if (gConsole->mMode != CONSOLE_MODE_BATH) {
        return;
    }
    RequestPanel(PANEL_ID_SHOWER_MODE);
}

static inline void DisableOtherHomeButtons(struct HomeScene *home, struct TouchButton *pressed) {
    s32 i;
    struct TouchButton *selectButton;
    struct TouchButton *infoButton;

    if (pressed != &home->mSaveButton) {
        DisableButton(&home->mSaveButton);
    }
    if (pressed != &home->mMenuButton) {
        DisableButton(&home->mMenuButton);
    }
    if (pressed != &home->mResult1Button) {
        DisableButton(&home->mResult1Button);
    }
    selectButton = &home->mDogSelectButtons[0];
    infoButton = &home->mDogInfoButtons[0];
    for (i = 0; i < 3; i++, selectButton++, infoButton++) {
        if (pressed != selectButton) {
            DisableButton(selectButton);
        }
        if (pressed != infoButton) {
            DisableButton(infoButton);
        }
    }
}

static inline BOOL HasDogInfo_inline(s32 slot) {
    BOOL hasInfo;
    void *dog;
    struct DogSaveData *dogData;

    hasInfo = FALSE;
    dog = GetDogObject((s16) slot);
    if (dog != NULL) {
        dogData = GetDogSaveData(dog);
        if (dogData->mName[0] != 0) {
            if (IsOwnDog(dogData)) {
                hasInfo = TRUE;
            } else if (dogData->mOwnerID.mFirstWord != 0xffff || dogData->mOwnerID.mSecondWord != 0xffff) {
                hasInfo = TRUE;
            }
        }
    }
    return hasInfo;
}

void UpdateHomeSceneMain(struct HomeScene *home) {
    s16 touchX;
    s16 touchY;
    s32 rectIndex;

    home->mStatus.mResult = 0;
    if (gConsole->mSubTouchEnabled && (gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
        touchX = (s32) gTouchState.mX;
        touchY = (s32) gTouchState.mY;
        rectIndex = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
        switch (rectIndex) {
            case 8:
                PressButton(&home->mResult1Button, touchX, touchY);
                PlayHomeResult1Sound();
                break;
            case 0:
                if (PressButton(&home->mMenuButton, touchX, touchY)) {
                    PlayHomeMenuButtonSound();
                    DisableOtherHomeButtons(home, &home->mMenuButton);
                    SetKeepTouchEnabled(FALSE);
                }
                break;
            case 7:
                if (PressButton(&home->mSaveButton, touchX, touchY)) {
                    PlayHomeSaveButtonSound();
                    DisableOtherHomeButtons(home, &home->mSaveButton);
                    SetKeepTouchEnabled(FALSE);
                }
                break;
            case 1:
                if (PressButton(&home->mDogSelectButtons[0], touchX, touchY) && home->mHasDog[0]) {
                    if (GetSelectedDogIndex() == 0) {
                        ClearSelectedDog();
                        PlayDogCameraClearSound();
                    } else {
                        SetSelectedDog(0);
                        PlayDogCameraFollowSound();
                    }
                }
                break;
            case 2:
                if (PressButton(&home->mDogSelectButtons[1], touchX, touchY) && home->mHasDog[1]) {
                    if (GetSelectedDogIndex() == 1) {
                        ClearSelectedDog();
                        PlayDogCameraClearSound();
                    } else {
                        SetSelectedDog(1);
                        PlayDogCameraFollowSound();
                    }
                }
                break;
            case 3:
                if (PressButton(&home->mDogSelectButtons[2], touchX, touchY) && home->mHasDog[2]) {
                    if (GetSelectedDogIndex() == 2) {
                        ClearSelectedDog();
                        PlayDogCameraClearSound();
                    } else {
                        SetSelectedDog(2);
                        PlayDogCameraFollowSound();
                    }
                }
                break;
            case 4:
                if (HasDogInfo_inline(0) && PressButton(&home->mDogInfoButtons[0], touchX, touchY)) {
                    PlayHomeDogButtonSound();
                    DisableOtherHomeButtons(home, &home->mDogInfoButtons[0]);
                    SetKeepTouchEnabled(FALSE);
                }
                break;
            case 5:
                if (HasDogInfo_inline(1) && PressButton(&home->mDogInfoButtons[1], touchX, touchY)) {
                    PlayHomeDogButtonSound();
                    DisableOtherHomeButtons(home, &home->mDogInfoButtons[1]);
                    SetKeepTouchEnabled(FALSE);
                }
                break;
            case 6:
                if (HasDogInfo_inline(2) && PressButton(&home->mDogInfoButtons[2], touchX, touchY)) {
                    PlayHomeDogButtonSound();
                    DisableOtherHomeButtons(home, &home->mDogInfoButtons[2]);
                    SetKeepTouchEnabled(FALSE);
                }
                break;
        }
    }
    UpdateHomeButtons(home);
}

void HomeSceneBeforeTransfer(struct HomeScene *home) {
    s32 scrollY;
    s32 scrollX;
    s32 windowRight;
    s32 windowTop;

    if (home->mScrolling) {
        scrollY = home->mScrollY;
        scrollX = home->mScrollX;
        windowRight = 0xff - scrollX;
        windowTop = -scrollY;
        if (windowTop >= 0xbf) {
            windowTop = 0xbf;
        }
        if (windowRight < 0) {
            windowRight = 0;
        }
        reg_G2S_DB_BG3OFS = (scrollX & 0x1ff) | (0x1ff0000 & (scrollY << 0x10));
        SetWindowPlanes_inline(&reg_G2S_DB_WININ, 8, FALSE);
        SetWindowPlanes_inline(&reg_G2S_DB_WINOUT, 0x17, FALSE);
        SetSubWindow0Rect_inline(0, windowTop, windowRight, 0xbf);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
    } else if (home->mScrollResetPending) {
        home->mScrollResetPending = FALSE;
        home->mWindowResetPending = FALSE;
        reg_G2S_DB_BG3OFS = 0;
        SetSubWindow0Rect_inline(0, 0, 0xff, 0xbf);
        reg_GXS_DB_DISPCNT &= ~0xe000;
    } else if (home->mWindowResetPending) {
        home->mWindowResetPending = FALSE;
        reg_GXS_DB_DISPCNT &= ~0xe000;
    }
}

void NopHomeSceneAfterTransfer(void) {}

void SetupHomeSceneEnter(struct HomeScene *home) {
    s32 prevScene;
    s32 scrollLevel;
    s32 placeLevel;
    s32 slideLevel;
    s32 mode;
    s32 slot;
    void *dog;
    u16 cell;
    struct DogLoader *image;

    home->mStateFrames = 0;
    home->mScrolling = FALSE;
    home->mScrollX = 0;
    home->mScrollY = 0;
    prevScene = gConsole->mPrevScene;
    switch (prevScene) {
        case SCENE_TITLE:
            PlaceSlideIn(&home->mFirstDogSlide);
            PlaceSlideIn(&home->mSecondDogSlide);
            PlaceSlideIn(&home->mThirdDogSlide);
            scrollLevel = home->mStatus.mUnlockLevel;
            switch (scrollLevel) {
                case 0:
                    break;
                case 1:
                    PlaceSlideIn(&home->mSaveButtonSlide);
                    break;
                case 2:
                    PlaceSlideIn(&home->mSaveButtonSlide);
                    PlaceSlideIn(&home->mUnk_2b4);
                    PlaceSlideIn(&home->mMenuButtonSlide);
                    break;
            }
            home->mScrolling = TRUE;
            SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
            break;
        case SCENE_HOME_CLOCK:
        case SCENE_DOG_INFO:
            PlaceSlideIn(&home->mFirstDogSlide);
            PlaceSlideIn(&home->mSecondDogSlide);
            PlaceSlideIn(&home->mThirdDogSlide);
            placeLevel = home->mStatus.mUnlockLevel;
            switch (placeLevel) {
                case 0:
                    break;
                case 1:
                    PlaceSlideIn(&home->mSaveButtonSlide);
                    break;
                case 2:
                    PlaceSlideIn(&home->mSaveButtonSlide);
                    PlaceSlideIn(&home->mUnk_2b4);
                    PlaceSlideIn(&home->mMenuButtonSlide);
                    break;
            }
            break;
        case SCENE_ITEM_2D:
            SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, FALSE);
        default:
            StartSlideIn(&home->mFirstDogSlide);
            StartSlideIn(&home->mSecondDogSlide);
            StartSlideIn(&home->mThirdDogSlide);
            slideLevel = home->mStatus.mUnlockLevel;
            switch (slideLevel) {
                case 0:
                    break;
                case 1:
                    StartSlideIn(&home->mSaveButtonSlide);
                    break;
                case 2:
                    StartSlideIn(&home->mSaveButtonSlide);
                    StartSlideIn(&home->mUnk_2b4);
                    StartSlideIn(&home->mMenuButtonSlide);
                    break;
            }
            StartSubFadeToClear(0x10);
            PlaceKeepItemSlideOut();
            StartKeepItemSlideIn();
            PlayHomeEnterSound();
            break;
    }
    mode = gConsole->mMode;
    if (mode == CONSOLE_MODE_PARK_OR_NET_PLAY || mode == CONSOLE_MODE_KENNEL || mode == CONSOLE_MODE_KENNEL_HOME) {
        SetKeepBackButtonVisible(TRUE);
        HideButton(&home->mSaveButton);
        HideButton(&home->mMenuButton);
    } else if (mode == CONSOLE_MODE_DEFAULT) {
        SetKeepBackButtonVisible(FALSE);
    }
    for (slot = 0; slot < 3; slot++) {
        dog = GetDogObject((s16) slot);
        if (dog != NULL) {
            cell = slot + 6;
            image = GetDogLoader(GetDogIndex(dog));
            QueueCellImageUpload(2, cell, GetCellPalette(2, cell), image->mCellLayout, image->mNceData, image->mPalette,
                                 1, 1);
        }
    }
}

void UpdateHomeSceneEnter(struct HomeScene *home) {
    s32 frames;
    u32 phase;
    u16 depth;
    s32 shiftX;
    s32 shiftY;

    if (home->mScrolling) {
        if (home->mStateFrames <= 0x19) {
            SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
            phase = (u32) (home->mStateFrames << 0x10) >> 1;
            depth = FROM_FIXED12((SIN_OF_ANGLE((u16) (phase / 0x19 + 0xc000)) + 0x1000) * 0xc);
            shiftX = depth << 7;
            shiftY = depth * -0xc8;
            home->mScrollX = shiftX / 0x19;
            home->mScrollY = shiftY / 0x19;
            home->mStateFrames++;
        } else {
            gConsole->mTextBoxPool.mSubBgSetupKind = 1;
            gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
            SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, FALSE);
            home->mScrolling = FALSE;
            home->mScrollResetPending = TRUE;
            FinishConsoleSceneEnter();
        }
    } else {
        frames = home->mStateFrames;
        if (frames < 0x10) {
            home->mStateFrames = frames + 1;
            return;
        }
        if (gConsole->mPrevScene == SCENE_HOME_CLOCK) {
            FinishConsoleSceneEnter();
            return;
        }
        if (!IsSubBrightnessFadeClear()) {
            return;
        }
        FinishConsoleSceneEnter();
    }
}
