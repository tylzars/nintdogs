#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Save/unlock_reward_records.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Menu/home_scene_buttons.h"
#include "Menu/home_scene_update.h"
#include "Menu/home_scene_leave.h"
#include "Camera/field_camera_control.h"
#include "Menu/console_scene_switching.h"
#include "layout_label_position.h"

u16 gThirdNoDogCells[2] = {2, 0xffff};
u16 gSecondNoDogCells[2] = {1, 0xffff};
u16 data_02146e58[2] = {0x11, 0xffff};
u16 gFirstNoDogCells[2] = {0, 0xffff};
u16 gHomeMenuButtonCells[4] = {9, 0xa, 0xffff, 0};
u16 *gNoDogCellLists[3] = {gFirstNoDogCells, gSecondNoDogCells, gThirdNoDogCells};
struct SceneHandlers gHomeSceneHandlers = {0,
                                           '@@@@',
                                           'Home',
                                           InitHomeScene,
                                           UpdateHomeScene,
                                           SetupHomeSceneMain,
                                           UpdateHomeSceneMain,
                                           HomeSceneBeforeTransfer,
                                           (s32(*)()) NopHomeSceneAfterTransfer,
                                           SetupHomeSceneEnter,
                                           UpdateHomeSceneEnter,
                                           SetupHomeSceneLeave,
                                           UpdateHomeSceneLeave};
u16 gHomeSaveButtonCells[4] = {0x10, 0xf, 0xffff, 0};
u16 gSecondDogSlideCells[8] = {4, 0x15, 7, 0x18, 0x1b, 0xd, 1, 0xffff};
u16 gThirdDogSlideCells[8] = {5, 0x16, 8, 0x19, 0x1c, 0xe, 2, 0xffff};
u16 gThirdDogCells[6] = {5, 22, 8, 25, 14, 0xffff};
u16 *gDogCellLists[3] = {gFirstDogCells, gSecondDogCells, gThirdDogCells};
u16 gFirstDogSlideCells[8] = {3, 0x14, 6, 0x17, 0x1a, 0xc, 0, 0xffff};
u16 gFirstDogCells[6] = {3, 20, 6, 23, 12, 0xffff};
u16 gSecondDogCells[6] = {4, 21, 7, 24, 13, 0xffff};

