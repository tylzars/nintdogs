#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"

void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, int mode);
void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);
