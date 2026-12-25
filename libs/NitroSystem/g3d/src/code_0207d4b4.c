#include "code_0207d4b4.h"
#include "heap_expanded_allocator.h"
#include "code_0207d42c.h"

u32 NNS_FndGetTotalFreeSizeForExpHeap(NNSFndHeapHandle heap) {
    NNSiFndExpHeapMBlockHead *block;
    u32 total;

    total = 0;
    for (block = EXP_HEAP_HEAD(heap)->mMbFreeList.mHead; block != NULL; block = block->mMBHeadNext) {
        total += block->mBlockSize;
    }
    return total;
}
