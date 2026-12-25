#pragma once

#include "types.h"

struct NNSiFndHeapHead;
struct Unk0207e314;

struct HeapAllocatorFuncs {
    /* 0 */ void *(*mAlloc)();
    /* 4 */ void (*mFree)();
};

extern const struct HeapAllocatorFuncs gFrmHeapAllocatorFuncs;
extern const struct HeapAllocatorFuncs gExpHeapAllocatorFuncs;

void InitFrmHeapAllocator(struct Unk0207e314 *allocator, struct NNSiFndHeapHead *heap, s32 alignment);
void InitExpHeapAllocator(struct Unk0207e314 *allocator, struct NNSiFndHeapHead *heap, s32 alignment);
void *AllocFromAllocator(struct Unk0207e314 *allocator, s32 size);
void NopFreeToFrmHeapAllocator(void);
void *AllocFromFrmHeapAllocator(struct Unk0207e314 *allocator, u32 size);
void FreeToExpHeapAllocator(struct Unk0207e314 *allocator, void *block);
void *AllocFromExpHeapAllocator(struct Unk0207e314 *allocator, u32 size);
