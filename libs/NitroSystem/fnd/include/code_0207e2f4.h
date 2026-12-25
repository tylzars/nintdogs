#pragma once

#include "types.h"

struct NNSiFndHeapHead;
struct HeapAllocator;

struct HeapAllocatorFuncs {
    /* 0 */ void *(*mAlloc)();
    /* 4 */ void (*mFree)();
};

extern const struct HeapAllocatorFuncs gFrmHeapAllocatorFuncs;
extern const struct HeapAllocatorFuncs gExpHeapAllocatorFuncs;

void InitFrmHeapAllocator(struct HeapAllocator *allocator, struct NNSiFndHeapHead *heap, s32 alignment);
void InitExpHeapAllocator(struct HeapAllocator *allocator, struct NNSiFndHeapHead *heap, s32 alignment);
void *AllocFromAllocator(struct HeapAllocator *allocator, s32 size);
void NopFreeToFrmHeapAllocator(void);
void *AllocFromFrmHeapAllocator(struct HeapAllocator *allocator, u32 size);
void FreeToExpHeapAllocator(struct HeapAllocator *allocator, void *block);
void *AllocFromExpHeapAllocator(struct HeapAllocator *allocator, u32 size);
