#include "main/code_021056b0.h"
#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020208f4.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"
#include "sin_cos_table.h"

void UpdateHomeScene(struct HomeScene *home) {
    struct Console *system;
    s32 mode;

    UpdateSelectedDogMarks(0xc);
    UpdateSlide(&home->mFirstDogSlide, 0);
    UpdateSlide(&home->mSecondDogSlide, 0);
    UpdateSlide(&home->mThirdDogSlide, 0);
    UpdateSlide(&home->mSaveButtonSlide, 0);
    UpdateSlide(&home->mUnk_2b4, 0);
    UpdateSlide(&home->mMenuButtonSlide, 0);
    system = gConsole;
    mode = system->mMode;
    switch (mode) {
        case 0:
            UpdateHomeUnlocks(home);
            return;
        case 4:
            system->mKeep.mOtherButtonsHidden = 0;
            SetCellVisible(2, 0x11, 1);
            return;
        default:
            SetCellVisible(2, 0x11, 0);
            return;
    }
}

void SetupHomeSceneMain(struct HomeScene *frames) {
    frames->mStateFrames = 0;
    if (gConsole->mMode != 3) {
        return;
    }
    RequestPanel(8);
}

static inline void DisableOtherHomeButtons(struct HomeScene *home, struct TouchButton *pressed) {
    s32 i;
    struct TouchButton *selectButton;
    struct TouchButton *resultButton;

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
    resultButton = &home->mDogInfoButtons[0];
    i = 0;
    while (i < 3) {
        if (pressed != selectButton) {
            DisableButton(selectButton);
        }
        if (pressed != resultButton) {
            DisableButton(resultButton);
        }
        i++;
        selectButton++;
        resultButton++;
    }
}

