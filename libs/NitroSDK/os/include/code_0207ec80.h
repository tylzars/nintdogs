#pragma once

#include "types.h"

// The interrupt check word and the end of the stacks, from the start of the data TCM.
#define IRQ_CHECK_FLAGS (*OFFSET_PTR(u32, &OSi_IrqThreadQueue, 0x3ff8))

typedef u32 OSIrqMask;

typedef struct OSIrqCallbackInfo {
    /* 00 */ void (*mFunc)(u32);
    /* 04 */ u32 mEnable;
    /* 08 */ u32 mArg;
} OSIrqCallbackInfo;

typedef struct OSThreadQueue {
    /* 00 */ u16 mThreadMask;
} OSThreadQueue;

extern OSIrqCallbackInfo OSi_IrqCallbackInfo[];

void OSi_IrqCallback(int index);
