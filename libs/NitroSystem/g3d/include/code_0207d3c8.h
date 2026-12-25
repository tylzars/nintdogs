#pragma once

#include "types.h"

struct NNSiFndHeapHead;

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*a1)(), void *a2);
