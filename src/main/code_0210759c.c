#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02106324.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "screen_data_unpack.h"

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
    s32 v9;
    Unk02085d14 *v7;
    struct CellLayout *v8;
    struct LabelLayout *v10;
    s32 v14;
    s32 v15;
    void *v18;
    s32 v19;
    struct Console *v22;
    s32 v23;
    struct ClockState *v24;
    s32 v25;
    s32 v26;
    struct Console *v27;
    s32 v28;
    s32 v29;

    LoadConsoleArchive(0x1c);
    if (gConsole->mMode == 3) {
        LoadConsoleArchive(0x1a);
    }
    rects = FindConsoleFile(0x1c, "/clock.bnbl");
    layout = FindConsoleFile(0x1c, "/clock.bncl");
    objBank = FindConsoleFile(0x1c, "/fs_home_clock_obj.nce.bncd");
    palette = FindConsoleFile(0x1c, "/fs_home_clock_obj.NCLR");
    labels = FindConsoleFile(0x1c, "/clock.bnll");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, layout);
    SetLayerNceData(2, objBank);
    SetLayerPalette(2, palette);
    SetLayerLabelLayout(2, labels);
    gConsole->mTextBoxPool.mUnk_7350 = 1;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
    LoadConsoleSubBg(0x1c, "/fs_home_bg.NCLR", "/fs_home_bg.NCGR", "", "/fs_home_bg.NSCR");
    SetLayerCellPriorities(2, 2);
    clockScene->mStateFrames = 0;
    ResetTextBoxes();
    v7 = GetLayerNceData(2);
    v8 = GetLayerCellLayout(2);
    v10 = GetLayerLabelLayout(2);
    for (v9 = 0; v9 < 3; v9++) {
        v14 = FindOrCreateObjTextBox(0, v7, v8, v9 + 0xa, gConsole->mLayer2CharOffset);
        FillObjTextBox(v14, 0);
        SetObjTextBoxPalette(0, v14, 0xe);
    }
    for (v15 = 0; v15 < 3; v15++) {
        v18 = GetDogName((s16) v15);
        if (v18 != 0) {
            if (IsHomeClockNotOwnDog(v15) != 0) {
                PrintTextBox(0, v10, v15 + 0xa, v15 + 3, v18);
            } else {
                PrintTextBox(0, v10, v15 + 0xa, v15, v18);
            }
        }
    }
    for (v19 = 0; v19 < 3; v19++) {
        if (GetDogObject((s16) v19) != 0) {
            SetCellListVisible(2, gClockDogCellLists[v19], 1);
            SetCellListVisible(2, gClockNoDogCellLists[v19], 0);
            if (IsHomeClockNotOwnDog(v19) != 0) {
                SetCellPalette(2, (u16) (v19 + 4), 2);
            }
        } else {
            SetCellListVisible(2, gClockDogCellLists[v19], 0);
            SetCellListVisible(2, gClockNoDogCellLists[v19], 1);
        }
    }
    v22 = gConsole;
    v23 = v22->mClock.mNow.mDateHour.mYear;
    v24 = &v22->mClock;
    InitNumberDisplay(&clockScene->mYearDigits, 2, 0x15, 0x20, 4, v23, 0, 0);
    InitNumberDisplay(&clockScene->mMonthDigits, 2, 0x15, 0x24, 2, v24->mNow.mDateHour.mMonth, 0, 0);
    InitNumberDisplay(&clockScene->mDayDigits, 2, 0x15, 0x27, 2, v24->mNow.mDateHour.mDay, 0, 0);
    InitNumberDisplay(&clockScene->mHourDigits, 2, 0x15, 0x29, 2, v24->mNow.mDateHour.mHour, 0, 0);
    InitNumberDisplay(&clockScene->mMinuteDigits, 2, 0x15, 0x2c, 2, v24->mNow.mMinute, 0, 0);
    SetCellVisible(2, 0x1f, 0);
    v25 = IsClockStyleA();
    SetCellListVisible(2, gClockAnalogCells, v25);
    v26 = v25 == 0;
    SetCellListVisible(2, gClockDigitalCells, v26);
    ResetKeepButtons();
    HideMoneyCounter();
    v27 = gConsole;
    v28 = v27->mMode;
    if (v28 != 0) {
        if (v28 == 4) {
            v27->mKeep.mOtherButtonsHidden = 0;
        }
    } else {
        v29 = GetHomeUnlockLevel();
        switch (v29) {
            case 0:
            case 1:
                gConsole->mKeep.mOtherButtonsHidden = 1;
                break;
            default:
                gConsole->mKeep.mOtherButtonsHidden = 0;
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
    if (time->mChanged != 0) {
        SetNumberDisplayValue(&clock->mYearDigits, time->mNow.mDateHour.mYear);
        SetNumberDisplayValue(&clock->mMonthDigits, time->mNow.mDateHour.mMonth);
        SetNumberDisplayValue(&clock->mDayDigits, time->mNow.mDateHour.mDay);
        if (IsClockStyleA() == 0) {
            SetNumberDisplayValue(&clock->mHourDigits, time->mNow.mDateHour.mHour);
            SetNumberDisplayValue(&clock->mMinuteDigits, time->mNow.mMinute);
        }
    }
    DrawClockHands(2, 0x11, 0x12, CLOCK_HAND_NONE);
    selected = GetSelectedDogIndex();
    flags = &selectedDogs;
    for (index = 0; index < 3; index++) {
        flags->mIsSelected[index] = 0;
    }
    if (selected >= 0 && selected < 3) {
        flags->mIsSelected[selected] = 1;
    }
    SetCellVisible(2, 0xd, selectedDogs.mIsSelected[0]);
    SetCellVisible(2, 0xe, selectedDogs.mIsSecondSelected);
    SetCellVisible(2, 0xf, selectedDogs.mIsThirdSelected);
    UpdateSelectedDogMarks(0xd);
}
