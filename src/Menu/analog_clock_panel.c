#include "Menu/analog_clock_panel.h"
#include "Menu/shower_mode_panel.h"
#include "registers.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_info_states.h"
#include "Graphics/cell_layout_drawing.h"

struct PanelHandlers gShowerModePanelHandlers = {
    InitShowerModePanel,         AdvanceShowerModePanel,     NopSetupShowerModePanelMain,  AdvanceShowerModePanelMain,
    NopSetupShowerModePanelOpen, AdvanceShowerModePanelOpen, NopSetupShowerModePanelClose, AdvanceShowerModePanelClose,
};

struct PanelHandlers gAnalogClockPanelHandlers = {
    InitAnalogClockPanel,      AdvanceAnalogClockPanel,     NopSetupAnalogClockPanelMain,  AdvanceAnalogClockPanelMain,
    SetupAnalogClockPanelOpen, AdvanceAnalogClockPanelOpen, NopSetupAnalogClockPanelClose, AdvanceAnalogClockPanelClose,
};

u16 gAnalogClockDateCells[6] = {0x10, 0xf, 0x11, 0x13, 0x12, 0xffff};

u16 gAnalogClockFaceCells[6] = {0, 1, 2, 3, 0xffff, 0};

void InitAnalogClockPanel(struct AnalogClockPanel *panel) {
    struct Clock3d *layout;
    struct ClockState *time;

    layout = &gConsole->mClock3d;
    SetLayerRects(0, NULL);
    SetLayerCellLayout(CELL_LAYER_MAIN, layout->mCellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, layout->mImages);
    SetLayerPalette(0, layout->mPalette);
    time = &gConsole->mClock;
    InitNumberDisplay(&panel->mMonthNumber, 0, 4, 0xf, 2, time->mNow.mDateHour.mMonth, FALSE, 0xc);
    InitNumberDisplay(&panel->mDayNumber, 0, 4, 0x12, 2, time->mNow.mDateHour.mDay, FALSE, 0xc);
    panel->mUnk_00 = 0;
    panel->mReloadPending = TRUE;
}

void AdvanceAnalogClockPanel(struct AnalogClockPanel *panel) {
    BOOL isHidden;
    struct ClockState *time;
    struct Clock3d *layout;
    struct ClockState *now;

    isHidden = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    if (!isHidden) {
        time = &gConsole->mClock;
        if (time->mChanged) {
            SetNumberDisplayValue(&panel->mMonthNumber, time->mNow.mDateHour.mMonth);
            SetNumberDisplayValue(&panel->mDayNumber, time->mNow.mDateHour.mDay);
        }
        DrawClockHands(0, 1, 2, CLOCK_HAND_NONE);
        if (panel->mReloadPending == TRUE) {
            layout = &gConsole->mClock3d;
            SetLayerRects(0, NULL);
            SetLayerCellLayout(CELL_LAYER_MAIN, layout->mCellLayout);
            SetLayerNceData(CELL_LAYER_MAIN, layout->mImages);
            SetLayerPalette(0, layout->mPalette);
            now = &gConsole->mClock;
            InitNumberDisplay(&panel->mMonthNumber, 0, 4, 0xf, 2, now->mNow.mDateHour.mMonth, FALSE, 0xc);
            InitNumberDisplay(&panel->mDayNumber, 0, 4, 0x12, 2, now->mNow.mDateHour.mDay, FALSE, 0xc);
        }
    }
    panel->mReloadPending = isHidden;
}

void NopSetupAnalogClockPanelMain(void) {}

void AdvanceAnalogClockPanelMain(void) {
    s32 shownIndex;
    s32 hiddenIndex;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        SetCellListVisible(0, gAnalogClockFaceCells, FALSE);
        SetCellListVisible(0, gAnalogClockDateCells, FALSE);
        SetCellListPalette(0, gAnalogClockFaceCells, 1);
        SetCellListPalette(0, gAnalogClockDateCells, 0);
        for (hiddenIndex = 0; hiddenIndex < 0xa; hiddenIndex++) {
            SetCellVisible(CELL_LAYER_MAIN, (u16) (hiddenIndex + 4), FALSE);
        }
        SetCellVisible(CELL_LAYER_MAIN, 0xe, FALSE);
        return;
    }
    SetCellListVisible(0, gAnalogClockFaceCells, TRUE);
    SetCellListVisible(0, gAnalogClockDateCells, TRUE);
    SetCellListPalette(0, gAnalogClockFaceCells, 1);
    SetCellListPalette(0, gAnalogClockDateCells, 0);
    for (shownIndex = 0; shownIndex < 0xa; shownIndex++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (shownIndex + 4), FALSE);
    }
    SetCellVisible(CELL_LAYER_MAIN, 0xe, FALSE);
}

void SetupAnalogClockPanelOpen(void) {
    s32 i;

    SetCellListVisible(0, gAnalogClockFaceCells, TRUE);
    SetCellListVisible(0, gAnalogClockDateCells, TRUE);
    SetCellListPalette(0, gAnalogClockFaceCells, 1);
    SetCellListPalette(0, gAnalogClockDateCells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 4), FALSE);
    }
    SetCellVisible(CELL_LAYER_MAIN, 0xe, FALSE);
}

void AdvanceAnalogClockPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupAnalogClockPanelClose(void) {}

void AdvanceAnalogClockPanelClose(void) {
    s32 i;

    SetCellListVisible(0, gAnalogClockFaceCells, FALSE);
    SetCellListVisible(0, gAnalogClockDateCells, FALSE);
    SetCellListPalette(0, gAnalogClockFaceCells, 1);
    SetCellListPalette(0, gAnalogClockDateCells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 4), FALSE);
    }
    SetCellVisible(CELL_LAYER_MAIN, 0xe, FALSE);
    gPanel->mCloseDone = TRUE;
}
