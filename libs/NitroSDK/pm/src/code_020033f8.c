#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_020075e4.h"
#include "registers.h"
#include "code_0207d24c.h"
#include "code_0207d3ac.h"
#include "code_0207d3c8.h"
#include "code_0207d42c.h"
#include "code_0207d4b4.h"
#include "code_0207d4dc.h"
#include "code_0207d6e8.h"
#include "code_0207dc90.h"
#include "code_0207de1c.h"
#include "code_0207de5c.h"
#include "code_0207dee4.h"
#include "code_0207def0.h"
#include "code_0207e2f4.h"
#include "heap_frame_allocator.h"
#include "heap_list_common_head.h"
#include "code_0207d6f4.h"
#include "interrupt_callback_dispatch.h"
#include "interrupt_handler_getter.h"

enum DisplayRegisterField { DISPLAY_REGISTER_FIELD_0, DISPLAY_REGISTER_FIELD_1 };

NNSFndHeapHandle gFieldHeapCopy;

struct DisplaySettings *gDisplaySettings;
struct BrightnessFade gSubBrightnessFade;
struct BrightnessFade gMainBrightnessFade;

// Heap visitor that adds up the sizes of the blocks of one group.
void AddBlockSizeIfInGroup(NNSFndList *block, s32 heap, struct HeapGroupSize *groupSize) {
    if (groupSize->mGroupId != GetMBlockGroupId(block)) {
        return;
    }
    groupSize->mSize += NNS_FndGetSizeForMBlockExpHeap(block);
}

NNSFndHeapHandle CreateExpHeapOverBlock(void *start, u32 size) {
    return NNS_FndCreateExpHeapEx(start, size, 1);
}

void InitHeapAllocator(void *allocator, void *heap, s32 alignment) {
    s32 signature;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    switch (signature) {
        default:
            return;
        case HEAP_SIGNATURE_EXP_HEAP:
            InitExpHeapAllocator(allocator, heap, alignment);
            return;
        case HEAP_SIGNATURE_FRAME_HEAP:
            InitFrmHeapAllocator(allocator, heap, alignment);
            return;
    }
}

static inline void *AllocHeapBlock_inline(void *heap, u32 size) {
    s32 signature;
    void *block;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    block = NULL;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            block = NNS_FndAllocFromExpHeapEx(heap, size, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            block = NNS_FndAllocFromFrmHeapEx(heap, size, 4);
            break;
    }
    return block;
}

void *HeapAlloc(void *heap, u32 size) {
    return AllocHeapBlock_inline(heap, size);
}

void *HeapAllocAligned(void *heap, s32 size, s32 alignment) {
    s32 signature;
    void *block;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    block = NULL;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            block = NNS_FndAllocFromExpHeapEx(heap, size, alignment);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            block = NNS_FndAllocFromFrmHeapEx(heap, size, alignment);
            break;
    }
    return block;
}

s32 GetHeapFreeSize(void *heap) {
    s32 signature;
    s32 freeSize;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    freeSize = 0;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            freeSize = NNS_FndGetTotalFreeSizeForExpHeap(heap);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            freeSize = NNS_FndGetAllocatableSizeForFrmHeapEx(heap, 4);
            break;
    }
    return freeSize;
}

s32 GetHeapGroupSize(NNSFndHeapHandle heap, s32 groupId) {
    s32 signature;
    struct HeapGroupSize groupSize;

    groupSize.mGroupId = groupId;
    groupSize.mUnk_02 = 0;
    groupSize.mSize = 0;
    signature = heap->mSignature;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            NNS_FndVisitAllocatedForExpHeap(heap, (s32(*)()) AddBlockSizeIfInGroup, &groupSize);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            break;
    }
    return groupSize.mSize;
}

void HeapDestroy(void *heap) {
    s32 signature;
    NNSiFndHeapHead *parentHeap;
    s32 parentSignature;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            NNS_FndDestroyExpHeap(heap);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            NNS_FndDestroyFrmHeap(heap);
            break;
    }
    parentHeap = NNS_FndFindContainHeap(heap);
    if (parentHeap == NULL) {
        return;
    }
    parentSignature = parentHeap->mSignature;
    switch (parentSignature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            NNS_FndFreeToExpHeap(parentHeap, heap);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            break;
    }
}

s32 HeapResizeBlock(void *heap, NNSG3dResFileHeader *block, u32 newSize) {
    s32 signature;
    s32 result;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    result = 0;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            result = NNS_FndResizeForMBlockExpHeap(heap, block, newSize);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            result = ResizeFrameHeapHeadBlock(heap, block, newSize);
            break;
    }
    return result;
}

static inline s32 GetHeapAllocatableSize_inline(void *heap) {
    s32 signature;
    s32 size;
    NNSiFndHeapHead *heapHead;

    heapHead = heap;
    signature = heapHead->mSignature;
    size = 0;
    switch (signature) {
        case HEAP_SIGNATURE_EXP_HEAP:
            size = NNS_FndGetAllocatableSizeForExpHeapEx(heap, 4);
            break;
        case HEAP_SIGNATURE_FRAME_HEAP:
            size = NNS_FndGetAllocatableSizeForFrmHeapEx(heap, 4);
            break;
    }
    return size;
}

NNSFndHeapHandle CreateExpHeapFromMaxFree(void *parent) {
    s32 size;

    size = GetHeapAllocatableSize_inline(parent);
    return NNS_FndCreateExpHeapEx(AllocHeapBlock_inline(parent, size), size, 1);
}

NNSFndHeapHandle CreateFrmHeapFromMaxFree(void *parent) {
    s32 size;

    size = GetHeapAllocatableSize_inline(parent);
    return NNS_FndCreateFrmHeapEx(AllocHeapBlock_inline(parent, size), size, 1);
}

void *CreateFrmHeapFromFront(void *parent, s32 size) {
    return NNS_FndCreateFrmHeapEx(AllocHeapBlock_inline(parent, size), size, 1);
}

s32 FrmHeapShrinkInParent(void *heap) {
    s32 newSize;

    newSize = NNS_FndAdjustFrmHeap(heap);
    return NNS_FndResizeForMBlockExpHeap(NNS_FndFindContainHeap(heap), heap, newSize);
}

void SetFieldHeapCopy(NNSFndHeapHandle heap) {
    gFieldHeapCopy = heap;
}

void ClearFieldHeapCopyPointer(void) {
    gFieldHeapCopy = NULL;
}

void VBlankIrqHandler(void) {
    IRQ_CHECK_FLAGS |= 1;
}

void HBlankIrqHandler(void) {
    u16 line;

    line = reg_GX_VCOUNT;
    if (gMainBrightnessFade.mHBlankCallback != NULL) {
        gMainBrightnessFade.mHBlankCallback(&gMainBrightnessFade, line);
    }
    if (gSubBrightnessFade.mHBlankCallback != NULL) {
        gSubBrightnessFade.mHBlankCallback(&gSubBrightnessFade, line);
    }
    if (gSubCircleWipe.mHBlankCallback != NULL) {
        gSubCircleWipe.mHBlankCallback(&gSubCircleWipe, line);
    }
    IRQ_CHECK_FLAGS |= 2;
}
