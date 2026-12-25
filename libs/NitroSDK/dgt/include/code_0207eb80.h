#pragma once

#include "types.h"

void OSi_IrqDma3(void);
void OSi_IrqTimer0(void);
void OSi_IrqTimer1(void);
void OSi_IrqTimer2(void);
void OSi_IrqTimer3(void);
void OS_WaitIrq(s32 clear, s32 irqFlags);
