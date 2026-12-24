#include "code_020b23f4.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a54c0.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a9624.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020b7674.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"

// non-matching: regs: 2 words differ (first +0x94)
void func_020b2ea8(struct Unk02067cbcB *a0, struct Unk020b89fc *a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02067cbc *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 b0[16];

    v1 = func_01ffdb08((s32) a1);
    v2 = data_0213ec58;
    v3 = data_0213ec5c;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v3;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v2;
    func_020b2a54(v1, &a0->mUnk_0c);
    func_02027658(v1, (struct Unk02027658 *) (&a0->mUnk_0c));
    func_02027680(v1, (struct Unk0206ab00 *) b0);
    v4 = data_0213ec50;
    v5 = func_02028120(v1);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
    v6 = data_0213ec4c;
    v7 = func_02028120(v1);
    v8 = &a0->mUnk_0c;
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v7 * v6 + 0x800) >> 12)), (struct Unk0206ab00 *) b0,
                  (struct Unk020285d8B *) v8, (struct Unk020285d8B *) v8);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v9 = data_0213ec54;
    v10 = func_02028120(v1);
    v11 = func_02068654(
        func_02067ca0((s32) (((s64) v10 * v9 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v11 * 0x1680000 + 0x80000) >> 20);
}

void func_020b2e1c(struct Unk020b2d2c *a0, s32 a1) {
    s32 v1;
    struct Unk020b780c b4;

    b4.mUnk_00 = 0;
    b4.mUnk_04 = 0;
    b4.mUnk_08 = 0;
    func_020b780c(a0, &b4, data_02159e78->mUnk_0c, 0, a1);
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x14000;
    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = -v1;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_04 = 0x1000;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_08 = 0;
    a0->mUnk_24 = data_0213ec44;
}

void func_020b2da0(struct Unk020b2d2c *a0, s32 a1) {
    struct Unk020b780c b4;

    b4.mUnk_00 = 0;
    b4.mUnk_04 = 0;
    b4.mUnk_08 = 0;
    func_020b780c(a0, &b4, data_02159e78->mUnk_0c, 0, a1);
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x1e000;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_04 = 0x1000;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_08 = 0;
    a0->mUnk_24 = data_0213ec44;
}

void func_020b2d2c(struct Unk020b2d2c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020b2d2cZ b4;

    b4.mUnk_00 = 0;
    b4.mUnk_04 = 0;
    b4.mUnk_08 = 0;
    func_020b780c(a0, (struct Unk020b780c *) (&b4), a1, 0, a2);
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a3;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_04 = 0x1000;
    a0->mUnk_18.mUnk_00.mUnk_00.mUnk_08 = 0;
    a0->mUnk_24 = data_0213ec40;
}

// non-matching: regs, sched: 7 words differ (first +0x18)
s32 func_020b2c40(struct Unk020b2c40 *a0) {
    s32 v1;
    s16 v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b0[16];

    v1 = 0;
    a0->mUnk_00.mUnk_00 = v1;
    a0->mUnk_00.mUnk_04 = v1;
    v2 = 0;
    a0->mUnk_00.mUnk_08 = v1;
    v3 = b0;
    do {
        v4 = func_01ffdb08(v2);
        if (v4 != 0 && func_02033edc(v4) == 0) {
            func_02027658(v4, v3);
            VEC_Add(v3, (Vec3 *) a0, (Vec3 *) a0);
            v1++;
        }
        v2++;
    } while (v2 < 3);
    if (v1 > 0) {
        v5 = func_02067c84(v1 << 0xc);
        v6 = a0->mUnk_00.mUnk_00;
        a0->mUnk_00.mUnk_00 = (s32) (((s64) v6 * v5 + 0x800) >> 12);
        v7 = a0->mUnk_00.mUnk_04;
        a0->mUnk_00.mUnk_04 = (s32) (((s64) v7 * v5 + 0x800) >> 12);
        v8 = a0->mUnk_00.mUnk_08;
        a0->mUnk_00.mUnk_08 = (s32) (((s64) v8 * v5 + 0x800) >> 12);
    }
    return v1;
}

// non-matching: size, frame: 4 bytes larger (0x108 vs 0x104); 44 words differ (first +0x4)
void func_020b2b3c(s16 *a0, s16 *a1, void *a2, u8 *a3, struct Unk0206ab00 *a4) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    s16 v4;
    void *v5;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 b4[12];
    struct Unk020b2b3cZ b16;

    v1 = 0x64000;
    *a1 = -1;
    v2 = (Vec3 *) a3;
    *a0 = -1;
    v3 = -v1;
    v4 = 0;
    v5 = b4;
    do {
        v6 = func_01ffdb08(v4);
        if (v6 != 0 && func_02033edc(v6) == 0) {
            func_02027658(v6, (struct Unk02027658 *) (&b16));
            v7 = func_02028120(v6);
            b16.mUnk_04 = b16.mUnk_04 + (s32) ((((s64) v7 << 0xd) + 0x800) >> 12);
            VEC_Subtract((Vec3 *) (&b16), a2, v5);
            v8 = VEC_DotProduct(v5, (Vec3 *) a4);
            v9 = func_02067ca0(v8, VEC_DotProduct(v5, v2));
            if (v9 < v1) {
                *a0 = v4;
                v1 = v9;
            }
            if (v9 > v3) {
                v3 = v9;
                *a1 = v4;
            }
        }
        v4++;
    } while (v4 < 3);
}

