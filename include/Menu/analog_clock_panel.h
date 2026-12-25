#pragma once

#include "Field/tutorial_start_states.h"

struct AnalogClockPanel {
    /* 00 */ s32 mUnk_00;
    /* 04 */ BOOL mReloadPending;
    /* 08 */ struct NumberDisplay mMonthNumber;
    /* 30 */ struct NumberDisplay mDayNumber;
};

struct ShowerModePanel {
    /* 00 */ s32 mPressedButton;
    /* 04 */ s32 mSelectedButton;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mPressTimer;
    /* 10 */ BOOL mPulsing;
    /* 14 */ u16 mPulseAngle;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mButtonScale;
};

extern struct PanelHandlers gShowerModePanelHandlers;
extern struct PanelHandlers gAnalogClockPanelHandlers;
extern u16 gAnalogClockFaceCells[];
extern u16 gAnalogClockDateCells[];

void InitAnalogClockPanel(struct AnalogClockPanel *panel);
void AdvanceAnalogClockPanel(struct AnalogClockPanel *panel);
void NopSetupAnalogClockPanelMain(void);
void AdvanceAnalogClockPanelMain(void);
void SetupAnalogClockPanelOpen(void);
void AdvanceAnalogClockPanelOpen(void);
void NopSetupAnalogClockPanelClose(void);
void AdvanceAnalogClockPanelClose(void);
