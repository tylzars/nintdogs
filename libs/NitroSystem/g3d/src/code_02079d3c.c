#include "code_02079d3c.h"
#include "code_02026bfc.h"
#include "code_0206cbc4.h"
#include "code_02076b9c.h"
#include "code_02079730.h"

// non-matching: size: 8 bytes smaller (0x94 vs 0x9c); 21 words differ (first +0x10)
void func_02079dc0(struct Unk02079dc0X *a0, struct Unk02079dc0Y *a1, struct Unk02079dc0W *a2) {
    u16 *v1;
    u32 v2;
    s32 v3;
    struct Unk02079dc0Z *v4;
    u16 b0;

    a0->mUnk_08 = a1;
    a0->mUnk_0c = data_0213cafc;
    a0->mUnk_19 = a2->mUnk_17;
    b0 = 0;
    MIi_CpuClear16(b0, a0->mUnk_1a, a0->mUnk_19 << 1);
    v1 = &a1->mUnk_14;
    v2 = 0;
    if (a1->mUnk_06 <= 0) {
        return;
    }
    do {
        v3 = v1[v2];
        v4 = &a0->mUnk_00[v2];
        v2++;
        *(u16 *) ((u8 *) v4 + 0x1a) = (u32) * (s32 *) ((u8 *) a1 + v3) >> 0x18 | 0x100;
    } while (v2 < a1->mUnk_06);
}

// non-matching: size, frame: 4 bytes larger (0x88 vs 0x84); 18 words differ (first +0x0)
void func_02079d3c(s32 *a0, struct Unk02079d3cB *a1, s32 a2) {
    struct Unk02079d3cC *v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    struct Unk021510bcB *v6;
    struct Unk02079c6c *v7;
    s32 (*v8)();
    u8 b4[28];

    v1 = a1->mUnk_08;
    v2 = a1->mUnk_00;
    v3 = v1->mUnk_04 << 0xc;
    if (v2 >= v3) {
        v2 = v3 - 1;
    } else if (v2 < 0) {
        v2 = 0;
    }
    func_02079730((s32) v1, a2, v2, (s32) a0, b4);
    v4 = b4;
    if ((*a0 & 1) != 0) {
        v5 = 4;
    }
    v6 = (struct Unk021510bcB *) &NNS_G3dRS;
    v7 = v6->mUnk_00;
    v8 = v6->mUnk_e8;
    if ((*a0 & 1) == 0) {
        v5 = 0;
    }
    v8(a0, v4, v7, v5);
}
