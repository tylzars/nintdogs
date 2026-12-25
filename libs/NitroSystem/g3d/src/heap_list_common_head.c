#include "heap_list_common_head.h"
#include "heap_expanded_allocator.h"

u32 NNS_FndGetSizeForMBlockExpHeap(const void *memBlock) {
    return ((const NNSiFndExpHeapMBlockHead *) memBlock - 1)->mBlockSize;
}
