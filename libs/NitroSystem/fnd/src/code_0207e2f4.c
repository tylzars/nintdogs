#include "code_0207e2f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0207d4dc.h"
#include "code_0207de5c.h"

void *AllocFromExpHeapAllocator(struct Unk0207e314 *allocator, u32 size) {
    return NNS_FndAllocFromExpHeapEx(allocator->mUnk_04, size, allocator->mUnk_08);
}

void FreeToExpHeapAllocator(struct Unk0207e314 *allocator, void *block) {
    NNS_FndFreeToExpHeap(allocator->mUnk_04, block);
}

void *AllocFromFrmHeapAllocator(struct Unk0207e314 *allocator, u32 size) {
    return NNS_FndAllocFromFrmHeapEx(allocator->mUnk_04, size, allocator->mUnk_08);
}

void NopFreeToFrmHeapAllocator(void) {}

void *AllocFromAllocator(struct Unk0207e314 *allocator, s32 size) {
    return allocator->mUnk_00->mAlloc(allocator, size);
}

void InitExpHeapAllocator(struct Unk0207e314 *allocator, struct NNSiFndHeapHead *heap, s32 alignment) {
    allocator->mUnk_00 = &gExpHeapAllocatorFuncs;
    allocator->mUnk_04 = heap;
    allocator->mUnk_08 = alignment;
    allocator->mUnk_0c = 0;
}

void InitFrmHeapAllocator(struct Unk0207e314 *allocator, struct NNSiFndHeapHead *heap, s32 alignment) {
    allocator->mUnk_00 = &gFrmHeapAllocatorFuncs;
    allocator->mUnk_04 = heap;
    allocator->mUnk_08 = alignment;
    allocator->mUnk_0c = 0;
}

const struct HeapAllocatorFuncs gFrmHeapAllocatorFuncs = {AllocFromFrmHeapAllocator, NopFreeToFrmHeapAllocator};
const struct HeapAllocatorFuncs gExpHeapAllocatorFuncs = {AllocFromExpHeapAllocator, FreeToExpHeapAllocator};
