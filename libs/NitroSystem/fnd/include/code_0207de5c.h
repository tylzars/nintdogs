#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, int mode);
void *NNS_FndAllocFromFrmHeapEx(NNSFndHeapHandle heap, u32 size, int alignment);

#ifdef __cplusplus
}
#endif
