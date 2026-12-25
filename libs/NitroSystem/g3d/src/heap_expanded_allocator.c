#include "heap_expanded_allocator.h"
#include "code_0207d42c.h"

u16 NNS_FndSetGroupIDForExpHeap(NNSFndHeapHandle heap, u16 groupID) {
    NNSiFndExpHeapHead *expHeap;
    u16 oldId;

    expHeap = EXP_HEAP_HEAD(heap);
    oldId = expHeap->mGroupID;
    expHeap->mGroupID = groupID;
    return oldId;
}
