#include "code_0207d3ac.h"
#include "common_heap_header_and_child_lists.h"

s32 GetMBlockGroupId(void *memBlock) {
    return (u16) (((NNSiFndExpHeapMBlockHead *) memBlock - 1)->mAttribute & 0xff);
}
