#include "code_0207d3c8.h"
#include "code_020033f8.h"
#include "code_0207d42c.h"
#include "heap_expanded_allocator.h"

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*visitor)(), void *userParam) {
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *nextBlock;

    // The next block is read first: the visitor may free the block.
    for (block = EXP_HEAP_HEAD(heap)->mMbUsedList.mHead; block != NULL; block = nextBlock) {
        nextBlock = block->mMBHeadNext;
        visitor(block + 1, heap, userParam);
    }
}
