#pragma once

#include "types.h"
#include "heap_expanded_allocator.h"

// The Exp heap head sits right after the common head.
#define EXP_HEAP_HEAD(heap) ((NNSiFndExpHeapHead *) ((heap) + 1))

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndGetAllocatableSizeForExpHeapEx(NNSFndHeapHandle heap, int alignment);

#ifdef __cplusplus
}
#endif
