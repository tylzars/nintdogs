#pragma once

#include "types.h"
#include "code_0207ec80.h"

extern void (*OS_IRQTable[22])(void);

void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(u32));
void ClearThreadWakeBits(void);