s32 func_020b2af4(s32 a0) {
    s32 v1;

    v1 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0));
    return (s32) (((s64) v1 * 0x3000 + 0x800) >> 12);
}

void func_020b2a54(struct Unk0200cf88 *a0, struct Unk02067cbc *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 b0[16];

    func_02027658(a0, (struct Unk02027658 *) a1);
    func_02027680((struct Unk02027f7c *) a0, (struct Unk0206ab00 *) b0);
    v1 = data_0213ec38;
    v2 = func_02028120((struct Unk02027b28 *) a0);
    a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04 + (s32) (((s64) v2 * v1 + 0x800) >> 12);
    v3 = data_0213ec3c;
    v4 = func_02028120((struct Unk02027b28 *) a0);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v4 * v3 + 0x800) >> 12)), (struct Unk0206ab00 *) b0,
                  (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
}

s32 func_020b2a08(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02034e8c(v2) != 0) {
            return 1;
        }
    }
    return 0;
}

struct Unk020b89fc *func_020b29bc(s32 a0) {
    s32 v1;
    void *v2;

    v1 = a0;
    do {
        v1 = (s16) (v1 + 1);
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02033edc(v2) == 0) {
            return (struct Unk020b89fc *) v1;
        }
    } while (v1 < 3);
    return (struct Unk020b89fc *) (-1);
}

s32 func_020b2970(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02027494(v2) == 1) {
            return 1;
        }
    }
    return 0;
}

struct Unk020b89fc *func_020b2924(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02027494(v2) == 2) {
            return (struct Unk020b89fc *) v1;
        }
    }
    return (struct Unk020b89fc *) (-1);
}

struct Unk020b89fc *func_020b28d8(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0 && func_02034d9c(v2) != 0) {
            return (struct Unk020b89fc *) v1;
        }
    }
    return (struct Unk020b89fc *) (-1);
}

