#pragma once

#include "sound_archive_setup.h"

struct HeapAllocatorFuncs {
    /* 0 */ void *(*mAlloc)();
    /* 4 */ void (*mFree)();
};

struct HeapAllocator {
    /* 0 */ const struct HeapAllocatorFuncs *mFuncs;
    /* 4 */ NNSFndHeapHandle mHeap;
    /* 8 */ s32 mAlignment;
    /* c */ s32 mUnused; // set to 0 and not read
};

extern const struct HeapAllocatorFuncs gFrmHeapAllocatorFuncs;
extern const struct HeapAllocatorFuncs gExpHeapAllocatorFuncs;

void *AllocFromExpHeapAllocator(struct HeapAllocator *allocator, u32 size);
void FreeToExpHeapAllocator(struct HeapAllocator *allocator, void *block);
void *AllocFromFrmHeapAllocator(struct HeapAllocator *allocator, u32 size);
void NopFreeToFrmHeapAllocator(void);
void *AllocFromAllocator(struct HeapAllocator *allocator, s32 size);
void InitExpHeapAllocator(struct HeapAllocator *allocator, struct NNSiFndHeapHead *heap, s32 alignment);
void InitFrmHeapAllocator(struct HeapAllocator *allocator, struct NNSiFndHeapHead *heap, s32 alignment);