void UpdateHomeSceneMain(struct HomeScene *home) {
    s16 touchX;
    s16 touchY;
    s32 rectIndex;
    s32 firstCanPress;
    void *firstDog;
    struct DogSaveData *firstData;
    s32 secondCanPress;
    void *secondDog;
    struct DogSaveData *secondData;
    s32 thirdCanPress;
    void *thirdDog;
    struct DogSaveData *thirdData;

    home->mStatus.mResult = 0;
    if (gConsole->mSubTouchEnabled != 0 && (gTouchState.mFlags & 2) != 0) {
        touchX = (s32) gTouchState.mX;
        touchY = (s32) gTouchState.mY;
        rectIndex = FindRectAtPoint(2, touchX, touchY);
        switch (rectIndex) {
            case 8:
                PressButton(&home->mResult1Button, touchX, touchY);
                PlayHomeResult1Sound();
                break;
            case 0:
                if (PressButton(&home->mMenuButton, touchX, touchY) != 0) {
                    PlayHomeMenuButtonSound();
                    DisableOtherHomeButtons(home, &home->mMenuButton);
                    SetKeepTouchEnabled(0);
                }
                break;
            case 7:
                if (PressButton(&home->mSaveButton, touchX, touchY) != 0) {
                    PlayHomeSaveButtonSound();
                    DisableOtherHomeButtons(home, &home->mSaveButton);
                    SetKeepTouchEnabled(0);
                }
                break;
            case 1:
                if (PressButton(&home->mDogSelectButtons[0], touchX, touchY) != 0 && home->mHasDog[0] != 0) {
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
                if (PressButton(&home->mDogSelectButtons[1], touchX, touchY) != 0 && home->mHasDog[1] != 0) {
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
                if (PressButton(&home->mDogSelectButtons[2], touchX, touchY) != 0 && home->mHasDog[2] != 0) {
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
                firstCanPress = 0;
                firstDog = GetDogObject(firstCanPress);
                if (firstDog != 0) {
                    firstData = GetDogSaveData(firstDog);
                    if (firstData->mName[0] != 0) {
                        if (IsOwnDog(firstData) != 0) {
                            firstCanPress = 1;
                        } else if (firstData->mOwnerID.mFirstWord != 0xffff ||
                                   firstData->mOwnerID.mSecondWord != 0xffff) {
                            firstCanPress = 1;
                        }
                    }
                }
                if (firstCanPress != 0 && PressButton(&home->mDogInfoButtons[0], touchX, touchY) != 0) {
                    PlayHomeDogButtonSound();
                    DisableOtherHomeButtons(home, &home->mDogInfoButtons[0]);
                    SetKeepTouchEnabled(0);
                }
                break;
            case 5:
                secondCanPress = 0;
                secondDog = GetDogObject(1);
                if (secondDog != 0) {
                    secondData = GetDogSaveData(secondDog);
                    if (secondData->mName[0] != 0) {
                        if (IsOwnDog(secondData) != 0) {
                            secondCanPress = 1;
                        } else if (secondData->mOwnerID.mFirstWord != 0xffff ||
                                   secondData->mOwnerID.mSecondWord != 0xffff) {
                            secondCanPress = 1;
                        }
                    }
                }
                if (secondCanPress != 0 && PressButton(&home->mDogInfoButtons[1], touchX, touchY) != 0) {
                    PlayHomeDogButtonSound();
                    DisableOtherHomeButtons(home, &home->mDogInfoButtons[1]);
                    SetKeepTouchEnabled(0);
                }
                break;
            case 6:
                thirdCanPress = 0;
                thirdDog = GetDogObject(2);
                if (thirdDog != 0) {
                    thirdData = GetDogSaveData(thirdDog);
                    if (thirdData->mName[0] != 0) {
                        if (IsOwnDog(thirdData) != 0) {
                            thirdCanPress = 1;
                        } else if (thirdData->mOwnerID.mFirstWord != 0xffff ||
                                   thirdData->mOwnerID.mSecondWord != 0xffff) {
                            thirdCanPress = 1;
                        }
                    }
                }
                if (thirdCanPress != 0 && PressButton(&home->mDogInfoButtons[2], touchX, touchY) != 0) {
                    PlayHomeDogButtonSound();
                    DisableOtherHomeButtons(home, &home->mDogInfoButtons[2]);
                    SetKeepTouchEnabled(0);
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

    if (home->mScrolling != 0) {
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
        *(volatile s32 *) 0x400101c = (scrollX & 0x1ff) | (0x1ff0000 & (scrollY << 0x10));
        SetWindowPlanes_inline(&reg_G2S_DB_WININ, 8, 0);
        SetWindowPlanes_inline(&reg_G2S_DB_WINOUT, 0x17, 0);
        SetSubWindow0Rect_inline(0, windowTop, windowRight, 0xbf);
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
    } else if (home->mScrollResetPending != 0) {
        home->mScrollResetPending = 0;
        home->mWindowResetPending = 0;
        *(volatile s32 *) 0x400101c = 0;
        SetSubWindow0Rect_inline(0, 0, 0xff, 0xbf);
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
    } else if (home->mWindowResetPending != 0) {
        home->mWindowResetPending = 0;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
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
    home->mScrolling = 0;
    home->mScrollX = 0;
    home->mScrollY = 0;
    prevScene = gConsole->mPrevScene;
    switch (prevScene) {
        case 0x22:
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
            home->mScrolling = 1;
            SetConsolePlanesVisible(2, 8, 1);
            break;
        case 4:
        case 0x1e:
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
        case 0xa:
            SetConsolePlanesVisible(2, 8, 0);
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
    if (mode == 4 || mode == 0xa || mode == 0xe) {
        SetKeepBackButtonVisible(TRUE);
        HideButton(&home->mSaveButton);
        HideButton(&home->mMenuButton);
    } else if (mode == 0) {
        SetKeepBackButtonVisible(FALSE);
    }
    for (slot = 0; slot < 3; slot++) {
        dog = GetDogObject((s16) slot);
        if (dog != 0) {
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

    if (home->mScrolling != 0) {
        if (home->mStateFrames <= 0x19) {
            SetConsolePlanesVisible(2, 8, 1);
            phase = (u32) (home->mStateFrames << 0x10) >> 1;
            depth = (SIN_OF_ANGLE((u16) (phase / 0x19 + 0xc000)) + 0x1000) * 0xc >> 0xc;
            shiftX = depth << 7;
            shiftY = depth * -0xc8;
            home->mScrollX = shiftX / 0x19;
            home->mScrollY = shiftY / 0x19;
            home->mStateFrames++;
        } else {
            gConsole->mTextBoxPool.mUnk_7350 = 1;
            gConsole->mTextBoxPool.mUnk_7354 = 1;
            SetConsolePlanesVisible(2, 8, 0);
            home->mScrolling = 0;
            home->mScrollResetPending = 1;
            FinishConsoleSceneEnter();
        }
    } else {
        frames = home->mStateFrames;
        if (frames < 0x10) {
            home->mStateFrames = frames + 1;
            return;
        }
        if (gConsole->mPrevScene == 4) {
            FinishConsoleSceneEnter();
            return;
        }
        if (IsSubBrightnessFadeClear() == 0) {
            return;
        }
        FinishConsoleSceneEnter();
        return;
    }
}
