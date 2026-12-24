#include "ov005/code_02164b18.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020c27d0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "main/code_020e4f5c.h"
#include "ov005/code_0215eb94.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02165944.h"
#include "animation_lookup.h"
#include "code_0205ece8.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a9a88.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "fixed_vector_operations.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02163474.h"

s32 data_ov005_02165f84 = 0x4cd;
s32 data_ov005_02165f80 = 0x1c3;
s32 data_ov005_02165f7c = 0x2800;
s32 data_ov005_02165f78 = 0x1000;
s32 data_ov005_02165f74 = 0x99a;
s32 data_ov005_02165f70 = 0x333;

static inline s32 func_ov005_02165764_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_ov005_02165764(struct Unk02081174 *a0) {
    struct Unk021249c8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;

    v1 = data_ov005_02165fac;
    v2 = func_01ffdb08(*(s16 *) v1->mUnk_214);
    if (v2 != 0 && func_ov005_0215eb94(v2) != 0) {
        v3 = func_02027f68(v2, 7);
        func_ov005_02165308(v1, &b0);
        a0->mUnk_20 = b0.x + (*a0->mUnk_14.mUnk_04)->mUnk_04;
        a0->mUnk_24 = b0.y + (*a0->mUnk_14.mUnk_04)->mUnk_08;
        a0->mUnk_28 = b0.z + (*a0->mUnk_14.mUnk_04)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120(v2);
        v4 = func_02028120(v2);
        a0->mUnk_44 = func_ov005_02165764_inline(v4, 0x400);
        v5 = func_02028120(v2);
        a0->mUnk_4c = (s16) func_ov005_02165764_inline(v5, 0x29);
        if (v3 >= 0x1770) {
            a0->mUnk_14.mUnk_08 |= 2;
            return;
        }
        if (v3 >= 0x5dc) {
            a0->mUnk_14.mUnk_08 &= ~2;
            a0->mUnk_5c = (v3 - 0x5dc) * 0x23 / 0x1194 + 5;
            return;
        }
        a0->mUnk_14.mUnk_08 &= ~2;
        a0->mUnk_5c = 5;
        return;
    }
    a0->mUnk_14.mUnk_08 |= 2;
}

void func_ov005_02165578(struct Unk02081174 *a0) {
    struct Unk021249c8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v6;
    Vec3 b0;

    v1 = data_ov005_02165fac;
    v2 = func_01ffdb08(*(s16 *) v1->mUnk_214);
    if (v2 != 0 && func_ov005_0215eb94(v2) != 0) {
        v3 = func_02027f68(v2, 7);
        func_ov005_02165308(v1, &b0);
        a0->mUnk_20 = b0.x + (*a0->mUnk_14.mUnk_04)->mUnk_04;
        a0->mUnk_24 = b0.y + (*a0->mUnk_14.mUnk_04)->mUnk_08;
        a0->mUnk_28 = b0.z + (*a0->mUnk_14.mUnk_04)->mUnk_0c;
        a0->mUnk_54 = (s16) func_02028120(v2);
        v4 = func_02028120(v2);
        a0->mUnk_44 = func_ov005_02165764_inline(v4, 0x733);
        v6 = func_02028120(v2);
        a0->mUnk_4c = (s16) func_ov005_02165764_inline(v6, 0x29);
        if (v3 >= 0x2328) {
            a0->mUnk_14.mUnk_08 &= ~2;
            a0->mUnk_5c = 1;
            return;
        }
        if (v3 >= 0x1770) {
            a0->mUnk_14.mUnk_08 &= ~2;
            a0->mUnk_5c = -((v3 - 0x1770) * 4) / 0xbb8 + 5;
            return;
        }
        a0->mUnk_14.mUnk_08 |= 2;
        return;
    }
    a0->mUnk_14.mUnk_08 |= 2;
}

void func_ov005_021654d0(struct Unk021249c8 *a0, s32 *a1, s32 a2) {
    s16 v2;
    struct Unkov005_021650cc *v1;

    func_020a7924(a0, (s16) a2);
    a0->mUnk_1f4 = (s32(*)()) func_ov005_02165080;
    a0->mUnk_1f8 = (s32(*)()) func_ov005_02164c20;
    a0->mUnk_1fc = (s32(*)()) func_ov005_02164b18;
    a0->mUnk_1f0 = (s32(*)()) func_ov005_02165430;
    a0->mUnk_214 = func_020038a8(a1, 0x1c);
    v1 = (struct Unkov005_021650cc *) a0->mUnk_214;
    v1->mUnk_00 = -1;
    v1->mUnk_18 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        (&v1->mUnk_08)[v2] = 0;
    }
    data_ov005_02165fac = a0;
}

