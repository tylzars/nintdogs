#include "code_0207dc90.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "linked_list_add_remove_and_walk.h"

u32 ResizeFrameHeapHeadBlock(NNSFndHeapHandle a0, void *a1, u32 a2) {
    NNSiFndFrmHeapHead *v0;
    u32 v1;
    u8 *v2;

    v0 = FRM_HEAP_BODY(a0);
    if (a2 == 0) {
        a2 = 1;
    }
    a2 = (a2 + 3) & ~3;
    v2 = (u8 *) (a2 + (u32) a1);
    v1 = v0->mHeadAllocator - (u8 *) a1;
    if (a2 == v1) {
        return a2;
    }
    if (a2 > v1) {
        if (v2 - v0->mTailAllocator > 0) {
            return 0;
        }
        if (((u16) (a0->mAttribute & 0xff) & 1) != 0) {
            vu32 v3 = 0;
            MIi_CpuClear32(v3, v0->mHeadAllocator, a2 - v1);
        }
    }
    v0->mHeadAllocator = v2;
    return a2;
}
