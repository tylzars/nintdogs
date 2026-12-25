#pragma once

#include "types.h"

struct HeapGroupSize;
struct NNSiFndHeapHead;

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*a1)(), struct HeapGroupSize *a2);