s32 func_020b2874(void) {
    s16 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (func_01ffdb08(v1) != 0 &&
            (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + v1 * 0x14 + 0x20) & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

void func_020b27dc(struct Unk020a7400 *a0) {
    struct Unkov003_0218927cY *v1;
    void *v2;

    v1 = func_020a9a80();
    v2 = func_02044980(0);
    func_020a80bc(a0, &a0->mUnk_b0.mUnk_0c, v1);
    func_020a7fdc(a0, &a0->mUnk_b0.mUnk_18);
    if (data_021555f8->mUnk_24 != 0) {
        func_020afbc4((struct Unk021249c8 *) a0);
        return;
    }
    if (func_020dc3d4(v2, &a0->mUnk_b0.mUnk_0c, a0->mUnk_120) == 0) {
        return;
    }
    func_020afbf4((struct Unk021249c8 *) a0);
    func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
}

void func_020b2748(struct Unk020b2748 *a0, struct Unkov003_0218927cY *a1) {
    void *v1;

    v1 = func_02044980(0);
    func_020a80bc(a0, a0->mUnk_bc, a1);
    func_020a7fdc(a0, &a0->mUnk_c8);
    if (data_021555f8->mUnk_24 != 0) {
        func_020afbc4((struct Unk021249c8 *) a0);
        return;
    }
    if (func_020dc3d4(v1, a0->mUnk_bc, a0->mUnk_120) == 0) {
        return;
    }
    func_020afbf4((struct Unk021249c8 *) a0);
    func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
}

void func_020b26f0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_020b257c(a0, a1, a2, a3, a4, a5, a6, func_020a9a80());
}

// non-matching: frame: 11 words differ (first +0x4)
void func_020b257c(struct Unk020b257c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6,
                   struct Unkov003_0218927cY *a7) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020b257cZ b8;
    u8 b20[12];

    v1 = func_02044980(0);
    func_020a80bc(a0, b20, a7);
    func_020dc53c(v1, &a0->mUnk_b0.mUnk_0c, b20);
    func_020a7fdc(a0, &a0->mUnk_b0.mUnk_18);
    if ((data_02159e94->mUnk_84 & 1) != 0 && data_021555f8->mUnk_24 == 0) {
        return;
    }
    func_020a9734(v1, &a0->mUnk_b0.mUnk_0c, a1, a2, a3, &a0->mUnk_b0);
    b8.mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
    v2 = b8.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + (s32) (((s64) v2 * a4 + 0x800) >> 12);
    v3 = b8.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (s32) (((s64) v3 * a4 + 0x800) >> 12);
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > a5) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a5;
    }
    v4 = -a5;
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < v4) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v4;
    }
    func_020afbc4((struct Unk021249c8 *) a0);
    v5 = a6;
    if (v5 >= 0) {
        v5 = func_0208b948(&a0->mUnk_190, a6, VEC_Mag((Vec3 *) (&a0->mUnk_b0)));
    }
    func_02044838(v5);
}

// non-matching: order: 73 words differ (first +0x38)
void func_020b23f4(struct Unk021249c8 *a0, s32 (*a1)(), struct Unk020b23f4 *a2) {
    void *v1;

    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_020a83c0(a0);
    a1(a0);
    if ((a0->mUnk_16c & 7) == 0) {
        if (func_02033ec4(v1) != 0) {
            return;
        }
        if (func_02033eb8(v1) != 0) {
            func_020afb00(a0);
            return;
        }
        func_020a826c((struct Unk020a826c *) a0, a2->mUnk_00.mUnk_00, a2->mUnk_00.mUnk_04, a2->mUnk_00.mUnk_08);
        if (a0->mUnk_8c.mUnk_24 > 0x99a) {
            a0->mUnk_8c.mUnk_24 = 0x99a;
        }
        if (a0->mUnk_8c.mUnk_28 > 0x99a) {
            a0->mUnk_8c.mUnk_28 = 0x99a;
        }
        if (a0->mUnk_8c.mUnk_2c > 0x99a) {
            a0->mUnk_8c.mUnk_2c = 0x99a;
        }
        if (a0->mUnk_8c.mUnk_24 < 0xfffff666) {
            a0->mUnk_8c.mUnk_24 = 0xfffff666;
        }
        if (a0->mUnk_8c.mUnk_28 < 0xfffff666) {
            a0->mUnk_8c.mUnk_28 = 0xfffff666;
        }
        if (a0->mUnk_8c.mUnk_2c < 0xfffff666) {
            a0->mUnk_8c.mUnk_2c = 0xfffff666;
        }
        func_020afbc4(a0);
        return;
    }
    func_020a8190((struct Unk020a8190 *) a0, a2->mUnk_00.mUnk_0c, a2->mUnk_00.mUnk_10, a2->mUnk_00.mUnk_14);
    if (a0->mUnk_8c.mUnk_24 > 0x99a) {
        a0->mUnk_8c.mUnk_24 = 0x99a;
    }
    if (a0->mUnk_8c.mUnk_28 > 0x99a) {
        a0->mUnk_8c.mUnk_28 = 0x99a;
    }
    if (a0->mUnk_8c.mUnk_2c > 0x99a) {
        a0->mUnk_8c.mUnk_2c = 0x99a;
    }
    if (a0->mUnk_8c.mUnk_24 < 0xfffff666) {
        a0->mUnk_8c.mUnk_24 = 0xfffff666;
    }
    if (a0->mUnk_8c.mUnk_28 < 0xfffff666) {
        a0->mUnk_8c.mUnk_28 = 0xfffff666;
    }
    if (a0->mUnk_8c.mUnk_2c < 0xfffff666) {
        a0->mUnk_8c.mUnk_2c = 0xfffff666;
    }
}
