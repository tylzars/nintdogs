#pragma once

#include "types.h"
#include "code_02071e20.h"

// The header before each block of an Exp heap, linking the blocks through mMBHeadPrev and mMBHeadNext.
// mAttribute holds the group ID, the offset to the start of the block and the end of the heap the block was taken from.
typedef struct NNSiFndExpHeapMBlockHead {
    /* 00 */ u16 mSignature;
    /* 02 */ u16 mAttribute;
    /* 04 */ u32 mBlockSize;
    /* 08 */ struct NNSiFndExpHeapMBlockHead *mMBHeadPrev;
    /* 0c */ struct NNSiFndExpHeapMBlockHead *mMBHeadNext;
} NNSiFndExpHeapMBlockHead;

// First and last blocks of a chain linked through mMBHeadPrev and mMBHeadNext of NNSiFndExpHeapMBlockHead.
typedef struct NNSiFndExpMBlockList {
    /* 00 */ NNSiFndExpHeapMBlockHead *mHead;
    /* 04 */ NNSiFndExpHeapMBlockHead *mTail;
} NNSiFndExpMBlockList;

// Follows the NNSiFndHeapHead of an Exp heap: its free and used blocks, the group ID given to new blocks, and the
// allocation mode in bit 0 of mFeature (0 takes the first free block that fits).
typedef struct NNSiFndExpHeapHead {
    /* 00 */ NNSiFndExpMBlockList mMbFreeList;
    /* 08 */ NNSiFndExpMBlockList mMbUsedList;
    /* 10 */ u16 mGroupID;
    /* 12 */ u16 mFeature;
} NNSiFndExpHeapHead;

// The Exp heap head sits right after the common head.
#define EXP_HEAP_BODY(heap) ((NNSiFndExpHeapHead *) (1 + (heap)))

#ifdef __cplusplus
extern "C" {
#endif

u16 NNS_FndSetGroupIDForExpHeap(NNSFndHeapHandle heap, u16 groupID);

#ifdef __cplusplus
}
#endif
