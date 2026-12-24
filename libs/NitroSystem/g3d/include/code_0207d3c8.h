#pragma once

#include "types.h"

struct NNSiFndHeapHead;
struct Unk02003970;

void NNS_FndVisitAllocatedForExpHeap(struct NNSiFndHeapHead *heap, s32 (*a1)(), struct Unk02003970 *a2);
