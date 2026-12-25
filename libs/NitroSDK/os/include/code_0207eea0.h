#pragma once

#include "thread_creation_and_scheduling.h"

extern OSThreadQueue OSi_IrqThreadQueue;
extern void (*OS_IRQTable[22])(void);

void (*OS_GetIrqFunction(u32 intrBit))(u32);
