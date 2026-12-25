#pragma once

#include "code_0207ec80.h"

extern OSThreadQueue OSi_IrqThreadQueue;
extern void (*OS_IRQTable[22])(void);

void (*OS_GetIrqFunction(u32 intrBit))(u32);
