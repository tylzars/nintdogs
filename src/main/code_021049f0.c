#include "main/code_021049f0.h"
#include "code_0200658c.h"
#include "main/code_020f48ec.h"
#include "main/code_020fad68.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102e30.h"
#include "ov005/code_021627bc.h"
#include "registers.h"
#include "sin_cos_table.h"
#include "main/code_020ee564.h"

#define BATH_BUTTON_NONE 0
#define BATH_BUTTON_SHOWER 1
#define BATH_BUTTON_SPONGE 2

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

void InitShowerModePanel(struct ShowerModePanel *panel) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteFile;

    panel->mUnk_08 = 0;
    panel->mSelectedButton = BATH_BUTTON_NONE;
    panel->mPulsing = FALSE;
    panel->mPulseAngle = 0;
    panel->mButtonScale = 0x1000;
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SHOWER_MODE, "/showerMode.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SHOWER_MODE, "/showerMode.bncl");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_SHOWER_MODE, "/showerMode.nce.bncd");
    paletteFile = FindConsoleFile(CONSOLE_ARCHIVE_SHOWER_MODE, "/showerMode_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, cellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, nceData);
    SetLayerPalette(0, paletteFile);
    SetCellPalette(0, 1, 1);
    SetCellPalette(0, 0, 1);
    panel->mSelectedButton = BATH_BUTTON_SPONGE;
    panel->mPressedButton = 2;
    SetCellOffset(CELL_LAYER_MAIN, 0, 2, 2);
    SetCellPalette(0, 0, 0);
    panel->mPressTimer = 0xa;
}

void AdvanceShowerModePanel(struct ShowerModePanel *panel) {
    BOOL isFinished;
    struct Console *console;
    s32 scale;
    s32 selected;
    s32 palette;

    isFinished = IsBathComplete();
    if (isFinished) {
        console = gConsole;
        console->mTouchBlocked = TRUE;
    }
    scale = panel->mButtonScale;
    SetCellTransform(CELL_LAYER_MAIN, 1, -0x10, -0x10, scale, scale, 0, 0x1f, 1);
    selected = panel->mSelectedButton;
    palette = 0;
    switch (selected) {
        case BATH_BUTTON_SHOWER:
            break;
        case BATH_BUTTON_SPONGE:
        case BATH_BUTTON_NONE:
            palette = 1;
            break;
    }
    if (panel->mPulsing) {
        palette = 2;
        if (panel->mPulseAngle < 0x8000) {
            palette = 1;
        }
    }
    SetCellPalette(0, 1, palette);
}

void NopSetupShowerModePanelMain(void) {}

static inline s32 ComputeRoundedFx32(float value) {
    return (s32) (value > 0 ? value * 4096.0f + 0.5f : value * 4096.0f - 0.5f);
}

void AdvanceShowerModePanelMain(struct ShowerModePanel *panel) {
    s32 rectIndex;
    BOOL isTouched;

    rectIndex = FindRectAtPoint(CELL_LAYER_MAIN, gTouchState.mX, gTouchState.mY);
    isTouched = (gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0;
    panel->mPressedButton = 0;
    if (isTouched) {
        switch (rectIndex) {
            case 0:
                panel->mSelectedButton = BATH_BUTTON_SPONGE;
                panel->mPressedButton = 2;
                SetCellOffset(CELL_LAYER_MAIN, 0, 2, 2);
                SetCellPalette(0, 0, 0);
                panel->mPressTimer = 10;
                PlayShowerModeSound();
                break;
            case 1:
                panel->mSelectedButton = BATH_BUTTON_SHOWER;
                panel->mPressedButton = 1;
                SetCellOffset(CELL_LAYER_MAIN, 1, 2, 2);
                SetCellPalette(0, 0, 1);
                panel->mPressTimer = 10;
                PlayShowerModeSound();
                break;
        }
    }
    if (panel->mPressTimer > 0) {
        panel->mPressTimer--;
        if (panel->mPressTimer <= 0) {
            SetCellOffset(CELL_LAYER_MAIN, 0, 0, 0);
            SetCellOffset(CELL_LAYER_MAIN, 1, 0, 0);
        }
    }
    if (panel->mSelectedButton == BATH_BUTTON_SHOWER) {
        panel->mPulsing = FALSE;
    } else if (!panel->mPulsing) {
        if (AreAllBathPartsWashed()) {
            panel->mPulsing = TRUE;
        }
    }
    if (panel->mPulsing) {
        panel->mButtonScale =
            ComputeRoundedFx32(((float) SIN_OF_ANGLE(panel->mPulseAngle) / 4096.0f + 4096.0f) / 2.0f) / 4 + 0x1000;
        if (panel->mPulseAngle == 0x8000) {
            PlayShowerDonePulseSound();
        }
        panel->mPulseAngle += 0x800;
    } else {
        panel->mButtonScale = 0x1000;
        panel->mPulseAngle = 0;
    }
}

void NopSetupShowerModePanelOpen(void) {}

void AdvanceShowerModePanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupShowerModePanelClose(void) {}

void AdvanceShowerModePanelClose(void) {
    gPanel->mCloseDone = TRUE;
}

s32 GetShowerModeButton(void) {
    s32 button;

    button = 0;
    if (IsCurrentPanel(8)) {
        button = gPanel->mWork.mUnk_00;
    }
    return button;
}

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
