#pragma once

#include "interrupt_callback_dispatch.h"

#define DTCM_STACKS_END OFFSET_PTR(u8, &OSi_IrqThreadQueue, 0x3f80)

void OSi_EnterDmaCallback(u32 dmaNo, void (*callback)(u32), u32 arg);
void OSi_EnterTimerCallback(s32 timerNo, void (*callback)(u32), s32 arg);
OSIrqMask OS_SetIrqMask(OSIrqMask intr);
OSIrqMask OS_EnableIrqMask(OSIrqMask intr);
OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr);
