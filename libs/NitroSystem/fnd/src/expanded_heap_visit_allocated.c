#include "expanded_heap_visit_allocated.h"
#include "expanded_heap_allocatable_size.h"
#include "expanded_heap_group_set.h"

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*visitor)(), void *userParam) {
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *nextBlock;

    // The next block is read first: the visitor may free the block.
    for (block = EXP_HEAP_HEAD(heap)->mMbUsedList.mHead; block != NULL; block = nextBlock) {
        nextBlock = block->mMBHeadNext;
        visitor(block + 1, heap, userParam);
    }
}