void func_ov005_021654c0(struct Unk021249c8 *a0, s32 *a1) {
    func_ov005_021654d0(a0, a1, 0x3e);
}

void func_ov005_021654b0(struct Unk021249c8 *a0, s32 *a1) {
    func_ov005_021654d0(a0, a1, 0x3f);
}

void func_ov005_02165430(struct Unk021249c8 *a0) {
    struct Unkov005_021650cc *v1;
    struct Unk0215a070 *v3;
    s16 v4;

    v1 = (struct Unkov005_021650cc *) a0->mUnk_214;
    func_020a7460(a0);
    v3 = data_0215a070 ? data_0215a070->mUnk_00 : 0;
    if (!v3) {
        return;
    }
    for (v4 = 0; v4 < 4; v4++) {
        func_02081174(data_0215a070 ? data_0215a070->mUnk_00 : 0, (&v1->mUnk_08)[v4]);
        (&v1->mUnk_08)[v4] = 0;
    }
}

s32 func_ov005_02165308(struct Unk021249c8 *a0, void *a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    Vec3 b0;

    v1 = func_01ffdb08(*(s16 *) a0->mUnk_214);
    if (v1 == 0) {
        return 0;
    }
    if (a0->mUnk_8c.mUnk_04 != 3) {
        return 0;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        v2 = a0->mUnk_8c.mUnk_08;
        if (v2 == 0x3f) {
            v3 = a0->mUnk_b0.mUnk_18.mRows[2].z;
            v4 = a0->mUnk_b0.mUnk_18.mRows[2].y;
            v5 = data_ov005_02165f74;
            b0.x = a0->mUnk_b0.mUnk_18.mRows[2].x;
            b0.y = v4;
            b0.z = v3;
            v6 = func_02028120(v1);
            v8 = func_ov005_02165764_inline(v6, v5);
            func_01ff832c(func_ov005_02165764_inline(v8, -0xccd), &b0, &a0->mUnk_b0.mUnk_0c, a1);
            return 1;
        }
        if (v2 == 0x3e) {
            *(struct Unkov005_02165308Z *) a1 = *(struct Unkov005_02165308Z *) &a0->mUnk_b0.mUnk_0c;
            return 1;
        }
    }
    return 0;
}

s32 func_ov005_021652cc(struct Unkov005_021652cc *a0) {
    return func_02027f68(func_01ffdb08(*a0->mUnk_214), 7) >= 0x2710;
}

