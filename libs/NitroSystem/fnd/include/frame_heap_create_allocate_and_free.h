#pragma once

#include "types.h"
#include "code_02071e20.h"

// A state recorded in a frame heap: the tag name and both allocation positions, chained through mPrevState.
typedef struct NNSiFndFrmHeapState {
    /* 00 */ u32 mTagName;
    /* 04 */ u8 *mHeadAllocator;
    /* 08 */ u8 *mTailAllocator;
    /* 0c */ struct NNSiFndFrmHeapState *mPrevState;
} NNSiFndFrmHeapState;

typedef struct NNSiFndFrmHeapHead {
    /* 00 */ u8 *mHeadAllocator;
    /* 04 */ u8 *mTailAllocator;
    /* 08 */ NNSiFndFrmHeapState *mState;
} NNSiFndFrmHeapHead;

// The frame heap head sits right after the common head.
#define FRM_HEAP_BODY(heap) ((NNSiFndFrmHeapHead *) (1 + (heap)))

// The frame heap head sits right after the common head.
#define FRAME_HEAP_HEAD(heap) ((NNSiFndFrmHeapHead *) ((heap) + 1))

#ifdef __cplusplus
extern "C" {
#endif

BOOL NNS_FndFreeByStateToFrmHeap(NNSFndHeapHandle heap, u32 tagName);
BOOL NNS_FndRecordStateForFrmHeap(NNSFndHeapHandle heap, u32 tagName);

#ifdef __cplusplus
}
#endif
