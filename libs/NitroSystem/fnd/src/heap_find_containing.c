#include "heap_find_containing.h"
#include "common_heap_header_and_child_lists.h"

void *NNS_FndFindContainHeap(const void *memBlock) {
    return FindContainHeap(&gHeapList, memBlock);
}
