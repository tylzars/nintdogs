#include "Menu/home_clock_scene.h"
#include "Camera/field_camera_control.h"
#include "Save/unlock_reward_records.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Menu/home_scene_buttons.h"
#include "Menu/home_clock_fades.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Menu/console_scene_switching.h"
#include "layout_label_position.h"
#include "Field/field_info_states.h"
#include "Graphics/cell_layout_drawing.h"

u16 gClockThirdNoDogCells[2] = {2, 0xffff};
u16 gClockFirstNoDogCells[2] = {0, 0xffff};
u16 gClockSecondNoDogCells[2] = {1, 0xffff};
u16 gClockAnalogCells[4] = {0x11, 0x12, 0x13, 0xffff};
u16 gClockThirdDogCells[6] = {6, 9, 0xc, 0xf, 0xffff};
u16 gClockSecondDogCells[6] = {5, 8, 0xb, 0xe, 0xffff};
u16 *gClockDogCellLists[3] = {gClockFirstDogCells, gClockSecondDogCells, gClockThirdDogCells};
u16 *gClockNoDogCellLists[3] = {gClockFirstNoDogCells, gClockSecondNoDogCells, gClockThirdNoDogCells};
u16 gClockFirstDogCells[6] = {4, 7, 0xa, 0xd, 0xffff};
u16 gClockDigitalCells[6] = {0x29, 0x2a, 0x2b, 0x2c, 0x2d, 0xffff};

struct SceneHandlers gHomeClockSceneHandlers = {0,
                                                'Clck',
                                                'Home',
                                                InitHomeClockScene,
                                                UpdateHomeClockScene,
                                                SetupHomeClockSceneMain,
                                                NopUpdateHomeClockSceneMain,
                                                NopHomeClockSceneBeforeTransfer,
                                                (s32(*)()) NopHomeClockSceneAfterTransfer,
                                                SetupHomeClockSceneEnter,
                                                UpdateHomeClockSceneEnter,
                                                SetupHomeClockSceneLeave,
                                                UpdateHomeClockSceneLeave};