void func_ov005_021650cc(struct Unk021249c8 *a0) {
    struct Unkov005_021650cc *v1;
    void *v3;
    s32 v4;
    s32 v5;
    struct Unk0215a070 *v7;
    s32 v8;
    Vec3 *v9;
    struct Unk02111fc4 *v10;
    struct Unk02081174 *v11;
    Vec3 *v12;
    struct Unk02111fc4 *v13;
    struct Unk0215a070 *v14;
    struct Unk02081174 *v15;
    Vec3 *v16;
    struct Unk02111fc4 *v17;
    struct Unk0215a070 *v18;
    struct Unk02081174 *v19;
    Vec3 *v20;
    struct Unk02111fc4 *v21;
    struct Unk0215a070 *v22;
    struct Unk02081174 *v23;
    Vec3 b0;
    Vec3 *v24;

    v1 = (struct Unkov005_021650cc *) a0->mUnk_214;
    v24 = (Vec3 *) &b0.x;
    v24->x = 0;
    v24->y = 0;
    v24->z = 0;
    func_020a7470(a0);
    v1->mUnk_00 = func_020c2b8c(-1);
    v3 = func_01ffdb08(v1->mUnk_00);
    v1->mUnk_04 = func_020c2b08(v3);
    v4 = func_02028120(v3);
    v5 = data_ov005_02165f74;
    v8 = ((s64) v4 * v5 + 0x800) >> 12;
    v7 = 0;
    a0->mUnk_24.x = v8;
    a0->mUnk_24.y = v8;
    a0->mUnk_24.z = v8;
    if (v1->mUnk_08 == 0) {
        v9 = (Vec3 *) &b0;
        v10 = data_0215a070;
        if (v10 != 0) {
            v7 = v10->mUnk_00;
        }
        v1->mUnk_08 = func_0208129c(v7, 0x57, v9);
        v11 = v1->mUnk_08;
        v11->mUnk_14.mUnk_08 |= 2;
        v1->mUnk_08->mUnk_6c = (s32(*)()) func_ov005_02165ab0;
    }
    if (v1->mUnk_0c == 0) {
        v12 = (Vec3 *) &b0;
        v13 = data_0215a070;
        v14 = v13 != 0 ? v13->mUnk_00 : 0;
        v1->mUnk_0c = func_0208129c(v14, 0x37, v12);
        v15 = v1->mUnk_0c;
        v15->mUnk_14.mUnk_08 |= 2;
        v1->mUnk_0c->mUnk_6c = (s32(*)()) func_ov005_02165944;
    }
    if (v1->mUnk_10 == 0) {
        v16 = (Vec3 *) &b0;
        v17 = data_0215a070;
        v18 = v17 != 0 ? v17->mUnk_00 : 0;
        v1->mUnk_10 = func_0208129c(v18, 0x6f, v16);
        v19 = v1->mUnk_10;
        v19->mUnk_14.mUnk_08 |= 2;
        v1->mUnk_10->mUnk_6c = (s32(*)()) func_ov005_02165764;
    }
    if (v1->mUnk_14 == 0) {
        v20 = (Vec3 *) &b0;
        v21 = data_0215a070;
        v22 = v21 != 0 ? v21->mUnk_00 : 0;
        v1->mUnk_14 = func_0208129c(v22, 0x70, v20);
        v23 = v1->mUnk_14;
        v23->mUnk_14.mUnk_08 |= 2;
        v1->mUnk_14->mUnk_6c = (s32(*)()) func_ov005_02165578;
    }
    if (func_02027f68(v3, 7) <= 0x2648) {
        return;
    }
    func_02027f30(v3, 7, 0x2648);
}

void func_ov005_02165080(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 3:
            a0->mUnk_8c.mUnk_1c = 0;
            return;
        case 2:
            func_ov005_021650cc(a0);
            return;
    }
}

void func_ov005_02164f14(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unkov005_021639d8 *v2;
    Vec3 b0;

    v1 = a0->mUnk_8c.mUnk_08;
    v2 = a0->mUnk_214;
    if (v1 == 0x3f) {
        b0.x = 0x1000;
        b0.y = 0;
        b0.z = 0;
        func_020a7fdc(a0, &a0->mUnk_b0.mUnk_18);
        func_020c2be8(&a0->mUnk_b0.mUnk_18, &b0, 0x2aab);
        if (v2->mUnk_04 != 0) {
            b0.x = 0;
            b0.y = 0x1000;
            b0.z = 0;
            func_020c2be8(&a0->mUnk_b0.mUnk_18, &b0, 0x2aab);
        } else {
            b0.x = 0;
            b0.y = 0x1000;
            b0.z = 0;
            func_020c2be8(&a0->mUnk_b0.mUnk_18, &b0, 0xd555);
        }
    } else if (v1 == 0x3e) {
        b0.x = 0x1000;
        b0.y = 0;
        b0.z = 0;
        func_020a7fdc(a0, &a0->mUnk_b0.mUnk_18);
        func_020c2be8(&a0->mUnk_b0.mUnk_18, &b0, 0x2aab);
        if (v2->mUnk_04 != 0) {
            b0.x = 0;
            b0.y = 0x1000;
            b0.z = 0;
            func_020c2be8(&a0->mUnk_b0.mUnk_18, &b0, 0xeaab);
        } else {
            b0.x = 0;
            b0.y = 0x1000;
            b0.z = 0;
            func_020c2be8(&a0->mUnk_b0.mUnk_18, &b0, 0x1555);
        }
    }
}

static inline struct Unkov005_021639d8 *func_ov005_02164d60_inline(struct Unk021249c8 *a0) {
    return a0->mUnk_214;
}

