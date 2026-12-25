#include "expanded_heap_group_get.h"
#include "expanded_heap_group_set.h"

s32 GetMBlockGroupId(void *memBlock) {
    return (u16) (((NNSiFndExpHeapMBlockHead *) memBlock - 1)->mAttribute & 0xff);
}
