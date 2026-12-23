#pragma once

#include "types.h"
#include "code_0207ec80.h"

extern void (*data_027c0004[22])(void);

#ifdef __cplusplus
extern "C" {
#endif

void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(u32));
void ClearThreadWakeBits(void);

#ifdef __cplusplus
}
#endif
