#pragma once

#include "heap_expanded_allocator.h"

// Start and end of a block of memory: GetRegionOfMBlock writes the start of a block (minus its offset) and the end of
// its data.
typedef struct NNSiMemRegion {
    /* 00 */ void *mStart;
    /* 04 */ void *mEnd;
} NNSiMemRegion;

void GetRegionOfMBlock(NNSiMemRegion *region, NNSiFndExpHeapMBlockHead *block);
NNSiFndExpHeapMBlockHead *RemoveMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *block);
NNSiFndExpHeapMBlockHead *InsertMBlock(NNSiFndExpMBlockList *list, NNSiFndExpHeapMBlockHead *target,
                                       NNSiFndExpHeapMBlockHead *prev);
NNSiFndExpHeapMBlockHead *InitMBlock(const NNSiMemRegion *region, u16 signature);
