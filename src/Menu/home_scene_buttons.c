#include "Menu/home_scene_buttons.h"
#include "Graphics/oam_cell_loading.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Save/unlock_reward_records.h"
#include "Menu/kept_button_slides.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_icons_and_counts.h"

void QueueHomeClockImages(void) {
    s32 slot;
    void *dog;
    u16 cell;
    struct DogLoader *image;
    NNSG2dPaletteData *paletteData;
    struct Clock3d *clock3d;
    s32 clockPalette;
    s32 digitPalette;
    s32 digit;
    s32 palette0;
    s32 palette1;
    s32 palette2;
    s32 palette3;

    for (slot = 0; slot < 3; slot++) {
        dog = GetDogObject((s16) slot);
        if (dog != NULL) {
            cell = slot + 7;
            image = GetDogLoader(GetDogIndex(dog));
            QueueCellImageUpload(2, cell, GetCellPalette(2, cell), image->mCellLayout, image->mNceData, image->mPalette,
                                 1, 1);
        }
    }
    clock3d = &gConsole->mClock3d;
    paletteData = LoadNclrData(clock3d->mPalette);
    if (IsClockAnalog()) {
        palette0 = GetCellPalette(2, 0x10);
        palette1 = GetCellPalette(2, 0x11);
        palette2 = GetCellPalette(2, 0x12);
        palette3 = GetCellPalette(2, 0x13);
        QueueCellImageUpload(2, 0x10, palette0, clock3d->mCellLayout, clock3d->mImages, paletteData, 0, 1);
        QueueCellImageUpload(2, 0x11, palette1, clock3d->mCellLayout, clock3d->mImages, paletteData, 1, 1);
        QueueCellImageUpload(2, 0x12, palette2, clock3d->mCellLayout, clock3d->mImages, paletteData, 2, 1);
        QueueCellImageUpload(2, 0x13, palette3, clock3d->mCellLayout, clock3d->mImages, paletteData, 3, 1);
        SetCellVisible(CELL_LAYER_SUB, 0x10, TRUE);
        SetCellVisible(CELL_LAYER_SUB, 0x11, TRUE);
        SetCellVisible(CELL_LAYER_SUB, 0x12, TRUE);
        SetCellVisible(CELL_LAYER_SUB, 0x13, TRUE);
        return;
    }
    clockPalette = GetCellPalette(2, 0x10);
    digitPalette = GetCellPalette(2, 0x15);
    SetCellVisible(CELL_LAYER_SUB, 0x10, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 0x11, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x12, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x13, FALSE);
    QueueCellImageUpload(2, 0x10, clockPalette, clock3d->mCellLayout, clock3d->mImages, paletteData, 0, 1);
    for (digit = 0; digit < 0xa; digit++) {
        QueueCellImageUpload(2, (u16) (digit + 0x15), digitPalette, clock3d->mCellLayout, clock3d->mImages, paletteData,
                             digit + 2, 0);
    }
    QueueCellImageUpload(2, 0x2b, digitPalette, clock3d->mCellLayout, clock3d->mImages, paletteData, 0xd, 0);
    QueueCellImageUpload(2, 0x26, digitPalette, clock3d->mCellLayout, clock3d->mImages, paletteData, 0xc, 0);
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
        SetCellVisible(CELL_LAYER_SUB, 0x11, TRUE);
    } else {
        gConsole->mKeep.mOtherButtonsHidden = TRUE;
        SetCellVisible(CELL_LAYER_SUB, 0x11, FALSE);
    }
    if (level == 2) {
        SetButtonVisible(&home->mMenuButton, TRUE);
    } else {
        SetButtonVisible(&home->mMenuButton, FALSE);
    }
    *lastLevel = level;
}

void OffsetHomeSaveCells(void) {
    SetCellListOffset(2, gHomeSaveButtonCells, 2, 2);
}

void ResetHomeSaveCells(void) {
    SetCellListOffset(2, gHomeSaveButtonCells, 0, 0);
}

void NopHomeSaveButtonDone(void) {}

void HideHomeSaveCells(void) {
    SetCellListVisible(2, gHomeSaveButtonCells, FALSE);
}

void ShowHomeSaveCells(void) {
    SetCellListVisible(2, gHomeSaveButtonCells, TRUE);
}

void ShowHomeMenuPressedCell(void) {
    SetCellVisible(CELL_LAYER_SUB, 0xa, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 9, FALSE);
}

