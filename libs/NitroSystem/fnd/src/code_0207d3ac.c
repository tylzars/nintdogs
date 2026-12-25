#include "code_0207d3ac.h"
#include "heap_expanded_allocator.h"

s32 GetMBlockGroupId(void *memBlock) {
    return (u16) (((NNSiFndExpHeapMBlockHead *) memBlock - 1)->mAttribute & 0xff);
}
