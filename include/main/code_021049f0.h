#pragma once

#include "types.h"

struct HomeScene;
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct NumberDisplay;
struct AnalogClockPanel;
struct ShowerModePanel;
struct SceneHandlers;
struct PanelHandlers;

struct AnalogClockPanel {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mReloadPending;
    /* 08 */ struct NumberDisplay mMonthNumber;
    /* 30 */ struct NumberDisplay mDayNumber;
};

struct ShowerModePanel {
    /* 00 */ s32 mPressedButton;
    /* 04 */ s32 mSelectedButton;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mPressTimer;
    /* 10 */ s32 mPulsing;
    /* 14 */ u16 mPulseAngle;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mButtonScale;
};

extern struct PanelHandlers gShowerModePanelHandlers;
extern struct PanelHandlers gAnalogClockPanelHandlers;
extern u16 gAnalogClockFaceCells[];
extern u16 gAnalogClockDateCells[];

void AdvanceAnalogClockPanelClose(void);
void NopSetupAnalogClockPanelClose(void);
void AdvanceAnalogClockPanelOpen(void);
void SetupAnalogClockPanelOpen(void);
void AdvanceAnalogClockPanelMain(void);
void NopSetupAnalogClockPanelMain(void);
void AdvanceAnalogClockPanel(struct AnalogClockPanel *panel);
void InitAnalogClockPanel(struct AnalogClockPanel *panel);
s32 GetShowerModeButton(void);
void AdvanceShowerModePanelClose(void);
void NopSetupShowerModePanelClose(void);
void AdvanceShowerModePanelOpen(void);
void NopSetupShowerModePanelOpen(void);
void AdvanceShowerModePanelMain(struct ShowerModePanel *panel);
void NopSetupShowerModePanelMain(void);
void AdvanceShowerModePanel(struct ShowerModePanel *panel);
void InitShowerModePanel(struct ShowerModePanel *panel);
