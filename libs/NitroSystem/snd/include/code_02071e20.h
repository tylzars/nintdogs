#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "sound_archive_open_and_lookup.h"

// Links of an element in an NNSFndList: previous and next element.
typedef struct NNSFndLink {
    /* 0 */ void *mPrevObject;
    /* 4 */ void *mNextObject;
} NNSFndLink;

// Header at the start of every heap: mSignature tells the heap type, mLink puts the heap in the child list of the heap
// that contains it, and the heap's own children hang off mChildList (link offset 4). The memory the heap hands out lies
// between mHeapStart and mHeapEnd. The low byte of mAttribute holds the heap's option optFlag.
typedef struct NNSiFndHeapHead {
    /* 00 */ u32 mSignature;
    /* 04 */ NNSFndLink mLink;
    /* 0c */ NNSFndList mChildList;
    /* 18 */ u8 *mHeapStart;
    /* 1c */ u8 *mHeapEnd;
    /* 20 */ u32 mAttribute;
} NNSiFndHeapHead;

typedef NNSiFndHeapHead *NNSFndHeapHandle;

// One section of a sound heap: the blocks allocated since the previous state was saved.
typedef struct NNSSndHeapSection {
    /* 00 */ NNSFndList mBlockList;
    /* 0c */ NNSFndLink mLink;
} NNSSndHeapSection;

#ifdef __cplusplus
extern "C" {
#endif

NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc);
BOOL ArcSetup(NNSSndArc *arc, NNSSndHeap *heap, BOOL symbolLoadFlag);
void ArcInit(NNSSndArc *arc, const u8 *filePath, NNSSndHeap *heap, BOOL symbolLoadFlag);
void EraseSync(void);
BOOL NewSection(NNSSndHeap *heap);
BOOL InitHeap(NNSSndHeap *heap, void *handle);

#ifdef __cplusplus
}
#endif
