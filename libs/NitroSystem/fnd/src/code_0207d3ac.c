#include "code_0207d3ac.h"
#include "common_heap_header_and_child_lists.h"

s32 func_0207d3ac(void *a0) {
    return (u16) (((NNSiFndExpHeapMBlockHead *) a0 - 1)->mAttribute & 0xff);
}
