#pragma once

#include "sound_archive_setup.h"

// A free region smaller than this cannot hold the header of a block: it is not put in the free list, and RecycleRegion
// refuses it.
#define EXP_HEAP_MIN_FREE_BLOCK_SIZE 0x10

// The signatures of a free and of a used memory block, the ASCII tags "FR" and "UD".
#define EXP_HEAP_MBLOCK_FREE 0x4652
#define EXP_HEAP_MBLOCK_USED 0x5544

void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle heap, void *memBlock, u32 size);
void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock);
