#include "heap_expanded_allocator.h"
#include "expanded_heap_block_allocation.h"
#include "expanded_heap_allocatable_size.h"

NNSiFndHeapHead *InitExpHeap(void *startAddress, void *endAddress, u16 optFlag) {
    NNSiFndHeapHead *heap;
    NNSiFndExpHeapHead *expHeap;
    NNSiMemRegion range;
    NNSiFndExpHeapMBlockHead *block;

    heap = startAddress;
    expHeap = EXP_HEAP_HEAD(heap);
    NNSi_FndInitHeapHead(heap, HEAP_SIGNATURE_EXP_HEAP, expHeap + 1, endAddress, optFlag);
    expHeap->mGroupID = 0;
    expHeap->mFeature = 0;
    expHeap->mFeature &= ~1;
    range.mStart = heap->mHeapStart;
    range.mEnd = heap->mHeapEnd;
    block = InitMBlock(&range, EXP_HEAP_MBLOCK_FREE);
    expHeap->mMbFreeList.mHead = block;
    expHeap->mMbFreeList.mTail = block;
    expHeap->mMbUsedList.mHead = NULL;
    expHeap->mMbUsedList.mTail = NULL;
    return heap;
}

// Cuts a used block of size bytes with its data at mblock out of freeBlock, putting what is left in front of and behind
// it back on the free list, and links the used block to the end of the used list.
void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction) {
    NNSiMemRegion freeRegion;
    NNSiMemRegion rightRegion;
    NNSiMemRegion usedRegion;
    NNSiFndExpHeapMBlockHead *prev;
    NNSiFndExpHeapMBlockHead *usedBlock;
    u32 clearSize;

    GetRegionOfMBlock(&freeRegion, freeBlock);
    usedBlock = (NNSiFndExpHeapMBlockHead *) mblock - 1;
    rightRegion.mEnd = freeRegion.mEnd;
    freeRegion.mEnd = usedBlock;
    rightRegion.mStart = (void *) (size + (u32) mblock);
    prev = RemoveMBlock(&expHeap->mMbFreeList, freeBlock);
    if ((u32) freeRegion.mEnd - (u32) freeRegion.mStart < EXP_HEAP_MIN_FREE_BLOCK_SIZE) {
        freeRegion.mEnd = freeRegion.mStart;
    } else {
        prev = InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&freeRegion, EXP_HEAP_MBLOCK_FREE), prev);
    }
    if ((u32) rightRegion.mEnd - (u32) rightRegion.mStart < EXP_HEAP_MIN_FREE_BLOCK_SIZE) {
        rightRegion.mStart = rightRegion.mEnd;
    } else {
        InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&rightRegion, EXP_HEAP_MBLOCK_FREE), prev);
    }
    clearSize = (u32) rightRegion.mStart - (u32) freeRegion.mEnd;
    ClearIfZeroClearHeap_inline((NNSiFndHeapHead *) expHeap - 1, freeRegion.mEnd, clearSize);
    usedRegion.mStart = usedBlock;
    usedRegion.mEnd = rightRegion.mStart;
    usedBlock = InitMBlock(&usedRegion, EXP_HEAP_MBLOCK_USED);
    // mAttribute: bit 15 the direction, bits 8 to 14 the padding in front of the header, bits 0 to 7 the group ID.
    usedBlock->mAttribute &= ~0x8000;
    usedBlock->mAttribute |= (direction & 1) << 15;
    {
        u32 offset = (u32) usedBlock - (u32) freeRegion.mEnd;

        usedBlock->mAttribute &= ~0x7f00;
        usedBlock->mAttribute |= ((u16) offset & 0x7f) << 8;
    }
    {
        u8 id = expHeap->mGroupID;

        usedBlock->mAttribute &= ~0xff;
        usedBlock->mAttribute |= id;
    }
    InsertMBlock(&expHeap->mMbUsedList, usedBlock, expHeap->mMbUsedList.mTail);
    return mblock;
}

