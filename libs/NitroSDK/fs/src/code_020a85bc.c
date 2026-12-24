#include "code_020a85bc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_020681f8.h"
#include "code_020a7924.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020b0180.h"

struct Unk0213e90c data_0213e90c[25] = {{{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x3d, 0x14, 0, 0}, 0x1e66},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x3d, 0x14, 0, 0}, 0x1e66},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0x9a, 0x19, 0, 0}, 0x24cd},
                                        {{0, 0, 0, 0}, 0},
                                        {{0, 0, 0, 0}, 0},
                                        {{0, 0, 0, 0}, 0}};

void func_020a8ac8(struct Unk021249c8 *a0, void *a1, void *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    MtxFx43 b0;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;

    func_02027630(a1, (struct Unk02027630X *) &b48);
    func_02027168((s32) a1, (struct Unk02027168 *) &b0, 0xc);
    v1 = b0.mRows[0].y;
    v2 = b0.mRows[0].z;
    v3 = b0.mRows[1].x;
    b60.x = b0.mRows[0].x;
    v4 = b0.mRows[1].y;
    b60.y = v1;
    v5 = b0.mRows[1].z;
    b60.z = v2;
    b72.x = v3;
    b72.y = v4;
    b72.z = v5;
    v6 = func_02028120(a1);
    v7 = func_02027438(a1);
    v8 = (s32) (((s64) v7 * v6 + 0x800) >> 12);
    v9 = (s32) ((((s64) v8 << 0xb) + 0x800) >> 12);
    v10 = a0->mUnk_12c;
    switch (v10) {
        case 0:
            v11 = a0->mUnk_124;
            v12 = (1 - (s64) v11);
            func_01ff832c((s32) ((v12 << 11) >> 12), &b72, &b48, a2);
            func_01ff832c((s32) (((s64) v9 * -0x400 + 0x800) >> 12), &b60, a2, a2);
            return;
        case 1:
            v13 = a0->mUnk_128;
            v14 = a0->mUnk_124;
            func_01ff832c(-((s32) ((((s64) v14 << 0xb) + 0x800) >> 12) + (s32) (((s64) v13 * 0x333 + 0x800) >> 12)),
                          &b72, &b48, a2);
            v15 = a0->mUnk_128;
            func_01ff832c((s32) (((s64) v15 * 0xccd + 0x800) >> 12), &b60, a2, a2);
            return;
        case 2:
            v16 = a0->mUnk_124;
            func_01ff832c(-(s32) ((((s64) v16 << 0xb) + 0x800) >> 12), &b72, &b48, a2);
            func_01ff832c(a0->mUnk_128 - v9, &b60, a2, a2);
            return;
        case 3:
            v17 = a0->mUnk_124;
            func_01ff832c(-(s32) (((s64) v17 * 0xb33 + 0x800) >> 12), &b72, &b48, a2);
            func_01ff832c(a0->mUnk_128, &b60, a2, a2);
            return;
        case 4:
            v18 = a0->mUnk_128;
            func_01ff832c((s32) (((s64) v18 * -0x333 + 0x800) >> 12), &b72, &b48, a2);
            func_01ff832c(a0->mUnk_128 - v9, &b60, a2, a2);
            return;
        default:
            return;
    }
}

void func_020a8a94(struct Unk021249c8 *a0, u8 *a1) {
    func_020a8ac8(a0, func_01ffdb08(a0->mUnk_8c.mUnk_0c), a1);
}

static inline s32 func_020a883c_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

