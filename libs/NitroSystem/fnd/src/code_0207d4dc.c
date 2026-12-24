#include "code_0207d4dc.h"
#include "code_0207dbdc.h"
#include "common_heap_header_and_child_lists.h"

void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment);
void *AllocFromTail(NNSiFndHeapHead *heap, u32 size, int alignment);
BOOL RecycleRegion(NNSiFndExpHeapHead *expHeap, const NNSiMemRegion *region);
void MIi_CpuClear32(u32 a0, void *a1, u32 a2);

// Allocates size bytes, rounded up to a multiple of 4 and at least 4, from the front of the heap, or from the back when
// alignment is negative.
void *NNS_FndAllocFromExpHeapEx(NNSFndHeapHandle heap, u32 size, int alignment) {
    if (size == 0) {
        size = 1;
    }
    size = (size + 3) & ~3;
    if (alignment >= 0) {
        return AllocFromHead(heap, size, alignment);
    }
    return AllocFromTail(heap, size, -alignment);
}

// Grows or shrinks the used block at memBlock to size bytes and returns its new size, or 0 when it cannot grow.
u32 NNS_FndResizeForMBlockExpHeap(NNSFndHeapHandle heap, void *memBlock, u32 size) {
    NNSiMemRegion freeRegion;
    u32 freeStart;
    NNSiFndExpHeapMBlockHead *freeBlock;
    NNSiFndExpHeapMBlockHead *prev;
    NNSiMemRegion cutRegion;
    u32 oldSize;
    NNSiFndExpHeapHead *expHeap;
    NNSiFndExpHeapMBlockHead *blockHead;
    u32 newEnd;
    u32 blockEnd;
    u32 clearSize;

    blockHead = (NNSiFndExpHeapMBlockHead *) ((u8 *) memBlock - 0x10);
    oldSize = blockHead->mBlockSize;
    size = (size + 3) & ~3;
    expHeap = EXP_HEAP_HEAD(heap);
    if (size == oldSize) {
        return size;
    }
    if (size > oldSize) {
        freeBlock = expHeap->mMbFreeList.mHead;
        blockEnd = oldSize + ((u32) (blockHead + 1));
        if (freeBlock != 0) {
            do {
                if ((u32) freeBlock == blockEnd) {
                    break;
                }
                freeBlock = freeBlock->mMBHeadNext;
            } while (freeBlock != 0);
        }
        if (freeBlock == 0 || size > oldSize + 0x10 + freeBlock->mBlockSize) {
            return 0;
        }
        GetRegionOfMBlock(&freeRegion, freeBlock);
        prev = RemoveMBlock(&expHeap->mMbFreeList, freeBlock);
        newEnd = size + (u32) memBlock;
        freeStart = (u32) freeRegion.mStart;
        freeRegion.mStart = (void *) newEnd;
        if ((u32) freeRegion.mEnd - newEnd < EXP_HEAP_MIN_FREE_BLOCK_SIZE) {
            freeRegion.mStart = freeRegion.mEnd;
        }
        blockHead->mBlockSize = (u32) freeRegion.mStart - (u32) memBlock;
        if ((u32) freeRegion.mEnd - (u32) freeRegion.mStart >= EXP_HEAP_MIN_FREE_BLOCK_SIZE) {
            InsertMBlock(&expHeap->mMbFreeList, InitMBlock(&freeRegion, 0x4652), prev);
        }
        clearSize = (u32) freeRegion.mStart - freeStart;
        {
            volatile u32 zero;

            if ((u16) (heap->mAttribute & HEAP_OPTION_FLAG_MASK) & 1) {
                zero = 0;
                MIi_CpuClear32(zero, (void *) freeStart, clearSize);
            }
        }
    } else {
        cutRegion.mStart = (void *) (size + (u32) memBlock);
        cutRegion.mEnd = (void *) (blockHead->mBlockSize + ((u32) (blockHead + 1)));
        blockHead->mBlockSize = size;
        if (RecycleRegion(expHeap, &cutRegion) == 0) {
            blockHead->mBlockSize = oldSize;
        }
    }
    return blockHead->mBlockSize;
}

// Returns the used block at memBlock to the free list.
void NNS_FndFreeToExpHeap(NNSFndHeapHandle heap, void *memBlock) {
    NNSiFndExpHeapHead *expHeap;
    NNSiFndExpHeapMBlockHead *block;
    NNSiMemRegion range;

    block = (NNSiFndExpHeapMBlockHead *) ((u8 *) memBlock - 0x10);
    expHeap = EXP_HEAP_HEAD(heap);
    GetRegionOfMBlock(&range, block);
    RemoveMBlock(&expHeap->mMbUsedList, block);
    RecycleRegion(expHeap, &range);
}
