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
#ifdef __cplusplus
extern "C" {
#endif

void OSi_IrqCallback(int index);

#ifdef __cplusplus
}
#endif
typedef struct Unk027c0000 {
    /* 00 */ u16 mUnk_00;
} Unk027c0000;
