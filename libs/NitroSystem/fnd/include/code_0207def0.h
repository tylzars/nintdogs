#pragma once

#include "frame_heap_create_allocate_and_free.h"

#define HEAP_SIGNATURE_FRAME_HEAP 0x46524d48

NNSiFndHeapHead *InitFrameHeap(void *startAddress, void *endAddress, u16 optFlag);
void *AllocFromHead_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, int alignment);
void FreeHead(NNSiFndHeapHead *heap);
void FreeTail(NNSiFndHeapHead *heap);
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag);
