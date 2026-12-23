#pragma once

#include "types.h"
#include "code_0207d42c.h"

// A free region smaller than this cannot hold the header of a block: it is not put in the free list, and RecycleRegion
// refuses it.
#define EXP_HEAP_MIN_FREE_BLOCK_SIZE 0x10

#ifdef __cplusplus
extern "C" {
#endif

void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock);
u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle heap, void *memBlock, u32 size);
void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
