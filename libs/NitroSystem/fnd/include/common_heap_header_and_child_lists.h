#pragma once

#include "code_02071e20.h"

// Mask of the option flags in NNSiFndHeapHead.mAttribute; bit 0 makes the heap clear the memory it hands out.
#define HEAP_OPTION_FLAG_MASK 0xff

extern NNSFndList gHeapList;

NNSiFndHeapHead *FindContainHeap(NNSFndList *list, const void *memBlock);
NNSFndList *FindListContainHeap(NNSiFndHeapHead *heap);
void NNSi_FndInitHeapHead(NNSiFndHeapHead *heap, u32 signature, void *heapStart, void *heapEnd, u16 optFlag);
void NNSi_FndFinalizeHeap(NNSiFndHeapHead *heap);
