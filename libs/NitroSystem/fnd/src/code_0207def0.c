#include "code_0207def0.h"
#include "code_02002e40.h"

// Sets up a frame heap over startAddress to endAddress with nothing allocated.
NNSiFndHeapHead *InitFrameHeap(void *startAddress, void *endAddress, u16 optFlag) {
    NNSiFndHeapHead *heap;
    NNSiFndFrmHeapHead *frmHeap;

    heap = startAddress;
    frmHeap = FRAME_HEAP_HEAD(heap);
    NNSi_FndInitHeapHead(heap, HEAP_SIGNATURE_FRAME_HEAP, frmHeap + 1, endAddress, optFlag);
    frmHeap->mHeadAllocator = heap->mHeapStart;
    frmHeap->mTailAllocator = heap->mHeapEnd;
    frmHeap->mState = NULL;
    return heap;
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
        return NULL;
    }
    clearSize = end - oldHead;
    ClearIfZeroClearHeap_inline((NNSiFndHeapHead *) frmHeap - 1, (void *) oldHead, clearSize);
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
        return NULL;
    }
    clearSize = oldTail - start;
    ClearIfZeroClearHeap_inline((NNSiFndHeapHead *) frmHeap - 1, start, clearSize);
    frmHeap->mTailAllocator = start;
    return start;
}

void FreeHead(NNSiFndHeapHead *heap) {
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    frmHeap->mHeadAllocator = heap->mHeapStart;
    frmHeap->mState = NULL;
}

// Frees everything taken from the back of the heap, also in the recorded states.
void FreeTail(NNSiFndHeapHead *heap) {
    NNSiFndFrmHeapState *state;
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    for (state = frmHeap->mState; state != NULL; state = state->mPrevState) {
        state->mTailAllocator = heap->mHeapEnd;
    }
    frmHeap->mTailAllocator = heap->mHeapEnd;
}

// Sets up a frame heap in the memory of size bytes at startAddress, or returns NULL when it is too small.
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag) {
    void *bufferEnd;

    bufferEnd = (void *) ((size + (u32) startAddress) & ~3);
    startAddress = (void *) (((u32) startAddress + 3) & ~3);
    if (startAddress > bufferEnd ||
        (u32) bufferEnd - (u32) startAddress < sizeof(NNSiFndHeapHead) + sizeof(NNSiFndFrmHeapHead)) {
        return NULL;
    }
    return InitFrameHeap(startAddress, bufferEnd, optFlag);
}
