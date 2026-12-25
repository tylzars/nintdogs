#include "sound_heap_allocation_and_levels.h"
#include "code_0207de5c.h"
#include "frame_heap_create_allocate_and_free.h"
#include "linked_list_add_remove_and_walk.h"

void *NNS_FndGetPrevListObject(NNSFndList *list, void *object);
void NNS_FndAppendListObject(NNSFndList *list, void *object);
void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
BOOL NNS_FndFreeByStateToFrmHeap(NNSFndHeapHandle heap, u32 tagName);
BOOL NewSection(NNSSndHeap *heap);
BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName);

// Allocates behind a 32-byte header holding the dispose callback.
void *NNS_SndHeapAlloc(NNSSndHeap *heap, u32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2) {
    NNSSndHeapBlock *heapBlock;
    NNSSndHeapSection *heapSection;

    heapBlock = NNS_FndAllocFromFrmHeapEx(heap->mHandle, ((size + 31) & ~31) + 32, 32);
    if (heapBlock == 0) {
        return 0;
    }
    heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, 0);
    heapBlock->mSize = size;
    heapBlock->mCallback = callback;
    heapBlock->mData1 = data1;
    heapBlock->mData2 = data2;
    NNS_FndAppendListObject(&heapSection->mBlockList, heapBlock);
    return heapBlock + 1;
}

s32 NNS_SndHeapSaveState(NNSSndHeap *heap) {
    if (NNS_FndRecordStateForFrmHeap(heap->mHandle, heap->mSectionList.mCount) == 0) {
        return -1;
    }
    if (NewSection(heap) != 0) {
        return heap->mSectionList.mCount - 1;
    }
    NNS_FndFreeByStateToFrmHeap(heap->mHandle, 0);
    return -1;
}