void InitHomeScene(struct HomeScene *homeScene) {
    struct HomeStatus *unlock;
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *labels;
    struct Console *system;
    s32 count;
    s32 *hasDog;
    s32 i;
    NceData *cellData;
    struct CellLayout *cellLayout;
    struct LabelLayout *labelLayout;
    s32 boxIndex;
    void *dog;
    void *dogName;
    struct DogSaveData *dogData;
    s32 slot;
    BOOL isButtonShown;
    void *buttonDog;
    struct DogSaveData *buttonDogData;
    struct TouchButton *button;
    s32 unlockLevel;

    unlock = &homeScene->mStatus;
    LoadConsoleArchive(CONSOLE_ARCHIVE_HOME);
    if (gConsole->mMode == CONSOLE_MODE_BATH) {
        LoadConsoleArchive(CONSOLE_ARCHIVE_SHOWER_MODE);
    }
    rects = FindConsoleFile(CONSOLE_ARCHIVE_HOME, "/home.bnbl");
    layout = FindConsoleFile(CONSOLE_ARCHIVE_HOME, "/home.bncl");
    objBank = FindConsoleFile(CONSOLE_ARCHIVE_HOME, "/fs_home_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_HOME, "/fs_home_obj.NCLR");
    labels = FindConsoleFile(CONSOLE_ARCHIVE_HOME, "/home.bnll");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, layout);
    SetLayerNceData(CELL_LAYER_SUB, objBank);
    SetLayerPalette(2, palette);
    SetLayerLabelLayout(2, labels);
    system = gConsole;
    if (system->mPrevScene == SCENE_TITLE) {
        system->mTextBoxPool.mSubBgSetupKind = 5;
        gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    } else {
        system->mTextBoxPool.mSubBgSetupKind = 1;
        gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    }
    LoadConsoleSubBg(CONSOLE_ARCHIVE_HOME, "/fs_home_bg.NCLR", "/fs_home_bg.NCGR", "", "/fs_home_bg.NSCR");
    SetLayerCellPriorities(2, 2);
    homeScene->mStateFrames = 0;
    homeScene->mScrolling = FALSE;
    homeScene->mScrollResetPending = FALSE;
    hasDog = homeScene->mHasDog;
    for (count = 0; count < 3; count++) {
        *hasDog = FALSE;
        hasDog++;
    }
    unlock->mResult = 0;
    unlock->mUnlockLevel = GetHomeUnlockLevel();
    homeScene->mWindowResetPending = TRUE;
    InitHomeButtons(homeScene);
    ResetTextBoxes();
    cellData = GetLayerNceData(2);
    cellLayout = GetLayerCellLayout(2);
    labelLayout = GetLayerLabelLayout(2);
    for (i = 0; i < 3; i++) {
        boxIndex = FindOrCreateObjTextBox(0, cellData, cellLayout, i + 0x17, gConsole->mObjCharOffsets[2]);
        FillObjTextBox(boxIndex, 0);
        SetObjTextBoxPalette(0, boxIndex, 0xe);
    }
    for (i = 0; i < 3; i++) {
        dog = GetDogObject((s16) i);
        if (dog != NULL && (dogName = GetDogNameText(dog)) != NULL) {
            dogData = GetDogSaveData(dog);
            if (dogData->mOwnerID.mFirstWord == 0xffff && dogData->mOwnerID.mSecondWord == 0xffff) {
                PrintTextBox(0, labelLayout, i + 0x17, i + 3, dogName);
            } else if (IsOwnDog(dogData)) {
                PrintTextBox(0, labelLayout, i + 0x17, i, dogName);
            } else {
                PrintTextBox(0, labelLayout, i + 0x17, i + 6, dogName);
            }
        }
    }
    InitSlide(&homeScene->mFirstDogSlide, CELL_LAYER_SUB, gFirstDogSlideCells, 3, 0x132, 0x98, 0x10);
    InitSlide(&homeScene->mSecondDogSlide, CELL_LAYER_SUB, gSecondDogSlideCells, 4, -0x32, 0x98, 0x10);
    InitSlide(&homeScene->mThirdDogSlide, CELL_LAYER_SUB, gThirdDogSlideCells, 5, 0x132, 0x4b, 0x10);
    InitSlide(&homeScene->mSaveButtonSlide, CELL_LAYER_SUB, gHomeSaveButtonCells, 0xf, -0x2d, 0x12, 0x10);
    InitSlide(&homeScene->mUnk_2b4, CELL_LAYER_SUB, data_02146e58, 0x11, -0x2d, 0x39, 0x10);
    InitSlide(&homeScene->mMenuButtonSlide, CELL_LAYER_SUB, gHomeMenuButtonCells, 9, -0x1a, 0x59, 0x10);
    homeScene->mSaveButtonSlide.mDelayFrameCount = 0;
    homeScene->mUnk_2b4.mDelayFrameCount = 0;
    SetKeepItemSlideDelay(0);
    homeScene->mMenuButtonSlide.mDelayFrameCount = 0;
    PlaceSlideOut(&homeScene->mFirstDogSlide);
    PlaceSlideOut(&homeScene->mSecondDogSlide);
    PlaceSlideOut(&homeScene->mThirdDogSlide);
    PlaceSlideOut(&homeScene->mSaveButtonSlide);
    PlaceSlideOut(&homeScene->mUnk_2b4);
    PlaceSlideOut(&homeScene->mMenuButtonSlide);
    SetCellVisible(CELL_LAYER_SUB, 9, TRUE);
    SetCellVisible(CELL_LAYER_SUB, 0xa, FALSE);
    ShowHomeDogCells(homeScene);
    button = homeScene->mDogInfoButtons;
    for (slot = 0; slot < 3; slot++) {
        isButtonShown = FALSE;
        buttonDog = GetDogObject((s16) slot);
        if (buttonDog != NULL) {
            buttonDogData = GetDogSaveData(buttonDog);
            if (buttonDogData->mName[0] != 0) {
                if (IsOwnDog(buttonDogData)) {
                    isButtonShown = TRUE;
                } else if (buttonDogData->mOwnerID.mFirstWord != 0xffff ||
                           buttonDogData->mOwnerID.mSecondWord != 0xffff) {
                    isButtonShown = TRUE;
                }
            }
        }
        if (isButtonShown) {
            SetCellVisible(CELL_LAYER_SUB, (u16) (slot + 0x1a), FALSE);
        } else {
            HideButton(button);
            SetCellVisible(CELL_LAYER_SUB, (u16) (slot + 0x17), FALSE);
        }
        button++;
    }
    ResetKeepButtons();
    HideMoneyCounter();
    if (gConsole->mMode != CONSOLE_MODE_DEFAULT) {
        return;
    }
    unlockLevel = unlock->mUnlockLevel;
    switch (unlockLevel) {
        default:
            return;
        case 0:
            SetButtonVisible(&homeScene->mSaveButton, FALSE);
            gConsole->mKeep.mOtherButtonsHidden = TRUE;
            SetCellVisible(CELL_LAYER_SUB, 0x11, FALSE);
            SetButtonVisible(&homeScene->mMenuButton, FALSE);
            return;
        case 1:
            SetButtonVisible(&homeScene->mSaveButton, TRUE);
            gConsole->mKeep.mOtherButtonsHidden = TRUE;
            SetCellVisible(CELL_LAYER_SUB, 0x11, FALSE);
            SetButtonVisible(&homeScene->mMenuButton, FALSE);
            return;
        case 2:
            SetButtonVisible(&homeScene->mSaveButton, TRUE);
            gConsole->mKeep.mOtherButtonsHidden = FALSE;
            SetCellVisible(CELL_LAYER_SUB, 0x11, TRUE);
            SetButtonVisible(&homeScene->mMenuButton, TRUE);
            return;
    }
}

void ShowHomeDogCells(struct HomeScene *home) {
    s32 slot;
    BOOL isButtonShown;
    void *buttonDog;
    struct DogSaveData *buttonDogData;

    for (slot = 0; slot < 3; slot++) {
        if (GetDogObject((s16) slot) != NULL) {
            SetCellListVisible(2, gDogCellLists[slot], TRUE);
            SetCellListVisible(2, gNoDogCellLists[slot], FALSE);
            home->mHasDog[slot] = TRUE;
        } else {
            SetCellListVisible(2, gDogCellLists[slot], FALSE);
            SetCellListVisible(2, gNoDogCellLists[slot], TRUE);
            home->mHasDog[slot] = FALSE;
        }
    }
}

void UpdateSelectedDogMarks(s32 firstCell) {
    s32 cell;
    s32 selected;
    s32 index;
    s32 slot;
    BOOL isButtonShown;
    void *buttonDog;
    struct DogSaveData *buttonDogData;
    s32 selectedFlags[3];

    cell = firstCell;
    selected = GetSelectedDogIndex();
    for (index = 0; index < 3; index++) {
        selectedFlags[index] = 0;
    }
    if (selected >= 0 && selected < 3) {
        selectedFlags[selected] = 1;
    }
    for (slot = 0; slot < 3; slot++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) cell, selectedFlags[slot]);
        cell++;
    }
}
