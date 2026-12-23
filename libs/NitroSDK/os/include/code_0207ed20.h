#pragma once

#include "registers.h"
#include "code_0207ec80.h"

#ifdef __cplusplus
extern "C" {
#endif

OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);
OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
OSIrqMask OS_SetIrqMask(OSIrqMask intr);
void OSi_EnterTimerCallback(s32 timerNo, void (*callback)(u32), s32 arg);
void OSi_EnterDmaCallback(u32 dmaNo, void (*callback)(u32), u32 arg);

#ifdef __cplusplus
}
#endif