void ShowHomeMenuIdleCell(void) {
    SetCellVisible(CELL_LAYER_SUB, 9, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 0xa, FALSE);
}

void NopHomeMenuButtonDone(void) {}

void HideHomeMenuCells(void) {
    SetCellVisible(CELL_LAYER_SUB, 9, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0xa, FALSE);
}

void ShowHomeMenuCells(void) {
    SetCellVisible(CELL_LAYER_SUB, 9, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 0xa, FALSE);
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
    BOOL isNotOwn;
    void *dog;
    struct DogSaveData *dogData;

    isNotOwn = FALSE;
    dog = GetDogObject((s16) slot);
    if (dog != NULL) {
        dogData = GetDogSaveData(dog);
        if ((dogData->mOwnerID.mFirstWord == 0xffff && dogData->mOwnerID.mSecondWord == 0xffff) || !IsOwnDog(dogData)) {
            isNotOwn = TRUE;
        }
    }
    return isNotOwn;
}

void InitHomeButtons(struct HomeScene *home) {
    s32 i;
    u16 palette;
    u16 pressedPalette;

    InitButton(&home->mSaveButton, CELL_LAYER_SUB, BUTTON_CELL_NONE, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    home->mSaveButton.mPressCallback = OffsetHomeSaveCells;
    home->mSaveButton.mReleaseCallback = ResetHomeSaveCells;
    home->mSaveButton.mDoneCallback = NopHomeSaveButtonDone;
    home->mSaveButton.mHideCallback = HideHomeSaveCells;
    home->mSaveButton.mShowCallback = ShowHomeSaveCells;
    InitButton(&home->mMenuButton, CELL_LAYER_SUB, BUTTON_CELL_NONE, FALSE, 9, 0xa, FALSE, 0, 0, 0xa, 0xa);
    home->mMenuButton.mPressCallback = ShowHomeMenuPressedCell;
    home->mMenuButton.mReleaseCallback = ShowHomeMenuIdleCell;
    home->mMenuButton.mDoneCallback = NopHomeMenuButtonDone;
    home->mMenuButton.mHideCallback = HideHomeMenuCells;
    home->mMenuButton.mShowCallback = ShowHomeMenuCells;
    InitButton(&home->mResult1Button, CELL_LAYER_SUB, 0x13, TRUE, 9, 0xa, TRUE, 2, 2, 3, 0);
    for (i = 0; i < 3; i++) {
        palette = 4;
        pressedPalette = 5;
        if (IsNotOwnDog(i)) {
            palette = 2;
            pressedPalette = 3;
            SetCellPalette(2, (u16) (i + 3), 2);
            SetCellPalette(2, (u16) (i + 0x14), 2);
        }
        InitButton(&home->mDogSelectButtons[i], CELL_LAYER_SUB, (u16) (i + 3), TRUE, palette, pressedPalette, FALSE, 0,
                   0, 0xa, 0xa);
        InitButton(&home->mDogInfoButtons[i], CELL_LAYER_SUB, (u16) (i + 0x14), TRUE, palette, pressedPalette, FALSE, 0,
                   0, 0xa, 0xa);
    }
}

void UpdateHomeButtons(struct HomeScene *home) {
    if (UpdateButton(&home->mSaveButton)) {
        gConsole->mHomeChoice = HOME_CHOICE_SAVE;
    }
    if (UpdateButton(&home->mMenuButton)) {
        gConsole->mHomeChoice = HOME_CHOICE_MAIN_MENU;
    }
    if (UpdateButton(&home->mResult1Button)) {
        gConsole->mHomeChoice = 1;
    }
    UpdateButton(&home->mDogSelectButtons[0]);
    UpdateButton(&home->mDogSelectButtons[1]);
    UpdateButton(&home->mDogSelectButtons[2]);
    if (UpdateButton(&home->mDogInfoButtons[0])) {
        gConsole->mHomeChoice = HOME_CHOICE_DOG_INFO_0;
    }
    if (UpdateButton(&home->mDogInfoButtons[1])) {
        gConsole->mHomeChoice = HOME_CHOICE_DOG_INFO_1;
    }
    if (UpdateButton(&home->mDogInfoButtons[2])) {
        gConsole->mHomeChoice = HOME_CHOICE_DOG_INFO_2;
    }
}
