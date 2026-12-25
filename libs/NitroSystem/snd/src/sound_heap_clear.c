#include "sound_heap_clear.h"
#include "frame_heap_allocate_free.h"
#include "sound_heap_allocation_and_levels.h"

void NNS_SndHeapClear(NNSSndHeap *heap) {
    NNSSndHeapSection *heapSection;
    NNSSndHeapBlock *block;

    while ((heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, NULL)) != NULL) {
        for (block = NNS_FndGetPrevListObject(&heapSection->mBlockList, NULL); block != NULL;
             block = NNS_FndGetPrevListObject(&heapSection->mBlockList, block)) {
            if (block->mCallback != NULL) {
                block->mCallback(block + 1, block->mSize, block->mData1, block->mData2);
            }
        }
        NNS_FndRemoveListObject(&heap->mSectionList, heapSection);
    }
    NNS_FndFreeToFrmHeap(heap->mHandle, 3);
    EraseSync();
    NewSection(heap);
}
