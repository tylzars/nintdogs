#pragma once

#include "code_02071e20.h"

// A free region smaller than this cannot hold the header of a block: it is not put in the free list, and RecycleRegion
// refuses it.
#define EXP_HEAP_MIN_FREE_BLOCK_SIZE 0x10

void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle heap, void *memBlock, u32 size);
void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock);
