#pragma once

#include "types.h"

struct NNSiFndHeapHead;
struct HeapGroupSize;

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*a1)(), struct HeapGroupSize *a2);
