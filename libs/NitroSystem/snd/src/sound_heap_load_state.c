#include "sound_heap_load_state.h"
#include "sound_heap_clear.h"
#include "frame_heap_state_record.h"
#include "sound_heap_allocation_and_levels.h"

void NNS_SndHeapLoadState(NNSSndHeap *heap, s32 level) {
    NNSSndHeapSection *heapSection;
    NNSSndHeapBlock *block = NULL;

    if (level == 0) {
        NNS_SndHeapClear(heap);
        return;
    }
    while (level < heap->mSectionList.mCount) {
        heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, NULL);
        while ((block = NNS_FndGetPrevListObject(&heapSection->mBlockList, block)) != NULL) {
            if (block->mCallback != NULL) {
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
