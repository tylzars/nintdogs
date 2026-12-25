#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "sin_cos_table.h"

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
    panel->mSelectedButton = 0;
    panel->mPulsing = FALSE;
    panel->mPulseAngle = 0;
    panel->mButtonScale = 0x1000;
    rects = FindConsoleFile(0x1a, "/showerMode.bnbl");
    cellLayout = FindConsoleFile(0x1a, "/showerMode.bncl");
    nceData = FindConsoleFile(0x1a, "/showerMode.nce.bncd");
    paletteFile = FindConsoleFile(0x1a, "/showerMode_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, cellLayout);
    SetLayerNceData(0, nceData);
    SetLayerPalette(0, paletteFile);
    SetCellPalette(0, 1, 1);
    SetCellPalette(0, 0, 1);
    panel->mSelectedButton = 2;
    panel->mPressedButton = 2;
    SetCellOffset(0, 0, 2, 2);
    SetCellPalette(0, 0, 0);
    panel->mPressTimer = 0xa;
}

void AdvanceShowerModePanel(struct ShowerModePanel *panel) {
    s32 isFinished;
    struct Console *console;
    s32 scale;
    s32 selected;
    s32 palette;

    isFinished = func_ov005_02162938();
    if (isFinished != 0) {
        console = gConsole;
        console->mTouchBlocked = 1;
    }
    scale = panel->mButtonScale;
    SetCellTransform(0, 1, -0x10, -0x10, scale, scale, 0, 0x1f, 1);
    selected = panel->mSelectedButton;
    palette = 0;
    switch (selected) {
        case 1:
            break;
        case 2:
        case 0:
            palette = 1;
            break;
    }
    if (panel->mPulsing != 0) {
        palette = 2;
        if (panel->mPulseAngle < 0x8000) {
            palette = 1;
        }
    }
    SetCellPalette(0, 1, palette);
}

void NopSetupShowerModePanelMain(void) {}

static inline s32 ComputeRoundedFx32(float a0) {
    return (s32) (a0 > 0 ? a0 * 4096.0f + 0.5f : a0 * 4096.0f - 0.5f);
}

void AdvanceShowerModePanelMain(struct ShowerModePanel *panel) {
    s32 rectIndex;
    s32 isTouched;

    rectIndex = FindRectAtPoint(0, gTouchState.mX, gTouchState.mY);
    isTouched = (gTouchState.mFlags & 2) != 0;
    panel->mPressedButton = 0;
    if (isTouched) {
        switch (rectIndex) {
            case 0:
                panel->mSelectedButton = 2;
                panel->mPressedButton = 2;
                SetCellOffset(0, 0, 2, 2);
                SetCellPalette(0, 0, 0);
                panel->mPressTimer = 10;
                PlayShowerModeSound();
                break;
            case 1:
                panel->mSelectedButton = 1;
                panel->mPressedButton = 1;
                SetCellOffset(0, 1, 2, 2);
                SetCellPalette(0, 0, 1);
                panel->mPressTimer = 10;
                PlayShowerModeSound();
                break;
        }
    }
    if (panel->mPressTimer > 0) {
        panel->mPressTimer--;
        if (panel->mPressTimer <= 0) {
            SetCellOffset(0, 0, 0, 0);
            SetCellOffset(0, 1, 0, 0);
        }
    }
    if (panel->mSelectedButton == 1) {
        panel->mPulsing = FALSE;
    } else if (panel->mPulsing == 0) {
        if (func_ov005_0216297c()) {
            panel->mPulsing = TRUE;
        }
    }
    if (panel->mPulsing != 0) {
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
    if (IsCurrentPanel(8) != 0) {
        button = gPanel->mWork.mUnk_00;
    }
    return button;
}

void InitAnalogClockPanel(struct AnalogClockPanel *panel) {
    struct Clock3d *layout;
    struct ClockState *time;

    layout = &gConsole->mClock3d;
    SetLayerRects(0, NULL);
    SetLayerCellLayout(0, layout->mCellLayout);
    SetLayerNceData(0, layout->mImages);
    SetLayerPalette(0, layout->mPalette);
    time = &gConsole->mClock;
    InitNumberDisplay(&panel->mMonthNumber, 0, 4, 0xf, 2, time->mNow.mDateHour.mMonth, 0, 0xc);
    InitNumberDisplay(&panel->mDayNumber, 0, 4, 0x12, 2, time->mNow.mDateHour.mDay, 0, 0xc);
    panel->mUnk_00 = 0;
    panel->mReloadPending = TRUE;
}

void AdvanceAnalogClockPanel(struct AnalogClockPanel *panel) {
    s32 isHidden;
    struct ClockState *time;
    struct Clock3d *layout;
    struct ClockState *now;

    isHidden = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    if (isHidden == 0) {
        time = &gConsole->mClock;
        if (time->mChanged != 0) {
            SetNumberDisplayValue(&panel->mMonthNumber, time->mNow.mDateHour.mMonth);
            SetNumberDisplayValue(&panel->mDayNumber, time->mNow.mDateHour.mDay);
        }
        DrawClockHands(0, 1, 2, CLOCK_HAND_NONE);
        if (panel->mReloadPending == 1) {
            layout = &gConsole->mClock3d;
            SetLayerRects(0, NULL);
            SetLayerCellLayout(0, layout->mCellLayout);
            SetLayerNceData(0, layout->mImages);
            SetLayerPalette(0, layout->mPalette);
            now = &gConsole->mClock;
            InitNumberDisplay(&panel->mMonthNumber, 0, 4, 0xf, 2, now->mNow.mDateHour.mMonth, 0, 0xc);
            InitNumberDisplay(&panel->mDayNumber, 0, 4, 0x12, 2, now->mNow.mDateHour.mDay, 0, 0xc);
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
            SetCellVisible(0, (u16) (hiddenIndex + 4), 0);
        }
        SetCellVisible(0, 0xe, FALSE);
        return;
    }
    SetCellListVisible(0, gAnalogClockFaceCells, TRUE);
    SetCellListVisible(0, gAnalogClockDateCells, TRUE);
    SetCellListPalette(0, gAnalogClockFaceCells, 1);
    SetCellListPalette(0, gAnalogClockDateCells, 0);
    for (shownIndex = 0; shownIndex < 0xa; shownIndex++) {
        SetCellVisible(0, (u16) (shownIndex + 4), 0);
    }
    SetCellVisible(0, 0xe, FALSE);
}

void SetupAnalogClockPanelOpen(void) {
    s32 i;

    SetCellListVisible(0, gAnalogClockFaceCells, TRUE);
    SetCellListVisible(0, gAnalogClockDateCells, TRUE);
    SetCellListPalette(0, gAnalogClockFaceCells, 1);
    SetCellListPalette(0, gAnalogClockDateCells, 0);
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(0, (u16) (i + 4), FALSE);
    }
    SetCellVisible(0, 0xe, FALSE);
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
        SetCellVisible(0, (u16) (i + 4), FALSE);
    }
    SetCellVisible(0, 0xe, FALSE);
    gPanel->mCloseDone = TRUE;
}
