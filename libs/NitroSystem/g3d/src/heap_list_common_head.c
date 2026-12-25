#include "heap_list_common_head.h"
#include "sound_archive_open_and_lookup.h"
#include "common_heap_header_and_child_lists.h"

u32 NNS_FndGetSizeForMBlockExpHeap(NNSFndList *a) {
    return PTR_AT(NNSiFndHeapHead, a, -12)->mSignature;
}
