#include "code_02072340.h"
#include "code_0207de5c.h"
#include "sound_heap_allocation_and_levels.h"

void NNS_SndHeapClear(NNSSndHeap *heap) {
    NNSSndHeapSection *heapSection;
    NNSSndHeapBlock *block;

    while ((heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, 0)) != 0) {
        for (block = NNS_FndGetPrevListObject(&heapSection->mBlockList, 0); block != 0;
             block = NNS_FndGetPrevListObject(&heapSection->mBlockList, block)) {
            if (block->mCallback != 0) {
                block->mCallback(block + 1, block->mSize, block->mData1, block->mData2);
            }
        }
        NNS_FndRemoveListObject(&heap->mSectionList, heapSection);
    }
    NNS_FndFreeToFrmHeap(heap->mHandle, 3);
    EraseSync();
    NewSection(heap);
}
