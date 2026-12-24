#include "code_02072190.h"
#include "code_02071e20.h"
#include "code_02072340.h"
#include "code_020703a4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_heap_allocation_and_levels.h"

void func_020721a0(void *a0, s32 a1) {
    NNSSndHeap *v1 = a0;
    NNSSndHeapSection *v2;
    NNSSndHeapBlock *v3 = 0;

    if (a1 == 0) {
        func_02072340(v1);
        return;
    }
    while (a1 < v1->mSectionList.mCount) {
        v2 = NNS_FndGetPrevListObject(&v1->mSectionList, 0);
        while ((v3 = NNS_FndGetPrevListObject(&v2->mBlockList, v3)) != 0) {
            if (v3->mCallback != 0) {
                v3->mCallback(v3 + 1, v3->mSize, v3->mData1, v3->mData2);
            }
        }
        NNS_FndRemoveListObject(&v1->mSectionList, v2);
    }
    NNS_FndFreeByStateToFrmHeap(v1->mHandle, a1);
    EraseSync();
    NNS_FndRecordStateForFrmHeap(v1->mHandle, v1->mSectionList.mCount);
    NewSection(v1);
}

void func_02072190(NNSFndList *a0) {
    NNS_FndInitList(a0, 0);
}
