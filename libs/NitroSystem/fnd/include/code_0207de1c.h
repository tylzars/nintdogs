#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, int alignment);

#ifdef __cplusplus
}
#endif
