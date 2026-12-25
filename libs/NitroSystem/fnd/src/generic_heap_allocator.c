#include "generic_heap_allocator.h"
#include "expanded_heap_block_allocation.h"
#include "frame_heap_allocate_free.h"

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
    allocator->mUnused = 0;
}

void InitFrmHeapAllocator(struct HeapAllocator *allocator, struct NNSiFndHeapHead *heap, s32 alignment) {
    allocator->mFuncs = &gFrmHeapAllocatorFuncs;
    allocator->mHeap = heap;
    allocator->mAlignment = alignment;
    allocator->mUnused = 0;
}

const struct HeapAllocatorFuncs gFrmHeapAllocatorFuncs = {AllocFromFrmHeapAllocator, NopFreeToFrmHeapAllocator};
const struct HeapAllocatorFuncs gExpHeapAllocatorFuncs = {AllocFromExpHeapAllocator, FreeToExpHeapAllocator};
