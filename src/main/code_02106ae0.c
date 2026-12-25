#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_021056b0.h"
#include "main/code_02106324.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"

void QueueHomeClockImages(void) {
    s32 slot;
    void *dog;
    u16 cell;
    struct DogLoader *image;
    NNSG2dPaletteData *v6;
    struct Clock3d *v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    for (slot = 0; slot < 3; slot++) {
        dog = GetDogObject((s16) slot);
        if (dog != NULL) {
            cell = slot + 7;
            image = GetDogLoader(GetDogIndex(dog));
            QueueCellImageUpload(2, cell, GetCellPalette(2, cell), image->mCellLayout, image->mNceData, image->mPalette,
                                 1, 1);
        }
    }
    v5 = &gConsole->mClock3d;
    v6 = LoadNclrData(v5->mPalette);
    if (IsClockStyleA() != 0) {
        v11 = GetCellPalette(2, 0x10);
        v12 = GetCellPalette(2, 0x11);
        v13 = GetCellPalette(2, 0x12);
        v14 = GetCellPalette(2, 0x13);
        QueueCellImageUpload(2, 0x10, v11, v5->mCellLayout, v5->mImages, v6, 0, 1);
        QueueCellImageUpload(2, 0x11, v12, v5->mCellLayout, v5->mImages, v6, 1, 1);
        QueueCellImageUpload(2, 0x12, v13, v5->mCellLayout, v5->mImages, v6, 2, 1);
        QueueCellImageUpload(2, 0x13, v14, v5->mCellLayout, v5->mImages, v6, 3, 1);
        SetCellVisible(2, 0x10, 1);
        SetCellVisible(2, 0x11, 1);
        SetCellVisible(2, 0x12, 1);
        SetCellVisible(2, 0x13, 1);
        return;
    }
    v7 = GetCellPalette(2, 0x10);
    v8 = GetCellPalette(2, 0x15);
    SetCellVisible(2, 0x10, 1);
    SetCellVisible(2, 0x11, 0);
    SetCellVisible(2, 0x12, 0);
    SetCellVisible(2, 0x13, 0);
    QueueCellImageUpload(2, 0x10, v7, v5->mCellLayout, v5->mImages, v6, 0, 1);
    for (v9 = 0; v9 < 0xa; v9++) {
        QueueCellImageUpload(2, (u16) (v9 + 0x15), v8, v5->mCellLayout, v5->mImages, v6, v9 + 2, 0);
    }
    QueueCellImageUpload(2, 0x2b, v8, v5->mCellLayout, v5->mImages, v6, 0xd, 0);
    QueueCellImageUpload(2, 0x26, v8, v5->mCellLayout, v5->mImages, v6, 0xc, 0);
}

void UpdateHomeUnlocks(struct HomeScene *home) {
    s32 level;
    s16 *lastLevel;

    lastLevel = &home->mStatus.mUnlockLevel;
    level = GetHomeUnlockLevel();
    if (level != home->mStatus.mUnlockLevel) {
        switch (level) {
            case 0:
                StartSlideOut(&home->mSaveButtonSlide);
                StartSlideOut(&home->mUnk_2b4);
                StartSlideOut(&home->mMenuButtonSlide);
                StartKeepItemSlideOut();
                break;
            case 1:
                StartSlideIn(&home->mSaveButtonSlide);
                StartSlideOut(&home->mUnk_2b4);
                StartSlideOut(&home->mMenuButtonSlide);
                StartKeepItemSlideOut();
                break;
            case 2:
                StartSlideIn(&home->mSaveButtonSlide);
                StartSlideIn(&home->mUnk_2b4);
                StartSlideIn(&home->mMenuButtonSlide);
                gConsole->mKeep.mOtherButtonsHidden = FALSE;
                StartKeepItemSlideIn();
                break;
        }
    }
    if (level != 0) {
        SetButtonVisible(&home->mSaveButton, 1);
    } else {
        SetButtonVisible(&home->mSaveButton, 0);
    }
    if (level == 2) {
        gConsole->mKeep.mOtherButtonsHidden = FALSE;
        SetCellVisible(2, 0x11, 1);
    } else {
        gConsole->mKeep.mOtherButtonsHidden = TRUE;
        SetCellVisible(2, 0x11, 0);
    }
    if (level == 2) {
        SetButtonVisible(&home->mMenuButton, 1);
    } else {
        SetButtonVisible(&home->mMenuButton, 0);
    }
    *lastLevel = level;
}

void OffsetHomeResult3Cells(void) {
    SetCellListOffset(2, gHomeSaveButtonCells, 2, 2);
}

void ResetHomeResult3Cells(void) {
    SetCellListOffset(2, gHomeSaveButtonCells, 0, 0);
}

void NopHomeResult3ButtonDone(void) {}

void HideHomeResult3Cells(void) {
    SetCellListVisible(2, gHomeSaveButtonCells, 0);
}

