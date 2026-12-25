#pragma once

#include "types.h"
#include "linked_list_add_remove_and_walk.h"

typedef u32 OSIrqMask;

typedef struct OSIrqCallbackInfo {
    /* 00 */ void (*mFunc)(u32);
    /* 04 */ u32 mEnable;
    /* 08 */ u32 mArg;
} OSIrqCallbackInfo;
// The interrupt check word and the end of the stacks, from the start of the data TCM.
#define IRQ_CHECK_FLAGS (*OFFSET_PTR(u32, &OSi_IrqThreadQueue, 0x3ff8))
void OSi_IrqCallback(int index);
typedef struct OSThreadQueue {
    /* 00 */ u16 mThreadMask;
} OSThreadQueue;
