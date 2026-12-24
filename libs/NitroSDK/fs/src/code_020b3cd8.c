#include "code_020b3cd8.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b23f4.h"
#include "code_020b7674.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "scan_text_random.h"

void func_020b47fc(struct Unk020b47fcX *a0, struct Unk020b47fcW *a1, struct Unk020b47fcV *a2) {
    if (!a2) {
        return;
    }
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_0c = a2->mUnk_bc;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0x14000;
}

void func_020b4754(struct Unk020b4754 *a0, struct Unk0206ab00 *a1) {
    s32 v1;
    struct Unk020b4754Z *v2;
    struct Unkov003_0218927cY *v3;
    struct Unk020b4754Z b0;
    struct Unk020b4754Y b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b0.mUnk_04 = 0;
    b0.mUnk_00 = v1;
    v2 = &b0;
    b0.mUnk_08 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = data_0213eeb8;
    func_02006a20(v2, v2);
    b12.mUnk_00 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b12.mUnk_04 = 0;
    b12.mUnk_08 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_01ff832c(v3, (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) (&b12),
                  (struct Unk020285d8B *) a0->mUnk_0c);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = data_0213ed3c;
}

// non-matching: regs, order: 14 words differ (first +0x88)
void func_020b450c(struct Unk020b450c *a0, struct Unk0206ab00 *a1, s32 a2) {
    s32 v1;
    struct Unk020b450cZ *v2;
    struct Unkov003_0218927cY *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    struct Unk020b450cZ b0;
    struct Unk020b450cY b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b0.mUnk_04 = 0;
    b0.mUnk_00 = v1;
    v2 = &b0;
    b0.mUnk_08 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = data_0213eeb8;
    func_02006a20(v2, v2);
    b12.mUnk_00 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b12.mUnk_04 = 0;
    b12.mUnk_08 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_01ff832c(v3, (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) (&b12),
                  (struct Unk020285d8B *) a0->mUnk_0c);
    v4 = 0;
    a0->mUnk_18 = v4;
    a0->mUnk_1c = 0x1000;
    v5 = 0;
    a0->mUnk_20 = v4;
    v6 = 0x64000;
    for (v7 = 0; v7 < 3; v7++) {
        v8 = func_01ffdb08((s16) v7);
        if (v8 != 0) {
            v9 = func_02028120(v8);
            if (v6 > v9) {
                v6 = v9;
            }
            v4++;
            if (v5 < v9) {
                v5 = v9;
            }
        }
    }
    v10 = func_020a7e48();
    v11 = func_02033bf4();
    v12 = v11 / 2;
    if (v4 == 3) {
        v17 = v12 * 7;
        v14 = v17 / 6;
        v18 = data_0213ed1c;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = data_0213ed20 + (s32) (((s64) v18 * v14 + 0x800) >> 12);
    } else if (v4 == 2) {
        v13 = v12 * 3;
        v14 = v13 / 2;
        v15 = data_0213ed24;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = data_0213ed28 + (s32) (((s64) v15 * v14 + 0x800) >> 12);
    } else {
        v14 = v12 << 1;
        v16 = data_0213ed2c;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = data_0213ed30 + (s32) (((s64) v16 * v14 + 0x800) >> 12);
    }
    v19 = FX_Atan2Idx(func_02067ca0(v14, a2), v10);
    v20 = data_0213ed38;
    v21 = (s32) (((s64) v19 * 0x1680000 + 0x80000) >> 20);
    if (v21 < v20) {
        v21 = v20;
    }
    v22 = data_0213ed34;
    if (v21 > v22) {
        v21 = v22;
    }
    a0->mUnk_24 = v21;
}

