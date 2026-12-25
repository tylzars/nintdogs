#pragma once

#include "expanded_heap_block_lists.h"

// NNSiFndHeapHead.mSignature values, the ASCII tags "EXPH" and "FRMH" of the two heap types.
#define HEAP_SIGNATURE_EXP_HEAP 0x45585048

NNSiFndHeapHead *InitExpHeap(void *startAddress, void *endAddress, u16 optFlag);
void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction);
void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment);
void *AllocFromTail(NNSiFndHeapHead *heap, u32 size, int alignment);
BOOL RecycleRegion(NNSiFndExpHeapHead *expHeap, const NNSiMemRegion *region);
NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag);
