#include "code_0207dc90.h"
#include "code_02002e40.h"
#include "frame_heap_create_allocate_and_free.h"

u32 ResizeFrameHeapHeadBlock(NNSFndHeapHandle heap, void *memBlock, u32 size) {
    NNSiFndFrmHeapHead *frameHeap;
    u32 oldSize;
    u8 *newEnd;

    frameHeap = FRAME_HEAP_HEAD(heap);
    if (size == 0) {
        size = 1;
    }
    size = (size + 3) & ~3;
    newEnd = (u8 *) (size + (u32) memBlock);
    oldSize = frameHeap->mHeadAllocator - (u8 *) memBlock;
    if (size == oldSize) {
        return size;
    }
    if (size > oldSize) {
        if (newEnd - frameHeap->mTailAllocator > 0) {
            return 0;
        }
        if ((u16) (heap->mAttribute & HEAP_OPTION_FLAG_MASK) & HEAP_OPTION_ZERO_CLEAR) {
            vu32 zero = 0;
            MIi_CpuClear32(zero, frameHeap->mHeadAllocator, size - oldSize);
        }
    }
    frameHeap->mHeadAllocator = newEnd;
    return size;
}