void InitHomeClockScene(struct HomeClockScene *clockScene) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *labels;
    s32 i;
    NceData *cellData;
    struct CellLayout *cellLayout;
    struct LabelLayout *labelLayout;
    s32 boxIndex;
    s32 slot;
    void *dogName;
    s32 dogSlot;
    struct Console *system;
    s32 year;
    struct ClockState *clockState;
    s32 isAnalog;
    s32 isDigital;
    struct Console *console;
    s32 mode;
    s32 unlockLevel;

    LoadConsoleArchive(CONSOLE_ARCHIVE_HOME_CLOCK);
    if (gConsole->mMode == CONSOLE_MODE_BATH) {
        LoadConsoleArchive(CONSOLE_ARCHIVE_SHOWER_MODE);
    }
    rects = FindConsoleFile(CONSOLE_ARCHIVE_HOME_CLOCK, "/clock.bnbl");
    layout = FindConsoleFile(CONSOLE_ARCHIVE_HOME_CLOCK, "/clock.bncl");
    objBank = FindConsoleFile(CONSOLE_ARCHIVE_HOME_CLOCK, "/fs_home_clock_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_HOME_CLOCK, "/fs_home_clock_obj.NCLR");
    labels = FindConsoleFile(CONSOLE_ARCHIVE_HOME_CLOCK, "/clock.bnll");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, layout);
    SetLayerNceData(CELL_LAYER_SUB, objBank);
    SetLayerPalette(2, palette);
    SetLayerLabelLayout(2, labels);
    gConsole->mTextBoxPool.mSubBgSetupKind = 1;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_HOME_CLOCK, "/fs_home_bg.NCLR", "/fs_home_bg.NCGR", "", "/fs_home_bg.NSCR");
    SetLayerCellPriorities(2, 2);
    clockScene->mStateFrames = 0;
    ResetTextBoxes();
    cellData = GetLayerNceData(2);
    cellLayout = GetLayerCellLayout(2);
    labelLayout = GetLayerLabelLayout(2);
    for (i = 0; i < 3; i++) {
        boxIndex = FindOrCreateObjTextBox(0, cellData, cellLayout, i + 0xa, gConsole->mObjCharOffsets[2]);
        FillObjTextBox(boxIndex, 0);
        SetObjTextBoxPalette(0, boxIndex, 0xe);
    }
    for (slot = 0; slot < 3; slot++) {
        dogName = GetDogName((s16) slot);
        if (dogName != NULL) {
            if (IsHomeClockNotOwnDog(slot)) {
                PrintTextBox(0, labelLayout, slot + 0xa, slot + 3, dogName);
            } else {
                PrintTextBox(0, labelLayout, slot + 0xa, slot, dogName);
            }
        }
    }
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (GetDogObject((s16) dogSlot) != NULL) {
            SetCellListVisible(2, gClockDogCellLists[dogSlot], TRUE);
            SetCellListVisible(2, gClockNoDogCellLists[dogSlot], FALSE);
            if (IsHomeClockNotOwnDog(dogSlot)) {
                SetCellPalette(2, (u16) (dogSlot + 4), 2);
            }
        } else {
            SetCellListVisible(2, gClockDogCellLists[dogSlot], FALSE);
            SetCellListVisible(2, gClockNoDogCellLists[dogSlot], TRUE);
        }
    }
    system = gConsole;
    year = system->mClock.mNow.mDateHour.mYear;
    clockState = &system->mClock;
    InitNumberDisplay(&clockScene->mYearDigits, 2, 0x15, 0x20, 4, year, FALSE, 0);
    InitNumberDisplay(&clockScene->mMonthDigits, 2, 0x15, 0x24, 2, clockState->mNow.mDateHour.mMonth, FALSE, 0);
    InitNumberDisplay(&clockScene->mDayDigits, 2, 0x15, 0x27, 2, clockState->mNow.mDateHour.mDay, FALSE, 0);
    InitNumberDisplay(&clockScene->mHourDigits, 2, 0x15, 0x29, 2, clockState->mNow.mDateHour.mHour, FALSE, 0);
    InitNumberDisplay(&clockScene->mMinuteDigits, 2, 0x15, 0x2c, 2, clockState->mNow.mMinute, FALSE, 0);
    SetCellVisible(CELL_LAYER_SUB, 0x1f, FALSE);
    isAnalog = IsClockAnalog();
    SetCellListVisible(2, gClockAnalogCells, isAnalog);
    isDigital = !isAnalog;
    SetCellListVisible(2, gClockDigitalCells, isDigital);
    ResetKeepButtons();
    HideMoneyCounter();
    console = gConsole;
    mode = console->mMode;
    if (mode != CONSOLE_MODE_DEFAULT) {
        if (mode == CONSOLE_MODE_PARK_OR_NET_PLAY) {
            console->mKeep.mOtherButtonsHidden = FALSE;
        }
    } else {
        unlockLevel = GetHomeUnlockLevel();
        switch (unlockLevel) {
            case 0:
            case 1:
                gConsole->mKeep.mOtherButtonsHidden = TRUE;
                break;
            default:
                gConsole->mKeep.mOtherButtonsHidden = FALSE;
                break;
        }
    }
}

void UpdateHomeClockScene(struct HomeClockScene *clock) {
    struct ClockState *time;
    s32 selected;
    s32 index;
    struct SelectedDogFlags *flags;
    struct SelectedDogFlags selectedDogs;

    time = &gConsole->mClock;
    if (time->mChanged) {
        SetNumberDisplayValue(&clock->mYearDigits, time->mNow.mDateHour.mYear);
        SetNumberDisplayValue(&clock->mMonthDigits, time->mNow.mDateHour.mMonth);
        SetNumberDisplayValue(&clock->mDayDigits, time->mNow.mDateHour.mDay);
        if (!IsClockAnalog()) {
            SetNumberDisplayValue(&clock->mHourDigits, time->mNow.mDateHour.mHour);
            SetNumberDisplayValue(&clock->mMinuteDigits, time->mNow.mMinute);
        }
    }
    DrawClockHands(2, 0x11, 0x12, CLOCK_HAND_NONE);
    selected = GetSelectedDogIndex();
    flags = &selectedDogs;
    for (index = 0; index < 3; index++) {
        flags->mIsSelected[index] = FALSE;
    }
    if (selected >= 0 && selected < 3) {
        flags->mIsSelected[selected] = TRUE;
    }
    SetCellVisible(CELL_LAYER_SUB, 0xd, selectedDogs.mIsSelected[0]);
    SetCellVisible(CELL_LAYER_SUB, 0xe, selectedDogs.mIsSecondSelected);
    SetCellVisible(CELL_LAYER_SUB, 0xf, selectedDogs.mIsThirdSelected);
    UpdateSelectedDogMarks(0xd);
}
