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
    struct HomeClockScene *thisScene;
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *labels;
    s32 v9;
    Unk02085d14 *v7;
    struct Unk020fbde0 *v8;
    struct Unk02085ce8 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    void *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Console *v22;
    s32 v23;
    struct ClockState *v24;
    s32 v25;
    s32 v26;
    struct Console *v27;
    s32 v28;
    s32 v29;

    thisScene = clockScene;
    func_020ff1b4(0x1c);
    if (data_02159eb4->mMode == 3) {
        func_020ff1b4(0x1a);
    }
    rects = func_020ff0dc(0x1c, "/clock.bnbl");
    layout = func_020ff0dc(0x1c, "/clock.bncl");
    objBank = func_020ff0dc(0x1c, "/fs_home_clock_obj.nce.bncd");
    palette = func_020ff0dc(0x1c, "/fs_home_clock_obj.NCLR");
    labels = func_020ff0dc(0x1c, "/clock.bnll");
    func_0210350c(2, rects);
    func_02103540(2, layout);
    func_0210334c(2, objBank);
    func_021032f0(2, palette);
    func_021034d8(2, labels);
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(0x1c, "/fs_home_bg.NCLR", "/fs_home_bg.NCGR", "", "/fs_home_bg.NSCR");
    func_02102608(2, 2);
    thisScene->mStateFrames = 0;
    func_020f2774();
    v7 = func_021032b0(2);
    v8 = func_021032d0(2);
    v10 = func_02103290(2);
    v9 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = func_020f2314(v11, v7, v8, v9 + 0xa, data_02159eb4->mUnk_4844);
        func_020f2664(v14, v12);
        func_020f2254(v13, v14, 0xe);
        v9++;
    } while (v9 < 3);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = GetDogName((s16) v15);
        if (v18 != 0) {
            if (func_02106e6c(v15) != 0) {
                func_020f1ba4(v17, v10, v15 + 0xa, v15 + 3, v18);
            } else {
                func_020f1ba4(v16, v10, v15 + 0xa, v15, v18);
            }
        }
        v15++;
    } while (v15 < 3);
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (func_01ffdb08((s16) v19) != 0) {
            func_02102bc0(2, gClockDogCellLists[v19], 1);
            func_02102bc0(2, gClockNoDogCellLists[v19], v21);
            if (func_02106e6c(v19) != 0) {
                func_02102d24(2, (u16) (v19 + 4), 2);
            }
        } else {
            func_02102bc0(2, gClockDogCellLists[v19], v20);
            func_02102bc0(2, gClockNoDogCellLists[v19], 1);
        }
        v19++;
    } while (v19 < 3);
    v22 = data_02159eb4;
    v23 = v22->mClock.mNow.mDateHour.mYear;
    v24 = &v22->mClock;
    func_020ecdcc(&thisScene->mYearDigits, 2, 0x15, 0x20, 4, v23, 0, 0);
    func_020ecdcc(&thisScene->mMonthDigits, 2, 0x15, 0x24, 2, v24->mNow.mDateHour.mMonth, 0, 0);
    func_020ecdcc(&thisScene->mDayDigits, 2, 0x15, 0x27, 2, v24->mNow.mDateHour.mDay, 0, 0);
    func_020ecdcc(&thisScene->mHourDigits, 2, 0x15, 0x29, 2, v24->mNow.mDateHour.mHour, 0, 0);
    func_020ecdcc(&thisScene->mMinuteDigits, 2, 0x15, 0x2c, 2, v24->mNow.mMinute, 0, 0);
    func_02102c14(2, 0x1f, 0);
    v25 = func_020fc51c();
    func_02102bc0(2, gClockAnalogCells, v25);
    v26 = v25 == 0;
    func_02102bc0(2, gClockDigitalCells, v26);
    ResetKeepButtons();
    HideMoneyCounter();
    v27 = data_02159eb4;
    v28 = v27->mMode;
    if (v28 != 0) {
        if (v28 == 4) {
            v27->mKeep.mOtherButtonsHidden = 0;
        }
    } else {
        v29 = func_020ce6b4();
        switch (v29) {
            case 0:
            case 1:
                data_02159eb4->mKeep.mOtherButtonsHidden = 1;
                break;
            default:
                data_02159eb4->mKeep.mOtherButtonsHidden = 0;
                break;
        }
    }
}

void UpdateHomeClockScene(struct HomeClockScene *clock) {
    struct ClockState *time;
    s32 selected;
    s32 index;
    struct SelectedDogFlags *flags;
    s32 zero;
    struct SelectedDogFlags selectedDogs;

    time = &data_02159eb4->mClock;
    if (time->mChanged != 0) {
        func_020ecc78(&clock->mYearDigits, time->mNow.mDateHour.mYear);
        func_020ecc78(&clock->mMonthDigits, time->mNow.mDateHour.mMonth);
        func_020ecc78(&clock->mDayDigits, time->mNow.mDateHour.mDay);
        if (func_020fc51c() == 0) {
            func_020ecc78(&clock->mHourDigits, time->mNow.mDateHour.mHour);
            func_020ecc78(&clock->mMinuteDigits, time->mNow.mMinute);
        }
    }
    func_020fc27c(2, 0x11, 0x12, 0xffff);
    selected = func_020a5d54();
    index = 0;
    flags = &selectedDogs;
    zero = 0;
    do {
        flags->mUnk_00[index] = zero;
        index++;
    } while (index < 3);
    if (selected >= 0 && selected < 3) {
        flags->mUnk_00[selected] = 1;
    }
    func_02102c14(2, 0xd, selectedDogs.mUnk_00[0]);
    func_02102c14(2, 0xe, selectedDogs.mUnk_04);
    func_02102c14(2, 0xf, selectedDogs.mUnk_08);
    UpdateSelectedDogMarks(0xd);
}
