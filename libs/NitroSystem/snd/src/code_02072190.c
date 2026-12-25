#include "code_02072190.h"
#include "code_02072340.h"
#include "frame_heap_create_allocate_and_free.h"
#include "sound_heap_allocation_and_levels.h"

void NNS_SndHeapLoadState(void *heapHandle, s32 level) {
    NNSSndHeap *heap = heapHandle;
    NNSSndHeapSection *heapSection;
    NNSSndHeapBlock *block = 0;

    if (level == 0) {
        NNS_SndHeapClear(heap);
        return;
    }
    while (level < heap->mSectionList.mCount) {
        heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, 0);
        while ((block = NNS_FndGetPrevListObject(&heapSection->mBlockList, block)) != 0) {
            if (block->mCallback != 0) {
                block->mCallback(block + 1, block->mSize, block->mData1, block->mData2);
            }
        }
        NNS_FndRemoveListObject(&heap->mSectionList, heapSection);
    }
    NNS_FndFreeByStateToFrmHeap(heap->mHandle, level);
    EraseSync();
    NNS_FndRecordStateForFrmHeap(heap->mHandle, heap->mSectionList.mCount);
    NewSection(heap);
}

void InitHeapSection(NNSFndList *list) {
    NNS_FndInitList(list, 0);
}
