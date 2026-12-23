#pragma once

#include "types.h"
#include "common_heap_header_and_child_lists.h"
#include "frame_heap_create_allocate_and_free.h"

#define HEAP_SIGNATURE_FRAME_HEAP 0x46524d48

#ifdef __cplusplus
extern "C" {
#endif

NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag);
void FreeTail(NNSiFndHeapHead *heap);
void FreeHead(NNSiFndHeapHead *heap);
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
NNSiFndHeapHead *InitFrameHeap(void *startAddress, void *endAddress, u16 optFlag);

#ifdef __cplusplus
}
#endif
