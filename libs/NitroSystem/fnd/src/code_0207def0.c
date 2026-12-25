#include "code_0207def0.h"
#include "code_02002e40.h"
#include "common_heap_header_and_child_lists.h"

void NNSi_FndInitHeapHead(NNSiFndHeapHead *heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag);
void MIi_CpuClear32(u32 a0, void *a1, u32 a2);

// Sets up a frame heap over startAddress to endAddress with nothing allocated.
NNSiFndHeapHead *InitFrameHeap(void *startAddress, void *endAddress, u16 optFlag) {
    NNSiFndHeapHead *heap;
    NNSiFndFrmHeapHead *frmHeap;

    heap = startAddress;
    frmHeap = FRAME_HEAP_HEAD(heap);
    NNSi_FndInitHeapHead(heap, HEAP_SIGNATURE_FRAME_HEAP, frmHeap + 1, endAddress, optFlag);
    frmHeap->mHeadAllocator = heap->mHeapStart;
    frmHeap->mTailAllocator = heap->mHeapEnd;
    frmHeap->mState = 0;
    return heap;
}

static inline void AllocFromHead__inline(NNSiFndFrmHeapHead *frmHeap, void *dst, u32 size) {
    volatile u32 zero;

    if ((u16) (((NNSiFndHeapHead *) frmHeap - 1)->mAttribute & HEAP_OPTION_FLAG_MASK) & 1) {
        zero = 0;
        MIi_CpuClear32(zero, dst, size);
    }
}

// Takes size bytes from the front of the free memory, aligned to alignment, and returns them or NULL.
void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment) {
    u32 mask;
    u32 start;
    u32 end;
    u32 oldHead;
    u32 clearSize;

    oldHead = (u32) frmHeap->mHeadAllocator;
    mask = alignment - 1;
    start = (mask + oldHead) & ~mask;
    end = size + start;
    if (end > (u32) frmHeap->mTailAllocator) {
        return 0;
    }
    clearSize = end - oldHead;
    AllocFromHead__inline(frmHeap, (void *) oldHead, clearSize);
    frmHeap->mHeadAllocator = (u8 *) end;
    return (void *) start;
}

// Takes size bytes from the end of the free memory, aligned to alignment, and returns them or NULL.
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment) {
    u32 mask;
    u8 *oldTail;
    u8 *start;
    u32 clearSize;

    oldTail = frmHeap->mTailAllocator;
    mask = alignment - 1;
    start = (u8 *) (((u32) oldTail - size) & ~mask);
    if (start < frmHeap->mHeadAllocator) {
        return 0;
    }
    clearSize = oldTail - start;
    AllocFromHead__inline(frmHeap, start, clearSize);
    frmHeap->mTailAllocator = start;
    return start;
}

void FreeHead(NNSiFndHeapHead *heap) {
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRM_HEAP_BODY(heap);
    frmHeap->mHeadAllocator = heap->mHeapStart;
    frmHeap->mState = 0;
}

// Frees everything taken from the back of the heap, also in the recorded states.
void FreeTail(NNSiFndHeapHead *heap) {
    NNSiFndFrmHeapState *state;
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRM_HEAP_BODY(heap);
    state = frmHeap->mState;
    while (state != 0) {
        state->mTailAllocator = heap->mHeapEnd;
        state = state->mPrevState;
    }
    frmHeap->mTailAllocator = heap->mHeapEnd;
}

// Sets up a frame heap in the memory of size bytes at startAddress, or returns NULL when it is too small.
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag) {
    void *bufferEnd;

    bufferEnd = (void *) ((size + (u32) startAddress) & ~3);
    startAddress = (void *) (((u32) startAddress + 3) & ~3);
    if (startAddress > bufferEnd || (u32) bufferEnd - (u32) startAddress < 0x30) {
        return 0;
    }
    return InitFrameHeap(startAddress, bufferEnd, optFlag);
}
