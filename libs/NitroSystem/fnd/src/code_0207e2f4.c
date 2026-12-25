#include "code_0207e2f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0207d4dc.h"
#include "code_0207de5c.h"

void *AllocFromExpHeapAllocator(struct HeapAllocator *allocator, u32 size) {
    return NNS_FndAllocFromExpHeapEx(allocator->mHeap, size, allocator->mAlignment);
}

void FreeToExpHeapAllocator(struct HeapAllocator *allocator, void *block) {
    NNS_FndFreeToExpHeap(allocator->mHeap, block);
}

void *AllocFromFrmHeapAllocator(struct HeapAllocator *allocator, u32 size) {
    return NNS_FndAllocFromFrmHeapEx(allocator->mHeap, size, allocator->mAlignment);
}

void NopFreeToFrmHeapAllocator(void) {}

void *AllocFromAllocator(struct HeapAllocator *allocator, s32 size) {
    return allocator->mFuncs->mAlloc(allocator, size);
}

void InitExpHeapAllocator(struct HeapAllocator *allocator, struct NNSiFndHeapHead *heap, s32 alignment) {
    allocator->mFuncs = &gExpHeapAllocatorFuncs;
    allocator->mHeap = heap;
    allocator->mAlignment = alignment;
    allocator->mUnk_0c = 0;
}

void InitFrmHeapAllocator(struct HeapAllocator *allocator, struct NNSiFndHeapHead *heap, s32 alignment) {
    allocator->mFuncs = &gFrmHeapAllocatorFuncs;
    allocator->mHeap = heap;
    allocator->mAlignment = alignment;
    allocator->mUnk_0c = 0;
}

const struct HeapAllocatorFuncs gFrmHeapAllocatorFuncs = {AllocFromFrmHeapAllocator, NopFreeToFrmHeapAllocator};
const struct HeapAllocatorFuncs gExpHeapAllocatorFuncs = {AllocFromExpHeapAllocator, FreeToExpHeapAllocator};
