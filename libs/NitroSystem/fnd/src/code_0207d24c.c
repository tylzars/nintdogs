#include "code_0207d24c.h"
#include "code_020703a4.h"
#include "common_heap_header_and_child_lists.h"

void *NNS_FndFindContainHeap(const void *memBlock) {
    return FindContainHeap(&gHeapList, memBlock);
}
