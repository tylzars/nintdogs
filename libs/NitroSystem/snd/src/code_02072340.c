#include "code_02072340.h"
#include "code_02071e20.h"
#include "code_0207de5c.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_heap_allocation_and_levels.h"

void func_02072340(NNSSndHeap *a0) {
    NNSSndHeapSection *v1;
    NNSSndHeapBlock *v2;

    while ((v1 = NNS_FndGetPrevListObject(&a0->mSectionList, 0)) != 0) {
        for (v2 = NNS_FndGetPrevListObject(&v1->mBlockList, 0); v2 != 0;
             v2 = NNS_FndGetPrevListObject(&v1->mBlockList, v2)) {
            if (v2->mCallback != 0) {
                v2->mCallback(v2 + 1, v2->mSize, v2->mData1, v2->mData2);
            }
        }
        NNS_FndRemoveListObject(&a0->mSectionList, v1);
    }
    NNS_FndFreeToFrmHeap(a0->mHandle, 3);
    EraseSync();
    NewSection(a0);
}
