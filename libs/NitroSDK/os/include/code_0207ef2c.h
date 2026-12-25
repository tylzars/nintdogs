#pragma once

#include "code_0207ec80.h"

void ClearThreadWakeBits(void);
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(u32));
