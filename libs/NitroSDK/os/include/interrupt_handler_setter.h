#pragma once

#include "interrupt_callback_dispatch.h"

void ClearThreadWakeBits(void);
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(u32));