// Takes size bytes from the start of a free block, aligned to alignment, and returns them or NULL. In the first-fit
// allocation mode the first block that fits is used, otherwise the smallest one.
void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment) {
    NNSiFndExpHeapHead *expHeap;
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *bestBlock;
    u32 start;
    u32 blockSize;
    u32 bestSize;
    int bestStart;
    u32 mask;
    u32 firstFit;

    expHeap = EXP_HEAP_HEAD(heap);
    firstFit = (u16) (expHeap->mFeature & 1) == 0 ? TRUE : FALSE;
    block = expHeap->mMbFreeList.mHead;
    bestBlock = NULL;
    bestStart = 0;
    bestSize = -1;
    if (block != NULL) {
        mask = alignment - 1;
        do {
            start = (mask + ((u32) (block + 1))) & ~mask;
            blockSize = block->mBlockSize;
            if (blockSize >= size + (start - ((u32) (block + 1))) && bestSize > blockSize) {
                bestBlock = block;
                bestSize = blockSize;
                bestStart = start;
                if (firstFit) {
                    break;
                }
                if (blockSize == size) {
                    break;
                }
            }
            block = block->mMBHeadNext;
        } while (block != NULL);
    }
    if (bestBlock == NULL) {
        return NULL;
    }
    return AllocUsedBlockFromFreeBlock(expHeap, bestBlock, (void *) bestStart, size, 0);
}

// Takes size bytes from the end of a free block, aligned to alignment, and returns them or NULL. In the first-fit
// allocation mode the first block that fits is used, otherwise the smallest one.
void *AllocFromTail(NNSiFndHeapHead *heap, u32 size, int alignment) {
    int blockSize;
    u32 mask;
    u32 start;
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *bestBlock;
    u32 bestSize;
    NNSiFndExpHeapHead *expHeap;
    int offset;
    int bestStart;
    u32 firstFit;

    expHeap = EXP_HEAP_HEAD(heap);
    firstFit = (u16) (expHeap->mFeature & 1) == 0 ? TRUE : FALSE;
    bestSize = -1;
    bestBlock = NULL;
    block = expHeap->mMbFreeList.mTail;
    bestStart = 0;
    if (block != NULL) {
        mask = ~(alignment - 1);
        do {
            blockSize = block->mBlockSize;
            start = (blockSize + ((u32) (block + 1)) - size) & mask;
            offset = start - ((u32) (block + 1));
            if (offset >= 0 && bestSize > blockSize) {
                bestBlock = block;
                bestSize = (u32) blockSize;
                bestStart = start;
                if (firstFit) {
                    break;
                }
                if (blockSize == size) {
                    break;
                }
            }
            block = block->mMBHeadPrev;
        } while (block != NULL);
    }
    if (bestBlock == NULL) {
        return NULL;
    }
    return AllocUsedBlockFromFreeBlock(expHeap, bestBlock, (void *) bestStart, size, 1);
}

// Puts the region back on the free list, merged with a free block right before or behind it. Returns 0 when what is
// left is smaller than a block header.
BOOL RecycleRegion(NNSiFndExpHeapHead *expHeap, const NNSiMemRegion *region) {
    NNSiMemRegion merged;
    NNSiFndExpHeapMBlockHead *block;
    NNSiFndExpHeapMBlockHead *prev;

    merged = *region;
    prev = NULL;
    for (block = expHeap->mMbFreeList.mHead; block != NULL; block = block->mMBHeadNext) {
        if ((void *) block < region->mStart) {
            prev = block;
        } else {
            if ((void *) block == region->mEnd) {
                merged.mEnd = (void *) (block->mBlockSize + ((u32) (block + 1)));
                RemoveMBlock(&expHeap->mMbFreeList, block);
            }
            break;
        }
    }
    if (prev != NULL) {
        u32 end = prev->mBlockSize + ((u32) (prev + 1));

        if (end == (u32) region->mStart) {
            merged.mStart = prev;
            prev = RemoveMBlock(&expHeap->mMbFreeList, prev);
        }
    }
    if ((u32) merged.mEnd - (u32) merged.mStart < EXP_HEAP_MIN_FREE_BLOCK_SIZE) {
        return FALSE;
    }
    InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&merged, EXP_HEAP_MBLOCK_FREE), prev);
    return TRUE;
}

// Sets up an Exp heap in the memory of size bytes at startAddress, or returns NULL when it is too small.
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag) {
    void *bufferEnd;

    bufferEnd = (void *) ((size + (u32) startAddress) & ~3);
    startAddress = (void *) (((u32) startAddress + 3) & ~3);
    if (startAddress > bufferEnd || (u32) bufferEnd - (u32) startAddress < sizeof(NNSiFndHeapHead) +
                                                                               sizeof(NNSiFndExpHeapHead) +
                                                                               sizeof(NNSiFndExpHeapMBlockHead) + 4) {
        return NULL;
    }
    return InitExpHeap(startAddress, bufferEnd, optFlag);
}
