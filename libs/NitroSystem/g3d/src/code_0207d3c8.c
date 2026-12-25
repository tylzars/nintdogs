#include "code_0207d3c8.h"
#include "code_020033f8.h"
#include "code_0207d42c.h"
#include "heap_expanded_allocator.h"

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*visitor)(), void *groupSize) {
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *nextBlock;

    block = EXP_HEAP_HEAD(heap)->mMbUsedList.mHead;
    if (!block) {
        return;
    }
    do {
        nextBlock = block->mMBHeadNext;
        visitor(block + 1, heap, groupSize);
        block = nextBlock;
    } while (nextBlock);
}
