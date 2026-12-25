#pragma once

#include "linked_list_add_remove_and_walk.h"

// Mask of the option flags in NNSiFndHeapHead.mAttribute; bit 0 makes the heap clear the memory it hands out.
#define HEAP_OPTION_FLAG_MASK 0xff
#define HEAP_OPTION_ZERO_CLEAR 1

// Header at the start of every heap: mSignature tells the heap type, mLink puts the heap in the child list of the heap
// that contains it, and the heap's own children hang off mChildList (link offset 4). The memory the heap hands out lies
// between mHeapStart and mHeapEnd. The low byte of mAttribute holds the heap's option optFlag.
typedef struct NNSiFndHeapHead {
    /* 00 */ u32 mSignature;
    /* 04 */ NNSFndLink mLink;
    /* 0c */ NNSFndList mChildList;
    /* 18 */ u8 *mHeapStart;
    /* 1c */ u8 *mHeapEnd;
    /* 20 */ u32 mAttribute;
} NNSiFndHeapHead;

void MIi_CpuClear32(u32 data, void *dest, u32 size);

// Zeroes size bytes at dst when the heap has the zero-clear option.
static inline void ClearIfZeroClearHeap_inline(NNSiFndHeapHead *heap, void *dst, u32 size) {
    volatile u32 zero;

    if ((u16) (heap->mAttribute & HEAP_OPTION_FLAG_MASK) & HEAP_OPTION_ZERO_CLEAR) {
        zero = 0;
        MIi_CpuClear32(zero, dst, size);
    }
}

extern NNSFndList gHeapList;

NNSiFndHeapHead *FindContainHeap(NNSFndList *list, const void *memBlock);
NNSFndList *FindListContainHeap(NNSiFndHeapHead *heap);
void NNSi_FndInitHeapHead(NNSiFndHeapHead *heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag);
void NNSi_FndFinalizeHeap(NNSiFndHeapHead *heap);
