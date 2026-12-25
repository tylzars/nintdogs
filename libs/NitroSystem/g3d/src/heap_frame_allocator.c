#include "heap_frame_allocator.h"
#include "frame_heap_create_allocate_and_free.h"

// Cuts the end of the heap back to the allocated front and returns the new size of the heap; returns 0 when memory is
// allocated from the back.
u32 NNS_FndAdjustFrmHeap(NNSFndHeapHandle heap) {
    NNSiFndFrmHeapHead *frmHeap;

    frmHeap = FRAME_HEAP_HEAD(heap);
    if (heap->mHeapEnd - frmHeap->mTailAllocator != 0) {
        return 0;
    }
    heap->mHeapEnd = frmHeap->mHeadAllocator;
    frmHeap->mTailAllocator = heap->mHeapEnd;
    return heap->mHeapEnd - (u8 *) heap;
}
