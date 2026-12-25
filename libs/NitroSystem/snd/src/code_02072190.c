#include "code_02072190.h"
#include "code_02072340.h"
#include "frame_heap_create_allocate_and_free.h"
#include "sound_heap_allocation_and_levels.h"

void func_020721a0(void *a0, s32 a1) {
    NNSSndHeap *heap = a0;
    NNSSndHeapSection *heapSection;
    NNSSndHeapBlock *block = 0;

    if (a1 == 0) {
        func_02072340(heap);
        return;
    }
    while (a1 < heap->mSectionList.mCount) {
        heapSection = NNS_FndGetPrevListObject(&heap->mSectionList, 0);
        while ((block = NNS_FndGetPrevListObject(&heapSection->mBlockList, block)) != 0) {
            if (block->mCallback != 0) {
                block->mCallback(block + 1, block->mSize, block->mData1, block->mData2);
            }
        }
        NNS_FndRemoveListObject(&heap->mSectionList, heapSection);
    }
    NNS_FndFreeByStateToFrmHeap(heap->mHandle, a1);
    EraseSync();
    NNS_FndRecordStateForFrmHeap(heap->mHandle, heap->mSectionList.mCount);
    NewSection(heap);
}

void func_02072190(NNSFndList *a0) {
    NNS_FndInitList(a0, 0);
}
