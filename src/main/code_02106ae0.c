#include "main/code_02106ae0.h"
#include "code_0200658c.h"
#include "main/code_020208f4.h"
#include "main/code_020ce1d4.h"
#include "main/code_020f8f04.h"
#include "main/code_020c7e18.h"
#include "main/code_020ee564.h"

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
    if (IsClockStyleA()) {
        v11 = GetCellPalette(2, 0x10);
        v12 = GetCellPalette(2, 0x11);
        v13 = GetCellPalette(2, 0x12);
        v14 = GetCellPalette(2, 0x13);
        QueueCellImageUpload(2, 0x10, v11, v5->mCellLayout, v5->mImages, v6, 0, 1);
        QueueCellImageUpload(2, 0x11, v12, v5->mCellLayout, v5->mImages, v6, 1, 1);
        QueueCellImageUpload(2, 0x12, v13, v5->mCellLayout, v5->mImages, v6, 2, 1);
        QueueCellImageUpload(2, 0x13, v14, v5->mCellLayout, v5->mImages, v6, 3, 1);
        SetCellVisible(2, 0x10, TRUE);
        SetCellVisible(2, 0x11, TRUE);
        SetCellVisible(2, 0x12, TRUE);
        SetCellVisible(2, 0x13, TRUE);
        return;
    }
    v7 = GetCellPalette(2, 0x10);
    v8 = GetCellPalette(2, 0x15);
    SetCellVisible(2, 0x10, TRUE);
    SetCellVisible(2, 0x11, FALSE);
    SetCellVisible(2, 0x12, FALSE);
    SetCellVisible(2, 0x13, FALSE);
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
        SetButtonVisible(&home->mSaveButton, TRUE);
    } else {
        SetButtonVisible(&home->mSaveButton, FALSE);
    }
    if (level == 2) {
        gConsole->mKeep.mOtherButtonsHidden = FALSE;
        SetCellVisible(2, 0x11, TRUE);
    } else {
        gConsole->mKeep.mOtherButtonsHidden = TRUE;
        SetCellVisible(2, 0x11, FALSE);
    }
    if (level == 2) {
        SetButtonVisible(&home->mMenuButton, TRUE);
    } else {
        SetButtonVisible(&home->mMenuButton, FALSE);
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
    SetCellListVisible(2, gHomeSaveButtonCells, FALSE);
}

void ShowHomeResult3Cells(void) {
    SetCellListVisible(2, gHomeSaveButtonCells, TRUE);
}

void ShowHomeResult2PressedCell(void) {
    SetCellVisible(2, 0xa, TRUE);
    SetCellVisible(2, 9, FALSE);
}

void ShowHomeResult2IdleCell(void) {
    SetCellVisible(2, 9, TRUE);
    SetCellVisible(2, 0xa, FALSE);
}

void NopHomeResult2ButtonDone(void) {}

void HideHomeResult2Cells(void) {
    SetCellVisible(2, 9, FALSE);
    SetCellVisible(2, 0xa, FALSE);
}

void ShowHomeResult2Cells(void) {
    SetCellVisible(2, 9, TRUE);
    SetCellVisible(2, 0xa, FALSE);
}

static inline BOOL IsNotOwnDog(s32 dogIndex) {
    BOOL isNotOwn;
    void *dog;
    struct DogSaveData *dogData;

    isNotOwn = FALSE;
    dog = GetDogObject((s16) dogIndex);
    if (dog != NULL) {
        dogData = GetDogSaveData(dog);
        if ((dogData->mOwnerID.mFirstWord == 0xffff && dogData->mOwnerID.mSecondWord == 0xffff) || !IsOwnDog(dogData)) {
            isNotOwn = TRUE;
        }
    }
    return isNotOwn;
}

// TRUE when the dog in the slot is not an own dog.
BOOL IsHomeClockNotOwnDog(s32 slot) {
    BOOL unmatched;
    void *dog;
    struct DogSaveData *data;

    unmatched = FALSE;
    dog = GetDogObject((s16) slot);
    if (dog != NULL) {
        data = GetDogSaveData(dog);
        if ((data->mOwnerID.mFirstWord == 0xffff && data->mOwnerID.mSecondWord == 0xffff) || !IsOwnDog(data)) {
            unmatched = TRUE;
        }
    }
    return unmatched;
}

void InitHomeButtons(struct HomeScene *home) {
    s32 i;
    u16 palette;
    u16 pressedPalette;

    InitButton(&home->mSaveButton, 2, 0xffff, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    home->mSaveButton.mPressCallback = OffsetHomeResult3Cells;
    home->mSaveButton.mReleaseCallback = ResetHomeResult3Cells;
    home->mSaveButton.mDoneCallback = NopHomeResult3ButtonDone;
    home->mSaveButton.mHideCallback = HideHomeResult3Cells;
    home->mSaveButton.mShowCallback = ShowHomeResult3Cells;
    InitButton(&home->mMenuButton, 2, 0xffff, FALSE, 9, 0xa, FALSE, 0, 0, 0xa, 0xa);
    home->mMenuButton.mPressCallback = ShowHomeResult2PressedCell;
    home->mMenuButton.mReleaseCallback = ShowHomeResult2IdleCell;
    home->mMenuButton.mDoneCallback = NopHomeResult2ButtonDone;
    home->mMenuButton.mHideCallback = HideHomeResult2Cells;
    home->mMenuButton.mShowCallback = ShowHomeResult2Cells;
    InitButton(&home->mResult1Button, 2, 0x13, TRUE, 9, 0xa, TRUE, 2, 2, 3, 0);
    for (i = 0; i < 3; i++) {
        palette = 4;
        pressedPalette = 5;
        if (IsNotOwnDog(i)) {
            palette = 2;
            pressedPalette = 3;
            SetCellPalette(2, (u16) (i + 3), 2);
            SetCellPalette(2, (u16) (i + 0x14), 2);
        }
        InitButton(&home->mDogSelectButtons[i], 2, (u16) (i + 3), TRUE, palette, pressedPalette, FALSE, 0, 0, 0xa, 0xa);
        InitButton(&home->mDogInfoButtons[i], 2, (u16) (i + 0x14), TRUE, palette, pressedPalette, FALSE, 0, 0, 0xa,
                   0xa);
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
