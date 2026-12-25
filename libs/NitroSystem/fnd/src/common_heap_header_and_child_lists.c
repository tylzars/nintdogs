#include "common_heap_header_and_child_lists.h"

NNSFndList gHeapList;
extern u32 gHeapListInitialized;

u32 gHeapListInitialized;

// Returns the innermost heap in list whose memory contains memBlock, looking into the child lists first.
NNSiFndHeapHead *FindContainHeap(NNSFndList *list, const void *memBlock) {
    NNSiFndHeapHead *candidate;
    NNSiFndHeapHead *child;

    for (candidate = NNS_FndGetNextListObject(list, NULL); candidate != NULL;
         candidate = NNS_FndGetNextListObject(list, candidate)) {
        if (candidate->mHeapStart <= memBlock && memBlock < candidate->mHeapEnd) {
            child = FindContainHeap(&candidate->mChildList, memBlock);
            if (child == NULL) {
                child = candidate;
            }
            return child;
        }
    }
    return NULL;
}

// Returns the child list of the heap that contains heap, or the root list.
NNSFndList *FindListContainHeap(NNSiFndHeapHead *heap) {
    NNSFndList *list;
    NNSiFndHeapHead *container;

    list = &gHeapList;
    container = FindContainHeap(list, heap);
    if (container != NULL) {
        list = &container->mChildList;
    }
    return list;
}

// Fills in the heap header and links the heap into the child list of the heap that contains it.
void NNSi_FndInitHeapHead(NNSiFndHeapHead *heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag) {
    heap->mSignature = signature;
    heap->mHeapStart = heapStart;
    heap->mHeapEnd = heapEnd;
    heap->mAttribute = 0;
    heap->mAttribute &= ~HEAP_OPTION_FLAG_MASK;
    heap->mAttribute |= optFlag & HEAP_OPTION_FLAG_MASK;
    NNS_FndInitList(&heap->mChildList, 4);
    if (!gHeapListInitialized) {
        NNS_FndInitList(&gHeapList, 4);
        gHeapListInitialized = TRUE;
    }
    NNS_FndAppendListObject(FindListContainHeap(heap), heap);
}

// Removes the heap from the list of the heap that contains it.
void NNSi_FndFinalizeHeap(NNSiFndHeapHead *heap) {
    NNS_FndRemoveListObject(FindListContainHeap(heap), heap);
}
