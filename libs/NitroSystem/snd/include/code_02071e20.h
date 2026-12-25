#pragma once

#include "sound_archive_open_and_lookup.h"
#include "common_heap_header_and_child_lists.h"

typedef NNSiFndHeapHead *NNSFndHeapHandle;

// Sound heap: a frame heap and a list of sections.
typedef struct NNSSndHeap {
    /* 00 */ void *mHandle;
    /* 04 */ NNSFndList mSectionList;
} NNSSndHeap;

BOOL InitHeap(NNSSndHeap *heap, void *handle);
BOOL NewSection(NNSSndHeap *heap);
void EraseSync(void);
void ArcInit(NNSSndArc *arc, const char *filePath, NNSSndHeap *heap, BOOL symbolLoadFlag);
BOOL ArcSetup(NNSSndArc *arc, NNSSndHeap *heap, BOOL symbolLoadFlag);
NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc);