void ShowHomeResult3Cells(void) {
    SetCellListVisible(2, gHomeSaveButtonCells, 1);
}

void ShowHomeResult2PressedCell(void) {
    SetCellVisible(2, 0xa, 1);
    SetCellVisible(2, 9, 0);
}

void ShowHomeResult2IdleCell(void) {
    SetCellVisible(2, 9, 1);
    SetCellVisible(2, 0xa, 0);
}

void NopHomeResult2ButtonDone(void) {}

void HideHomeResult2Cells(void) {
    SetCellVisible(2, 9, 0);
    SetCellVisible(2, 0xa, 0);
}

void ShowHomeResult2Cells(void) {
    SetCellVisible(2, 9, 1);
    SetCellVisible(2, 0xa, 0);
}

static inline s32 IsNotOwnDog(s32 dogIndex) {
    s32 isNotOwn;
    void *dog;
    struct DogSaveData *dogData;

    isNotOwn = 0;
    dog = GetDogObject((s16) dogIndex);
    if (dog != NULL) {
        dogData = GetDogSaveData(dog);
        if ((dogData->mOwnerID.mFirstWord == 0xffff && dogData->mOwnerID.mSecondWord == 0xffff) ||
            IsOwnDog(dogData) == 0) {
            isNotOwn = 1;
        }
    }
    return isNotOwn;
}

// TRUE when the dog in the slot is not an own dog.
BOOL IsHomeClockNotOwnDog(s32 slot) {
    s32 unmatched;
    void *dog;
    struct DogSaveData *data;

    unmatched = 0;
    dog = GetDogObject((s16) slot);
    if (dog != NULL) {
        data = GetDogSaveData(dog);
        if ((data->mOwnerID.mFirstWord == 0xffff && data->mOwnerID.mSecondWord == 0xffff) || IsOwnDog(data) == 0) {
            unmatched = 1;
        }
    }
    return unmatched;
}

void InitHomeButtons(struct HomeScene *home) {
    s32 i;
    u16 palette;
    u16 pressedPalette;

    InitButton(&home->mSaveButton, 2, 0xffff, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    home->mSaveButton.mPressCallback = OffsetHomeResult3Cells;
    home->mSaveButton.mReleaseCallback = ResetHomeResult3Cells;
    home->mSaveButton.mDoneCallback = NopHomeResult3ButtonDone;
    home->mSaveButton.mHideCallback = HideHomeResult3Cells;
    home->mSaveButton.mShowCallback = ShowHomeResult3Cells;
    InitButton(&home->mMenuButton, 2, 0xffff, 0, 9, 0xa, 0, 0, 0, 0xa, 0xa);
    home->mMenuButton.mPressCallback = ShowHomeResult2PressedCell;
    home->mMenuButton.mReleaseCallback = ShowHomeResult2IdleCell;
    home->mMenuButton.mDoneCallback = NopHomeResult2ButtonDone;
    home->mMenuButton.mHideCallback = HideHomeResult2Cells;
    home->mMenuButton.mShowCallback = ShowHomeResult2Cells;
    InitButton(&home->mResult1Button, 2, 0x13, 1, 9, 0xa, 1, 2, 2, 3, 0);
    for (i = 0; i < 3; i++) {
        palette = 4;
        pressedPalette = 5;
        if (IsNotOwnDog(i) != 0) {
            palette = 2;
            pressedPalette = 3;
            SetCellPalette(2, (u16) (i + 3), 2);
            SetCellPalette(2, (u16) (i + 0x14), 2);
        }
        InitButton(&home->mDogSelectButtons[i], 2, (u16) (i + 3), 1, palette, pressedPalette, 0, 0, 0, 0xa, 0xa);
        InitButton(&home->mDogInfoButtons[i], 2, (u16) (i + 0x14), 1, palette, pressedPalette, 0, 0, 0, 0xa, 0xa);
    }
}

void UpdateHomeButtons(struct HomeScene *home) {
    if (UpdateButton(&home->mSaveButton)) {
        gConsole->mHomeChoice = 3;
    }
    if (UpdateButton(&home->mMenuButton)) {
        gConsole->mHomeChoice = 2;
    }
    if (UpdateButton(&home->mResult1Button)) {
        gConsole->mHomeChoice = 1;
    }
    UpdateButton(&home->mDogSelectButtons[0]);
    UpdateButton(&home->mDogSelectButtons[1]);
    UpdateButton(&home->mDogSelectButtons[2]);
    if (UpdateButton(&home->mDogInfoButtons[0])) {
        gConsole->mHomeChoice = 4;
    }
    if (UpdateButton(&home->mDogInfoButtons[1])) {
        gConsole->mHomeChoice = 5;
    }
    if (UpdateButton(&home->mDogInfoButtons[2])) {
        gConsole->mHomeChoice = 6;
    }
}
