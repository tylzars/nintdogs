#include "main/code_02109f60.h"
#include "main/code_021099f4.h"
#include "code_0209b160.h"
#include "main/code_020ed274.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "registers.h"
#include "main/code_020fadd4.h"

struct PanelHandlers gDigitalClockFuncs = {InitDigitalClock,          AdvanceDigitalClock,     NopDigitalClockSetupMain,
                                           AdvanceDigitalClockMain,   SetupDigitalClockOpen,   AdvanceDigitalClockOpen,
                                           NopDigitalClockSetupClose, AdvanceDigitalClockClose};

u16 gDigitalClockPal1Cells[4] = {0, 1, 0xffff, 0};
u16 gDigitalClockPal0Cells[12] = {0xf, 0xe, 0x15, 0x10, 0x12, 0x11, 0x13, 0x14, 0x16, 0x17, 0xffff, 0};

void InitDigitalClock(struct DigitalClock *clock) {
    struct Clock3d *files;
    struct ClockState *dateTime;

    files = &gConsole->mClock3d;
    SetLayerRects(0, 0);
    SetLayerCellLayout(0, files->mCellLayout);
    SetLayerNceData(0, files->mImages);
    SetLayerPalette(0, files->mPalette);
    dateTime = &gConsole->mClock;
    InitNumberDisplay(&clock->mMonthNumber, 0, 2, 0xe, 2, dateTime->mNow.mDateHour.mMonth, 0, 0);
    InitNumberDisplay(&clock->mDayNumber, 0, 2, 0x11, 2, dateTime->mNow.mDateHour.mDay, 0, 0);
    InitNumberDisplay(&clock->mHourNumber, 0, 2, 0x13, 2, dateTime->mNow.mDateHour.mHour, 0, 0);
    InitNumberDisplay(&clock->mMinuteNumber, 0, 2, 0x16, 2, dateTime->mNow.mMinute, 0, 0);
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
            SetNumberDisplayValue(&clock->mMonthNumber, dateTime->mNow.mDateHour.mMonth);
            SetNumberDisplayValue(&clock->mDayNumber, dateTime->mNow.mDateHour.mDay);
            SetNumberDisplayValue(&clock->mHourNumber, dateTime->mNow.mDateHour.mHour);
            SetNumberDisplayValue(&clock->mMinuteNumber, dateTime->mNow.mMinute);
        }
        if (clock->mPrevPowCntBit15Clear == 1) {
            files = &gConsole->mClock3d;
            SetLayerRects(0, 0);
            SetLayerCellLayout(0, files->mCellLayout);
            SetLayerNceData(0, files->mImages);
            SetLayerPalette(0, files->mPalette);
            reloadTime = &gConsole->mClock;
            InitNumberDisplay(&clock->mMonthNumber, 0, 2, 0xe, 2, reloadTime->mNow.mDateHour.mMonth, 0, 0);
            InitNumberDisplay(&clock->mDayNumber, 0, 2, 0x11, 2, reloadTime->mNow.mDateHour.mDay, 0, 0);
            InitNumberDisplay(&clock->mHourNumber, 0, 2, 0x13, 2, reloadTime->mNow.mDateHour.mHour, 0, 0);
            InitNumberDisplay(&clock->mMinuteNumber, 0, 2, 0x16, 2, reloadTime->mNow.mMinute, 0, 0);
        }
    }
    clock->mPrevPowCntBit15Clear = bit15Clear;
}

void NopDigitalClockSetupMain(void) {}

void AdvanceDigitalClockMain(void) {
    s32 i;
    s32 j;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        SetCellListVisible(0, gDigitalClockPal1Cells, 0);
        SetCellListVisible(0, gDigitalClockPal0Cells, 0);
        SetCellListPalette(0, gDigitalClockPal1Cells, 1);
        SetCellListPalette(0, gDigitalClockPal0Cells, 0);
        for (j = 0; j < 0xa; j++) {
            SetCellVisible(0, (u16) (j + 2), 0);
        }
        SetCellVisible(0, 0xc, 0);
        SetCellVisible(0, 0xd, 0);
        return;
    }
    SetCellListVisible(0, gDigitalClockPal1Cells, 1);
    SetCellListVisible(0, gDigitalClockPal0Cells, 1);
    SetCellListPalette(0, gDigitalClockPal1Cells, 1);
    SetCellListPalette(0, gDigitalClockPal0Cells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(0, (u16) (i + 2), 0);
    }
    SetCellVisible(0, 0xc, 0);
    SetCellVisible(0, 0xd, 0);
}

void SetupDigitalClockOpen(void) {
    s32 i;

    SetCellListVisible(0, gDigitalClockPal1Cells, 1);
    SetCellListVisible(0, gDigitalClockPal0Cells, 1);
    SetCellListPalette(0, gDigitalClockPal1Cells, 1);
    SetCellListPalette(0, gDigitalClockPal0Cells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(0, (u16) (i + 2), 0);
    }
    SetCellVisible(0, 0xc, 0);
    SetCellVisible(0, 0xd, 0);
}

void AdvanceDigitalClockOpen(void) {
    gPanel->mOpenDone = 1;
}

void NopDigitalClockSetupClose(void) {}

void AdvanceDigitalClockClose(void) {
    s32 i;

    SetCellListVisible(0, gDigitalClockPal1Cells, 0);
    SetCellListVisible(0, gDigitalClockPal0Cells, 0);
    SetCellListPalette(0, gDigitalClockPal1Cells, 1);
    SetCellListPalette(0, gDigitalClockPal0Cells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(0, (u16) (i + 2), 0);
    }
    SetCellVisible(0, 0xc, 0);
    SetCellVisible(0, 0xd, 0);
    gPanel->mCloseDone = 1;
}
