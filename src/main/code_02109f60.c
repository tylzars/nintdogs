#include "main/code_02109f60.h"
#include "registers.h"
#include "main/code_020ee564.h"

struct PanelHandlers gDigitalClockFuncs = {InitDigitalClock,          AdvanceDigitalClock,     NopDigitalClockSetupMain,
                                           AdvanceDigitalClockMain,   SetupDigitalClockOpen,   AdvanceDigitalClockOpen,
                                           NopDigitalClockSetupClose, AdvanceDigitalClockClose};

u16 gDigitalClockPal1Cells[4] = {0, 1, 0xffff, 0};
u16 gDigitalClockPal0Cells[12] = {0xf, 0xe, 0x15, 0x10, 0x12, 0x11, 0x13, 0x14, 0x16, 0x17, 0xffff, 0};

void InitDigitalClock(struct DigitalClock *clock) {
    struct Clock3d *files;
    struct ClockState *dateTime;

    files = &gConsole->mClock3d;
    SetLayerRects(0, NULL);
    SetLayerCellLayout(CELL_LAYER_MAIN, files->mCellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, files->mImages);
    SetLayerPalette(0, files->mPalette);
    dateTime = &gConsole->mClock;
    InitNumberDisplay(&clock->mMonthNumber, 0, 2, 0xe, 2, dateTime->mNow.mDateHour.mMonth, FALSE, 0);
    InitNumberDisplay(&clock->mDayNumber, 0, 2, 0x11, 2, dateTime->mNow.mDateHour.mDay, FALSE, 0);
    InitNumberDisplay(&clock->mHourNumber, 0, 2, 0x13, 2, dateTime->mNow.mDateHour.mHour, FALSE, 0);
    InitNumberDisplay(&clock->mMinuteNumber, 0, 2, 0x16, 2, dateTime->mNow.mMinute, FALSE, 0);
    clock->mUnk_00 = 0;
    clock->mPrevPowCntBit15Clear = TRUE;
}

void AdvanceDigitalClock(struct DigitalClock *clock) {
    BOOL bit15Clear;
    struct ClockState *dateTime;
    struct Clock3d *files;
    struct ClockState *reloadTime;

    bit15Clear = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    if (!bit15Clear) {
        dateTime = &gConsole->mClock;
        if (dateTime->mChanged) {
            SetNumberDisplayValue(&clock->mMonthNumber, dateTime->mNow.mDateHour.mMonth);
            SetNumberDisplayValue(&clock->mDayNumber, dateTime->mNow.mDateHour.mDay);
            SetNumberDisplayValue(&clock->mHourNumber, dateTime->mNow.mDateHour.mHour);
            SetNumberDisplayValue(&clock->mMinuteNumber, dateTime->mNow.mMinute);
        }
        if (clock->mPrevPowCntBit15Clear == TRUE) {
            files = &gConsole->mClock3d;
            SetLayerRects(0, NULL);
            SetLayerCellLayout(CELL_LAYER_MAIN, files->mCellLayout);
            SetLayerNceData(CELL_LAYER_MAIN, files->mImages);
            SetLayerPalette(0, files->mPalette);
            reloadTime = &gConsole->mClock;
            InitNumberDisplay(&clock->mMonthNumber, 0, 2, 0xe, 2, reloadTime->mNow.mDateHour.mMonth, FALSE, 0);
            InitNumberDisplay(&clock->mDayNumber, 0, 2, 0x11, 2, reloadTime->mNow.mDateHour.mDay, FALSE, 0);
            InitNumberDisplay(&clock->mHourNumber, 0, 2, 0x13, 2, reloadTime->mNow.mDateHour.mHour, FALSE, 0);
            InitNumberDisplay(&clock->mMinuteNumber, 0, 2, 0x16, 2, reloadTime->mNow.mMinute, FALSE, 0);
        }
    }
    clock->mPrevPowCntBit15Clear = bit15Clear;
}

void NopDigitalClockSetupMain(void) {}

void AdvanceDigitalClockMain(void) {
    s32 i;
    s32 j;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        SetCellListVisible(0, gDigitalClockPal1Cells, FALSE);
        SetCellListVisible(0, gDigitalClockPal0Cells, FALSE);
        SetCellListPalette(0, gDigitalClockPal1Cells, 1);
        SetCellListPalette(0, gDigitalClockPal0Cells, 0);
        for (j = 0; j < 0xa; j++) {
            SetCellVisible(CELL_LAYER_MAIN, (u16) (j + 2), FALSE);
        }
        SetCellVisible(CELL_LAYER_MAIN, 0xc, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 0xd, FALSE);
        return;
    }
    SetCellListVisible(0, gDigitalClockPal1Cells, TRUE);
    SetCellListVisible(0, gDigitalClockPal0Cells, TRUE);
    SetCellListPalette(0, gDigitalClockPal1Cells, 1);
    SetCellListPalette(0, gDigitalClockPal0Cells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 2), FALSE);
    }
    SetCellVisible(CELL_LAYER_MAIN, 0xc, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 0xd, FALSE);
}

void SetupDigitalClockOpen(void) {
    s32 i;

    SetCellListVisible(0, gDigitalClockPal1Cells, TRUE);
    SetCellListVisible(0, gDigitalClockPal0Cells, TRUE);
    SetCellListPalette(0, gDigitalClockPal1Cells, 1);
    SetCellListPalette(0, gDigitalClockPal0Cells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 2), FALSE);
    }
    SetCellVisible(CELL_LAYER_MAIN, 0xc, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 0xd, FALSE);
}

void AdvanceDigitalClockOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopDigitalClockSetupClose(void) {}

void AdvanceDigitalClockClose(void) {
    s32 i;

    SetCellListVisible(0, gDigitalClockPal1Cells, FALSE);
    SetCellListVisible(0, gDigitalClockPal0Cells, FALSE);
    SetCellListPalette(0, gDigitalClockPal1Cells, 1);
    SetCellListPalette(0, gDigitalClockPal0Cells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 2), FALSE);
    }
    SetCellVisible(CELL_LAYER_MAIN, 0xc, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 0xd, FALSE);
    gPanel->mCloseDone = TRUE;
}
