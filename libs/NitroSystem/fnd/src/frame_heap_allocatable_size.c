#include "frame_heap_allocatable_size.h"
#include "absolute_value_of_integer.h"
#include "frame_heap_state_record.h"

// Returns the size of the largest block that can be allocated with the given alignment (its sign is ignored).
u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, int alignment) {
    u32 mask;
    u8 *start;
    u8 *tail;
    NNSiFndFrmHeapHead *frmHeap;

    mask = Abs(alignment);
    frmHeap = FRAME_HEAP_HEAD(heap);
    tail = frmHeap->mTailAllocator;
    start = (u8 *) (((mask - 1) + (u32) frmHeap->mHeadAllocator) & ~(mask - 1));
    if (start > tail) {
        return 0;
    }
    return tail - start;
}