// non-matching: frame, regs, order: `a0`, `a1`, `v8`, `v9` in r8, r7, r6, r4 vs r9, r8, r7, r4; the table address is
// loaded after the last call vs ahead of the two `func_0202755c` calls (67 words differ)
void func_020a883c(struct Unk021249c8 *a0, struct Unk020a883c *a1) {
    void *v1;
    s32 v2;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v16;
    u8 b0[48];
    struct Unk020a883cZ b48;
    Vec3 b96;
    Vec3 b108;
    Vec3 b120;
    u8 b132[48];
    Vec3 b180;
    struct Unk020a883cW b192;
    Vec3 b240;
    Vec3 b252;

    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    v2 = a0->mUnk_168;
    switch (v2) {
        default:
            return;
        case 0:
            func_020a8ac8(a0, func_01ffdb08(a0->mUnk_8c.mUnk_0c), a1);
            func_02027168((s32) v1, (struct Unk02027168 *) b0, 0xc);
            func_01ff810c(a0->mUnk_130, b0, &a0->mUnk_c8);
            return;
        case 1:
            func_02028120(v1);
            func_02027438(v1);
            func_02027630(v1, (struct Unk02027630X *) &b96);
            func_02027168((s32) v1, (struct Unk02027168 *) (&b48), 0xc);
            b108.x = b48.mUnk_00;
            b108.y = b48.mUnk_04;
            b108.z = b48.mUnk_08;
            b120.x = b48.mUnk_0c;
            b120.y = b48.mUnk_10;
            b120.z = b48.mUnk_14;
            v6 = a0->mUnk_128;
            func_01ff832c(-(s32) (((s64) v6 * 0xccd + 0x800) >> 12), &b120, &b96, (Vec3 *) a1);
            v7 = a0->mUnk_128;
            func_01ff832c((s32) (((s64) v7 * 0x333 + 0x800) >> 12), &b108, (Vec3 *) a1, (Vec3 *) a1);
            func_02027168((s32) v1, (struct Unk02027168 *) b132, 0xc);
            func_01ff810c(a0->mUnk_130, b132, &a0->mUnk_c8);
            return;
        case 2:
            v8 = a0->mUnk_128;
            v9 = func_02028108(v1);
            func_02027658(v1, (struct Unk02027658 *) &b180);
            func_0202755c(v1, (struct Unk0202755cB *) (&b192));
            b240.x = b192.mUnk_00;
            b240.y = b192.mUnk_04;
            b240.z = b192.mUnk_08;
            b252.x = b192.mUnk_18;
            b252.y = b192.mUnk_1c;
            b252.z = b192.mUnk_20;
            func_02028120(v1);
            v16 = func_020a883c_inline(*(s32 *) &data_0213e90c[v9], func_02028120(v1));
            func_01ff832c(0, &b240, &b180, (Vec3 *) a1);
            func_01ff832c(v8 + v16, &b252, (Vec3 *) a1, (Vec3 *) a1);
            a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_128;
            return;
    }
}

void func_020a85bc(struct Unk020a85bc *a0) {
    void *v1;
    s32 v2;
    struct Unk0213e90c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0215a054 *v12;
    s32 v13;
    s32 v14;
    struct Unk020a85bcZ *v15;
    struct Unk020a85bcY *v16;
    Vec3 *v10;
    Vec3 *v11;
    Vec3 b8;
    struct Unk020a85bcW b20;
    struct Unk020a85bcY b68;
    struct Unk020a85bcZ b80;
    u8 b92[48];
    Vec3 b140;
    struct Unk020a85bcV b152;
    struct Unk020a85bcU b200;

    v1 = func_01ffdb08(a0->mUnk_98);
    v2 = a0->mUnk_128;
    v3 = &data_0213e90c[func_02028108(v1)];
    func_02027658(v1, (struct Unk02027658 *) &b140);
    func_0202755c(v1, (struct Unk0202755cB *) (&b152));
    v4 = b152.mUnk_1c;
    b200.mUnk_00 = b152.mUnk_18;
    v5 = b152.mUnk_20;
    b200.mUnk_04 = v4;
    b200.mUnk_08 = v5;
    v7 = func_02028120(v1);
    func_01ff832c(v2 + (s32) (((s64) v3->mUnk_04 * v7 + 0x800) >> 12), (Vec3 *) &b200, &b140, &b8);
    if (func_02034cf8(v1) != 0) {
        func_0202755c(v1, (struct Unk0202755cB *) (&b20));
        v8 = b20.mUnk_18;
        v9 = b20.mUnk_20;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0xcd;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v8 * 0xcd + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v9 * 0xcd + 0x800) >> 12);
    }
    v12 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 - 0x52;
    v13 = b8.x - a0->mUnk_b0.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + (s32) (((s64) v13 * 0x333 + 0x800) >> 12);
    v14 = b8.z - a0->mUnk_b0.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (s32) (((s64) v14 * 0x333 + 0x800) >> 12);
    VEC_Add((Vec3 *) v12, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v12);
    if (a0->mUnk_168 == 1) {
        v10 = (Vec3 *) &b68;
        v10->x = 0;
        v10->y = 0;
        v10->z = 0;
        v16 = (struct Unk020a85bcY *) v10;
        if (func_020b1db4(&a0->mUnk_b0.mUnk_0c, a0->mUnk_f8, v16) == 0) {
            return;
        }
        func_020b1428(a0, (struct Unk020b1428 *) (&b68), 0x333, 0x99a, -1);
        return;
    }
    v11 = (Vec3 *) &b80;
    v11->x = 0;
    v11->y = 0;
    v11->z = 0;
    v15 = (struct Unk020a85bcZ *) v11;
    if (func_020b0180(a0, a0->mUnk_fc, a0->mUnk_108, v15, b92) == 0) {
        return;
    }
    func_020b114c(a0, (struct Unk020b114c *) (&b80), (struct Unk020b114cB *) b92, 0x333, 0x99a, -1);
}
