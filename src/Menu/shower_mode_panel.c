#include "Menu/shower_mode_panel.h"
#include "Menu/analog_clock_panel.h"
#include "System/debug_monitor.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/empty_panel.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layout_geometry.h"
#include "House/bath_body_washing.h"
#include "sin_cos_table.h"
#include "Menu/console_scene_switching.h"

#define BATH_BUTTON_NONE 0
#define BATH_BUTTON_SHOWER 1
#define BATH_BUTTON_SPONGE 2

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
    s32 scale;
    s32 selected;
    s32 palette;

    if (IsBathComplete()) {
        gConsole->mTouchBlocked = TRUE;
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
