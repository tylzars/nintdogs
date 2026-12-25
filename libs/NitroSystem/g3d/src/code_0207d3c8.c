#include "code_0207d3c8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0207d42c.h"

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*a1)(), struct HeapGroupSize *a2) {
    NNSiFndExpHeapMBlockHead *v1;
    NNSiFndExpHeapMBlockHead *v2;

    v1 = EXP_HEAP_HEAD(heap)->mMbUsedList.mHead;
    if (!v1) {
        return;
    }
    do {
        v2 = v1->mMBHeadNext;
        a1(v1 + 1, heap, a2);
        v1 = v2;
    } while (v2);
}
