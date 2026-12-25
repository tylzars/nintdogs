#pragma once

#include "types.h"

struct DigitalClock;

extern struct PanelHandlers gDigitalClockFuncs;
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
