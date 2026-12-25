#pragma once

#include "Field/tutorial_start_states.h"

struct DigitalClock {
    /* 00 */ s32 mUnk_00;
    /* 04 */ BOOL mPrevPowCntBit15Clear;
    /* 08 */ struct NumberDisplay mMonthNumber;
    /* 30 */ struct NumberDisplay mDayNumber;
    /* 58 */ struct NumberDisplay mHourNumber;
    /* 80 */ struct NumberDisplay mMinuteNumber;
};

extern struct PanelHandlers gDigitalClockPanelHandlers;
extern u16 gDigitalClockPal1Cells[];
extern u16 gDigitalClockPal0Cells[];

void InitDigitalClock(struct DigitalClock *clock);
void AdvanceDigitalClock(struct DigitalClock *clock);
void NopDigitalClockSetupMain(void);
void AdvanceDigitalClockMain(void);
void SetupDigitalClockOpen(void);
void AdvanceDigitalClockOpen(void);
void NopDigitalClockSetupClose(void);
void AdvanceDigitalClockClose(void);