void func_020b43d0(struct Unk020b43d0 *a0, struct Unk0206ab00 *a1, s32 a2, struct Unk020b89fc *a3) {
    s32 v1;
    struct Unk020b43d0Z *v2;
    struct Unkov003_0218927cY *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020b43d0Z b0;
    struct Unk020b43d0Y b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b0.mUnk_04 = 0;
    b0.mUnk_00 = v1;
    v2 = &b0;
    b0.mUnk_08 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = data_0213eeb8;
    func_02006a20(v2, v2);
    v4 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b12.mUnk_04 = 0;
    b12.mUnk_00 = v4;
    b12.mUnk_08 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_01ff832c(v3, (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) (&b12),
                  (struct Unk020285d8B *) a0->mUnk_0c);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v5 = func_020a7e48();
    v6 = func_02028120((struct Unk02027b28 *) func_01ffdb08((s32) a3)) << 1;
    v7 = v6 / 2 << 1;
    v8 = data_0213ed14;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = data_0213ed18 + (s32) (((s64) v8 * v7 + 0x800) >> 12);
    v9 = FX_Atan2Idx(func_02067ca0(v7, a2), v5);
    a0->mUnk_24 = (s32) (((s64) v9 * 0x1680000 + 0x80000) >> 20);
}

// non-matching: regs, order: 16 words differ (first +0x2c)
void func_020b4310(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    func_020b2a54(v1, &a0->mUnk_0c);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v2 = data_0213ed10;
    v3 = func_02028120(v1);
    v4 = func_02068654(
        func_02067ca0((s32) (((s64) v2 * v3 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v4 * 0x1680000 + 0x80000) >> 20);
}

// non-matching: regs: 9 words differ (first +0x1c)
void func_020b4230(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;

    v1 = rand();
    v2 = rand();
    v3 = (v2 << 0xc) / 0x7fff;
    v4 = (s32) (((s64) v3 * 0x168000 + 0x800) >> 12);
    v5 = ((s64) v4 * 0xb60b60b60bLL + 0x80000000000);
    data_02155620 = (s32) (v5 >> 44);
    if (v1 < 0x3fff) {
        data_02155630 = 0x1000;
        return;
    }
    if (v1 < 0x5fff) {
        data_02155630 = 0x3000;
    } else {
        data_02155630 = 0xa000;
    }
}

void func_020b410c(struct Unk020b2d2c *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = func_01ffdb08(a1);
    func_020b2a54(v1, &a0->mUnk_0c);
    v2 = data_0213ed0c;
    v3 = func_02028120(v1);
    v4 = (s64) v3 * v2;
    func_020b780c(a0, (struct Unk020b780c *) (&a0->mUnk_0c), (s32) ((v4 + 0x800) >> 12), 0, data_02155620);
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = data_02155630;
    v5 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v6 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v7 = data_02159e78->mUnk_0c;
    if (FX_Sqrt((s32) (((s64) v6 * v6 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12)) > v7) {
        if (a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0x8000) {
            a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x8000;
        }
    } else if (a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0x1000) {
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x1000;
    }
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_04 = 0x1000;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_08 = 0;
    a0->mUnk_24 = data_0213ed08;
}

// non-matching: size, frame: 12 bytes smaller (0x25c vs 0x268); 94 words differ (first +0x4)
void func_020b3ea4(struct Unk020b3ea4 *a0, void *a1, s32 a2, void *a3, s32 a4, struct Unk020b2d2c *a5, s32 a6, s32 a7,
                   s32 a8) {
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unk020b3ea4B *v21;
    struct Unk020b3ea4Z b8;
    u8 b20[12];
    u8 b32[12];
    u8 b44[12];
    u8 b56[12];
    u8 b68[12];

    VEC_Add(a1, a3, (Vec3 *) (&b8));
    v1 = b8.mUnk_00.mUnk_00;
    v2 = b8.mUnk_00.mUnk_04;
    b8.mUnk_00.mUnk_00 = (s32) ((((s64) v1 << 0xb) + 0x800) >> 12);
    v3 = b8.mUnk_00.mUnk_08;
    b8.mUnk_00.mUnk_08 = (s32) ((((s64) v3 << 0xb) + 0x800) >> 12);
    b8.mUnk_00.mUnk_04 = (s32) ((((s64) v2 << 0xb) + 0x800) >> 12);
    VEC_Subtract(a1, (Vec3 *) a5, (Vec3 *) b20);
    VEC_Subtract(a3, (Vec3 *) a5, (Vec3 *) b32);
    func_020b7674((struct Unk020b7674Z *) b44, (struct Unk020b7674Y *) b56, (struct Unk020b7674X *) b68, a5, &b8);
    v4 = VEC_DotProduct((Vec3 *) b20, (Vec3 *) b68);
    v5 = VEC_DotProduct((Vec3 *) b20, (Vec3 *) b44);
    if (v5 <= 0) {
        v5 = -v5;
    }
    v6 = func_02067ca0(a2 + v5, v4);
    v7 = VEC_DotProduct((Vec3 *) b32, (Vec3 *) b68);
    v8 = VEC_DotProduct((Vec3 *) b32, (Vec3 *) b44);
    if (v8 <= 0) {
        v8 = -v8;
    }
    v9 = func_02067ca0(a4 + v8, v7);
    if (v9 > v6) {
        v6 = v9;
    }
    v10 = VEC_DotProduct((Vec3 *) b20, (Vec3 *) b68);
    v11 = VEC_DotProduct((Vec3 *) b20, (Vec3 *) b56);
    if (v11 <= 0) {
        v11 = -v11;
    }
    v12 = func_02067ca0(a2 + v11, v10);
    v13 = VEC_DotProduct((Vec3 *) b32, (Vec3 *) b68);
    v14 = VEC_DotProduct((Vec3 *) b32, (Vec3 *) b56);
    if (v14 <= 0) {
        v14 = -v14;
    }
    v15 = func_02067ca0(a4 + v14, v13);
    if (v15 > v12) {
        v12 = v15;
    }
    v16 = func_02067ca0(v6, a6);
    if (v16 < v12) {
        v17 = 1;
        v16 = v12;
    } else {
        v17 = 0;
    }
    v18 = v17;
    v19 = func_02068654(v16);
    v20 = (s32) (((s64) v19 * 0x1680000 + 0x80000) >> 20);
    if (v20 < a7) {
        v20 = a7;
    }
    v21 = &a0->mUnk_0c;
    if (v20 > a8) {
        v20 = a8;
    }
    a0->mUnk_00 = a5->mUnk_00;
    v21->mUnk_00 = b8.mUnk_00;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = v20;
}

// non-matching: regs: 19 words differ (first +0x18)
void func_020b3dac(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s32 v6;

    v1 = rand();
    v2 = (v1 << 0xc) / 0x7fff;
    v3 = (s32) (((s64) v2 * 0xf0000 + 0x800) >> 12) + 0x3c000;
    v4 = ((s64) v3 * 0xb60b60b60bLL + 0x80000000000);
    data_0215561c = (s32) (v4 >> 44);
    v5 = rand();
    v6 = (v5 << 0xc) / 0x7fff;
    data_02155624 = (s32) (((s64) v6 * 0x1b000 + 0x800) >> 12) + 0x3000;
}

// non-matching: frame: 10 words differ (first +0x4)
void func_020b3cd8(void *a0, s32 a1, struct Unk020b3cd8Y *a2, s32 a3) {
    void *v1;
    s32 v2;
    struct Unk020b3cd8X *v3;
    struct Unk020b3cd8W b20;
    u8 b32[12];
    struct Unk020b3cd8X b44;
    struct Unk020b780c b56;

    v1 = func_01ffdb08(a1);
    if (!a2) {
        return;
    }
    v2 = data_0215561c;
    b56.mUnk_00 = 0;
    b56.mUnk_04 = 0;
    b56.mUnk_08 = 0;
    func_020b780c((struct Unk020b2d2c *) (&b20), &b56, data_02159e78->mUnk_0c, 0, v2);
    b20.mUnk_04 = data_02155624;
    func_02027658(v1, (struct Unk02027658 *) b32);
    v3 = &b44;
    v3->mUnk_00 = a2->mUnk_bc;
    func_020b3ea4(a0, b32, 0x1000, v3, 0xa000, (struct Unk020b2d2c *) (&b20), a3, 0xa000, 0x3c000);
}
