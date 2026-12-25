#include "expanded_heap_allocatable_size.h"
#include "absolute_value_of_integer.h"
#include "expanded_heap_group_set.h"

// Returns the size of the largest block that can be allocated with the given alignment (its sign is ignored).
u32 NNS_FndGetAllocatableSizeForExpHeapEx(NNSFndHeapHandle heap, int alignment) {
    u32 mask;
    u32 bestSize;
    u32 bestOffset;
    NNSiFndExpHeapMBlockHead *block;
    u32 blockStart;
    u32 blockEnd;
    u32 alignedStart;
    u32 fitSize;
    u32 offset;

    mask = Abs(alignment);
    bestSize = 0;
    bestOffset = -1;
    for (block = EXP_HEAP_HEAD(heap)->mMbFreeList.mHead; block != NULL; block = block->mMBHeadNext) {
        blockStart = (u32) (block + 1);
        alignedStart = ((u32) (mask - 1) + blockStart) & ~(mask - 1);
        blockEnd = block->mBlockSize + blockStart;
        if (alignedStart < blockEnd) {
            fitSize = blockEnd - alignedStart;
            offset = alignedStart - blockStart;
            if (bestSize < fitSize || (bestSize == fitSize && bestOffset > offset)) {
                bestSize = fitSize;
                bestOffset = offset;
            }
        }
    }
    return bestSize;
}
