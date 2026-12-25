#include "main/code_02109f60.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_0210b1c0.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"
#include "main/data_02131330.h"

struct PanelHandlers gDigitalClockFuncs = {InitDigitalClock,          AdvanceDigitalClock,     NopDigitalClockSetupMain,
                                           AdvanceDigitalClockMain,   SetupDigitalClockOpen,   AdvanceDigitalClockOpen,
                                           NopDigitalClockSetupClose, AdvanceDigitalClockClose};

u16 gDigitalClockPal1Cells[4] = {0, 1, 0xffff, 0};
u16 gDigitalClockPal0Cells[12] = {0xf, 0xe, 0x15, 0x10, 0x12, 0x11, 0x13, 0x14, 0x16, 0x17, 0xffff, 0};

void InitDigitalClock(struct DigitalClock *clock) {
    struct Clock3d *files;
    struct ClockState *dateTime;

    files = &gConsole->mClock3d;
    func_0210350c(0, 0);
    func_02103540(0, files->mCellLayout);
    func_0210334c(0, files->mImages);
    func_021032f0(0, files->mPalette);
    dateTime = &gConsole->mClock;
    func_020ecdcc(&clock->mMonthNumber, 0, 2, 0xe, 2, dateTime->mNow.mDateHour.mMonth, 0, 0);
    func_020ecdcc(&clock->mDayNumber, 0, 2, 0x11, 2, dateTime->mNow.mDateHour.mDay, 0, 0);
    func_020ecdcc(&clock->mHourNumber, 0, 2, 0x13, 2, dateTime->mNow.mDateHour.mHour, 0, 0);
    func_020ecdcc(&clock->mMinuteNumber, 0, 2, 0x16, 2, dateTime->mNow.mMinute, 0, 0);
    clock->mUnk_00 = 0;
    clock->mPrevPowCntBit15Clear = 1;
}

void AdvanceDigitalClock(struct DigitalClock *clock) {
    s32 bit15Clear;
    struct ClockState *dateTime;
    struct Clock3d *files;
    struct ClockState *reloadTime;

    bit15Clear = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    if (bit15Clear == 0) {
        dateTime = &gConsole->mClock;
        if (dateTime->mChanged != 0) {
            func_020ecc78(&clock->mMonthNumber, dateTime->mNow.mDateHour.mMonth);
            func_020ecc78(&clock->mDayNumber, dateTime->mNow.mDateHour.mDay);
            func_020ecc78(&clock->mHourNumber, dateTime->mNow.mDateHour.mHour);
            func_020ecc78(&clock->mMinuteNumber, dateTime->mNow.mMinute);
        }
        if (clock->mPrevPowCntBit15Clear == 1) {
            files = &gConsole->mClock3d;
            func_0210350c(0, 0);
            func_02103540(0, files->mCellLayout);
            func_0210334c(0, files->mImages);
            func_021032f0(0, files->mPalette);
            reloadTime = &gConsole->mClock;
            func_020ecdcc(&clock->mMonthNumber, 0, 2, 0xe, 2, reloadTime->mNow.mDateHour.mMonth, 0, 0);
            func_020ecdcc(&clock->mDayNumber, 0, 2, 0x11, 2, reloadTime->mNow.mDateHour.mDay, 0, 0);
            func_020ecdcc(&clock->mHourNumber, 0, 2, 0x13, 2, reloadTime->mNow.mDateHour.mHour, 0, 0);
            func_020ecdcc(&clock->mMinuteNumber, 0, 2, 0x16, 2, reloadTime->mNow.mMinute, 0, 0);
        }
    }
    clock->mPrevPowCntBit15Clear = bit15Clear;
}

void NopDigitalClockSetupMain(void) {}

void AdvanceDigitalClockMain(void) {
    s32 i;
    s32 setScreen;
    s32 j;
    s32 clearScreen;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        func_02102bc0(0, gDigitalClockPal1Cells, 0);
        func_02102bc0(0, gDigitalClockPal0Cells, 0);
        func_02102aec(0, gDigitalClockPal1Cells, 1);
        func_02102aec(0, gDigitalClockPal0Cells, 0);
        j = 0;
        clearScreen = 0;
        do {
            func_02102c14(clearScreen, (u16) (j + 2), clearScreen);
            j++;
        } while (j < 0xa);
        func_02102c14(0, 0xc, 0);
        func_02102c14(0, 0xd, 0);
        return;
    }
    func_02102bc0(0, gDigitalClockPal1Cells, 1);
    func_02102bc0(0, gDigitalClockPal0Cells, 1);
    func_02102aec(0, gDigitalClockPal1Cells, 1);
    func_02102aec(0, gDigitalClockPal0Cells, 0);
    i = 0;
    setScreen = 0;
    do {
        func_02102c14(setScreen, (u16) (i + 2), setScreen);
        i++;
    } while (i < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
}

void SetupDigitalClockOpen(void) {
    s32 i;

    func_02102bc0(0, gDigitalClockPal1Cells, 1);
    func_02102bc0(0, gDigitalClockPal0Cells, 1);
    func_02102aec(0, gDigitalClockPal1Cells, 1);
    func_02102aec(0, gDigitalClockPal0Cells, 0);
    i = 0;
    do {
        func_02102c14(0, (u16) (i + 2), 0);
        i++;
    } while (i < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
}

void AdvanceDigitalClockOpen(void) {
    data_0215a008->mOpenDone = 1;
}

void NopDigitalClockSetupClose(void) {}

void AdvanceDigitalClockClose(void) {
    s32 i;

    func_02102bc0(0, gDigitalClockPal1Cells, 0);
    func_02102bc0(0, gDigitalClockPal0Cells, 0);
    func_02102aec(0, gDigitalClockPal1Cells, 1);
    func_02102aec(0, gDigitalClockPal0Cells, 0);
    i = 0;
    do {
        func_02102c14(0, (u16) (i + 2), 0);
        i++;
    } while (i < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
    data_0215a008->mCloseDone = 1;
}
