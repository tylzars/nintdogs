#include "code_0207e2f4.h"
#include "code_0200347c.h"
#include "code_0207d4dc.h"
#include "code_0207de5c.h"

void *func_0207e380(struct Unk0207e314 *a0, u32 a1) {
    return NNS_FndAllocFromExpHeapEx(a0->mUnk_04, a1, a0->mUnk_08);
}

void func_0207e370(struct Unk0207e314 *a0, void *a1) {
    NNS_FndFreeToExpHeap(a0->mUnk_04, a1);
}

void *func_0207e358(struct Unk0207e2f4 *a0, u32 a1) {
    return NNS_FndAllocFromFrmHeapEx(a0->mUnk_04, a1, a0->mUnk_08);
}

void func_0207e354(void) {}

void *func_0207e334(void *(***a0)(), s32 a1) {
    return (*(*a0))(a0, a1);
}

void func_0207e314(struct Unk0207e314 *a0, s32 *a1, s32 a2) {
    a0->mUnk_00 = data_02129304;
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
    a0->mUnk_0c = 0;
}

void func_0207e2f4(struct Unk0207e2f4 *a0, s32 *a1, s32 a2) {
    a0->mUnk_00 = data_021292fc;
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
    a0->mUnk_0c = 0;
}
