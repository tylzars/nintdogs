#include "heap_list_common_head.h"
#include "code_02071e20.h"

u32 NNS_FndGetSizeForMBlockExpHeap(NNSFndList *a) {
    return PTR_AT(NNSiFndHeapHead, a, -12)->mSignature;
}
