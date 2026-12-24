#include "code_0207d3c8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

void NNS_FndVisitAllocatedForExpHeap(struct Unk02003798 *a0, s32 (*a1)(), struct Unk02003798Z *a2) {
    struct Unk0207d3c8 *v1;
    struct Unk0207d3c8 *v2;

    v1 = a0->mUnk_2c;
    if (!v1) {
        return;
    }
    do {
        v2 = v1->mUnk_0c;
        a1(v1->mUnk_10, a0, a2);
        v1 = v2;
    } while (v2);
}