void func_ov005_02164d60(struct Unk021249c8 *a0) {
    struct Unkov005_021639d8 *v1;
    void *v2;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk0203b934_108 *v13;
    s32 v14;
    s32 v15;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = func_01ffdb08(v1->mUnk_00);
    b12.z = 0x1000;
    b12.x = 0;
    b12.y = 0;
    func_02027658(v2, &b24);
    func_01ff832c(((s64) data_ov005_02165f7c * func_02028120(v2) + 0x800) >> 12, &b12, &b24, &b0);
    func_020dc4bc((struct Unk020dc4bc *) func_02044980(0), &a0->mUnk_b0.mUnk_0c, &b0, &b12);
    v5 = func_01ffdb08(func_ov005_02164d60_inline(a0)->mUnk_00);
    v6 = a0->mUnk_8c.mUnk_08;
    if (v6 == 0x3f) {
        v7 = data_ov005_02165f80;
    } else if (v6 == 0x3e) {
        v7 = data_ov005_02165f84;
    }
    v8 = func_02028120(v5);
    if (a0->mUnk_b0.mUnk_0c.y < (s32) (((s64) v7 * v8 + 0x800) >> 12)) {
        v9 = func_01ffdb08(func_ov005_02164d60_inline(a0)->mUnk_00);
        v10 = a0->mUnk_8c.mUnk_08;
        if (v10 == 0x3f) {
            v11 = data_ov005_02165f80;
        } else if (v10 == 0x3e) {
            v11 = data_ov005_02165f84;
        }
        v12 = func_02028120(v9);
        a0->mUnk_b0.mUnk_0c.y = ((s64) v11 * v12 + 0x800) >> 12;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 5);
    }
    if (func_ov005_0215eb94(v2) != 0) {
        v13 = data_02159e94;
        v14 = v13->mUnk_98;
        v15 = v13->mUnk_94;
        func_0208b3dc(&a0->mUnk_190, 6, v15 * v15 + v14 * v14);
        func_ov005_02165bf0(a0, v2);
    }
    func_ov005_02164f14(a0);
}

struct Unk021249c8 *data_ov005_02165fac;

static inline s32 func_ov005_0216483c_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov005_02164b18_inline(s32 a0, void *a1) {
    s32 v1;

    v1 = func_02028120(a1);
    return (s32) (((s64) v1 * a0 + 0x800) >> 12);
}

void func_ov005_02164c20(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unkov005_021639d8 *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    Vec3 b0;
    Vec3 b12;

    v1 = a0->mUnk_8c.mUnk_04;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            v2 = a0->mUnk_214;
            func_02044980(a0->mUnk_8c.mUnk_10);
            v3 = func_01ffdb08(v2->mUnk_00);
            v4 = func_01ffdb08(func_ov005_02164d60_inline(a0)->mUnk_00);
            v5 = a0->mUnk_8c.mUnk_08;
            if (v5 == 0x3f) {
                v6 = data_ov005_02165f80;
            } else if (v5 == 0x3e) {
                v6 = data_ov005_02165f84;
            }
            v7 = func_02028120(v4);
            a0->mUnk_120 = ((s64) v6 * v7 + 0x800) >> 12;
            func_02027658(v3, &b12);
            b0 = data_02159e94->mUnk_1c->mUnk_30;
            v9 = VEC_Distance(&b0, &b12);
            v9 -= func_ov005_0216483c_inline(data_ov005_02165f7c, func_02028120(v3));
            func_020b2748(a0, v9);
            func_ov005_02164f14(a0);
            return;
        case 3:
            func_ov005_02164d60(a0);
            return;
    }
}

void func_ov005_02164b18(struct Unk021249c8 *a0) {
    void *v2;
    s32 v8;
    Vec3 *v9;
    Vec3 b0;

    v2 = func_01ffdb08(*(s16 *) a0->mUnk_214);
    a0->mUnk_30 = a0->mUnk_b0.mUnk_0c;
    a0->mUnk_3c = a0->mUnk_b0.mUnk_18;
    if (a0->mUnk_18c == 0) {
        return;
    }
    b0 = *(Vec3 *) ((u8 *) data_02159e94->mUnk_1c + 0x48);
    func_01ff832c(data_ov005_02165f7c - data_ov005_02165f78, &b0, &a0->mUnk_b0.mUnk_0c, &a0->mUnk_18c->mUnk_30);
    a0->mUnk_18c->mUnk_30.y = 0;
    v8 = func_ov005_02164b18_inline(data_ov005_02165f70, v2);
    v9 = &a0->mUnk_18c->mUnk_24;
    v9->x = v8;
    v9->y = v8;
    v9->z = v8;
}
