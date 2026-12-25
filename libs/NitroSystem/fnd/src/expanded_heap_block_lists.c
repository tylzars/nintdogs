#include "expanded_heap_block_lists.h"

void GetRegionOfMBlock(NNSiMemRegion *region, NNSiFndExpHeapMBlockHead *block) {
    region->mStart = (u8 *) block - (u16) ((block->mAttribute >> 8) & 0x7f);
    region->mEnd = (void *) (block->mBlockSize + (u32) (block + 1));
}

// Unlinks block from list and returns the block before it.
NNSiFndExpHeapMBlockHead *RemoveMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *block) {
    NNSiFndExpHeapMBlockHead *prev;
    NNSiFndExpHeapMBlockHead *next;

    prev = block->mMBHeadPrev;
    next = block->mMBHeadNext;
    if (prev != NULL) {
        prev->mMBHeadNext = next;
    } else {
        list->mHead = next;
    }
    if (next != NULL) {
        next->mMBHeadPrev = prev;
    } else {
        list->mTail = prev;
    }
    return prev;
}

// Links a block into list after prev, or at the start when prev is NULL, and returns it.
NNSiFndExpHeapMBlockHead *InsertMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *block,
                                       NNSiFndExpHeapMBlockHead *prev) {
    NNSiFndExpHeapMBlockHead *next;

    block->mMBHeadPrev = prev;
    if (prev != NULL) {
        next = prev->mMBHeadNext;
        prev->mMBHeadNext = block;
    } else {
        next = list->mHead;
        list->mHead = block;
    }
    block->mMBHeadNext = next;
    if (next != NULL) {
        next->mMBHeadPrev = block;
    } else {
        list->mTail = block;
    }
    return block;
}

NNSiFndExpHeapMBlockHead *InitMBlock(const NNSiMemRegion *region, u16 signature) {
    NNSiFndExpHeapMBlockHead *newBlock;

    newBlock = region->mStart;
    newBlock->mSignature = signature;
    newBlock->mAttribute = 0;
    newBlock->mBlockSize = (u32) region->mEnd - (u32) (newBlock + 1);
    newBlock->mMBHeadPrev = NULL;
    newBlock->mMBHeadNext = NULL;
    return newBlock;
}
