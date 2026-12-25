#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct DigitalClock;
extern struct PanelHandlers gDigitalClockFuncs;

void InitDigitalClock(struct DigitalClock *clock);
void AdvanceDigitalClock(struct DigitalClock *clock);
void NopDigitalClockSetupMain(void);
void AdvanceDigitalClockMain(void);
void SetupDigitalClockOpen(void);
void AdvanceDigitalClockOpen(void);
void NopDigitalClockSetupClose(void);
void AdvanceDigitalClockClose(void);
