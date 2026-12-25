#include "expanded_heap_block_size.h"
#include "expanded_heap_group_set.h"

u32 NNS_FndGetSizeForMBlockExpHeap(const void *memBlock) {
    return ((const NNSiFndExpHeapMBlockHead *) memBlock - 1)->mBlockSize;
}
