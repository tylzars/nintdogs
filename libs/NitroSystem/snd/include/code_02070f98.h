#pragma once

#include "types.h"
#include "code_020703a4.h"

// Called with the memory of a block, its size and the two values given to NNS_SndHeapAlloc when the heap frees it.
typedef void (*NNSSndHeapDisposeCallback)(void *mem, u32 size, void *data1, u32 data2);

#ifdef __cplusplus
extern "C" {
#endif

BOOL NNS_SndPlayerCreateHeap(int index, NNSSndHeap *heap, u32 size);

#ifdef __cplusplus
}
#endif
