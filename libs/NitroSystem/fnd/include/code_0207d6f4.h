#pragma once

#include "types.h"
#include "code_0207d42c.h"
#include "code_0207dbdc.h"

// NNSiFndHeapHead.mSignature values, the ASCII tags "EXPH" and "FRMH" of the two heap types.
#define HEAP_SIGNATURE_EXP_HEAP 0x45585048

#ifdef __cplusplus
extern "C" {
#endif

NNSFndHeapHandle NNS_FndCreateExpHeapEx(void *startAddress, u32 size, u16 optFlag);
BOOL RecycleRegion(NNSiFndExpHeapHead *expHeap, const NNSiMemRegion *region);
void *AllocFromTail(NNSiFndHeapHead *heap, u32 size, int alignment);
void *AllocFromHead(NNSiFndHeapHead *heap, u32 size, int alignment);
void *AllocUsedBlockFromFreeBlock(NNSiFndExpHeapHead *expHeap, NNSiFndExpHeapMBlockHead *freeBlock, void *mblock,
                                  u32 size, u16 direction);
NNSiFndHeapHead *InitExpHeap(void *startAddress, void *endAddress, u16 optFlag);

#ifdef __cplusplus
}
#endif
