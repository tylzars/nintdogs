#include "expanded_heap_free_size.h"
#include "expanded_heap_group_set.h"
#include "expanded_heap_allocatable_size.h"

u32 NNS_FndGetTotalFreeSizeForExpHeap(NNSFndHeapHandle heap) {
    NNSiFndExpHeapMBlockHead *block;
    u32 total;

    total = 0;
    for (block = EXP_HEAP_HEAD(heap)->mMbFreeList.mHead; block != NULL; block = block->mMBHeadNext) {
        total += block->mBlockSize;
    }
    return total;
}
