#pragma once

#include "switch_thread_callback_setter.h"

extern OSThreadQueue OSi_IrqThreadQueue;
extern void (*OS_IRQTable[22])(void);

void (*OS_GetIrqFunction(u32 intrBit))(u32);
