#include "ov005/code_02164100.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_0205ece8.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02080f80.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_0208e408.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a9a88.h"
#include "code_020ab418.h"
#include "code_020b23f4.h"
#include "code_020c27d0.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02161ae0.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02163474.h"
#include "ov005/code_02164d60.h"

const u8 data_ov005_02165e48[16] = "shwater_in";
const u8 data_ov005_02165e58[16] = "shwater_out";
s32 data_ov005_02165f38 = 0x3000;
s32 data_ov005_02165f3c = 0x4cd;
s32 data_ov005_02165f40 = 0xf000;
s32 data_ov005_02165f44 = 0x5000;
s32 data_ov005_02165f48 = 0x99a;
s32 data_ov005_02165f4c = 0x1000;
u8 data_ov005_02165f5c[20] = "%s:shower_a.nsbta";
s32 data_ov005_02165f70 = 0x333;
s32 data_ov005_02165f78 = 0x1000;
s32 data_ov005_02165fa8;

static inline s32 func_ov005_0216483c_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_ov005_021646c8_inline(struct Unk020b2748 *a0, s32 a1) {
    NNSG3dResMdl *v1;
    int v2[2];

    v1 = a0->mUnk_1c->mUnk_08;
    ((int *) &v2)[0] = NNS_G3dGetResDictIdxByName((u8 *) v1 + v1->mOfsMat + 4, (u32 *) data_ov005_02165e48);
    ((int *) &v2)[1] = NNS_G3dGetResDictIdxByName((u8 *) v1 + v1->mOfsMat + 4, (u32 *) data_ov005_02165e58);
    NNS_G3dMdlSetMdlAlpha(v1, ((int *) &v2)[0], a1);
    NNS_G3dMdlSetMdlAlpha(v1, ((int *) &v2)[1], a1);
}

static inline s32 func_ov005_02164b18_inline(s32 a0, void *a1) {
    s32 v1;

    v1 = func_02028120(a1);
    return (s32) (((s64) v1 * a0 + 0x800) >> 12);
}

void func_ov005_02164c20(struct Unk020b2748 *a0) {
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

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            v2 = a0->mUnk_214;
            func_02044980(a0->mUnk_9c);
            v3 = func_01ffdb08(v2->mUnk_00);
            v4 = func_01ffdb08(a0->mUnk_214->mUnk_00);
            v5 = a0->mUnk_94;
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
    s32 *v9;
    Vec3 b0;

    v2 = func_01ffdb08(*(s16 *) a0->mUnk_214);
    *(Vec3 *) &a0->mUnk_30 = a0->mUnk_bc;
    *(struct Unkov005_02164b18Y *) &a0->mUnk_3c = *(struct Unkov005_02164b18Y *) &a0->mUnk_c8;
    if (a0->mUnk_18c == 0) {
        return;
    }
    b0 = *(Vec3 *) ((u8 *) data_02159e94->mUnk_1c + 0x48);
    func_01ff832c(data_ov005_02165f7c - data_ov005_02165f78, &b0, &a0->mUnk_bc, (Vec3 *) &a0->mUnk_18c->mUnk_30);
    a0->mUnk_18c->mUnk_34 = 0;
    v8 = func_ov005_02164b18_inline(data_ov005_02165f70, v2);
    v9 = &a0->mUnk_18c->mUnk_24;
    v9[0] = v8;
    v9[1] = v8;
    v9[2] = v8;
}

static inline void func_ov005_02164a3c_inline(struct Unk020c93d4 *a0, struct NNSG3dResFileHeader *a1) {
    func_020c93d4(a0, a1);
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 0x1000;
}

void func_ov005_02164a3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unkov005_0216483cB *v1;
    u8 b0[68];

    func_020a7924(a0, 0x6f);
    a0->mUnk_1f4 = (s32(*)()) func_ov005_0216483c;
    a0->mUnk_1f8 = (s32(*)()) func_ov005_021640a8;
    a0->mUnk_1f0 = (s32(*)()) func_ov005_021649e0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x24);
    v1 = (struct Unkov005_0216483cB *) a0->mUnk_214;
    v1->mUnk_00 = -1;
    v1->mUnk_20 = 0;
    v1->mUnk_1c = 0;
    func_020782bc((NNSG3dResMdl *) a0->mUnk_1c->mUnk_08, 1, 0x1f0000);
    func_020ca944((struct Unk020ca944 *) a0, a1, 1);
    func_0205ece8(b0, 0x40, data_ov005_02165f5c, a0->mUnk_1ec);
    func_ov005_02164a3c_inline(a0->mUnk_78, GetFileEntryByIndex(func_0207e0d0(b0), 0));
}

void func_ov005_021649e0(struct Unkov005_021649e0 *a0, s32 a1, s32 a2) {
    struct Unkov005_021649e0B *v1;
    s32 v2;
    struct Unk02111fc4 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    v1 = a0->mUnk_214;
    v2 = v1->mUnk_20;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00 : 0;
    func_02081174((s32) v5, v2);
    v1->mUnk_20 = 0;
}

s32 func_ov005_02164960(struct Unk021249c8 *a0, struct Unkov005_02164960 *a1, struct Unkov005_02164960B *a2) {
    struct Unk020bcfb0 *v1;

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    if (func_02044980(((struct Unk020b2748 *) a0)->mUnk_9c) != 0 && (data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        a1->mUnk_00 = v1->mUnk_04;
        a1->mUnk_04 = v1->mUnk_08;
        a1->mUnk_08 = v1->mUnk_0c;
        a2->mUnk_00 = v1->mUnk_10;
        a2->mUnk_04 = v1->mUnk_14;
        a2->mUnk_08 = v1->mUnk_18;
        return 1;
    }
    return 0;
}

static inline s32 func_ov005_0216483c_inline2(s32 a0, struct Unk02027b28 *a1) {
    s32 v1;

    v1 = func_02028120(a1);
    return (s32) (((s64) v1 * a0 + 0x800) >> 12);
}

void func_ov005_0216483c(struct Unk020a7470 *a0) {
    struct Unkov005_0216483cB *v2;
    s32 v8;
    Vec3 b0;
    Vec3 *v9;

    switch (a0->mUnk_90) {
        case 0:
            return;
        case 3:
            a0->mUnk_a8 = 0;
            return;
        case 2:
            v2 = (struct Unkov005_0216483cB *) a0->mUnk_214;
            func_020a7470(a0);
            v2->mUnk_00 = func_020c2b8c(-1);
            a0->mUnk_120 = func_ov005_0216483c_inline(data_ov005_02165f3c,
                                                      func_02028120((struct Unk02027b28 *) func_01ffdb08(
                                                          ((struct Unkov005_0216483cB *) a0->mUnk_214)->mUnk_00)));
            v8 = func_ov005_0216483c_inline2(data_ov005_02165f48, (struct Unk02027b28 *) func_01ffdb08(v2->mUnk_00));
            a0->mUnk_24 = v8;
            a0->mUnk_28 = v8;
            a0->mUnk_2c = v8;
            v9 = (Vec3 *) &b0.x;
            v9->x = 0;
            v9->y = 0;
            v9->z = 0;
            v2->mUnk_20 = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x29, (struct Unk0208129c *) &b0);
            v2->mUnk_20->mUnk_14.mUnk_08 |= 2;
            v2->mUnk_1c = 0;
            return;
    }
}

void func_ov005_021646c8(struct Unk020b2748 *a0) {
    struct Unkov005_02164100B *v1;
    void *v2;
    s32 v4;
    Vec3 b8;
    Vec3 b20;

    v1 = (struct Unkov005_02164100B *) a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_01ffdb08(v1->mUnk_00);
    func_02027658(v2, &b20);
    b8 = data_02159e94->mUnk_1c->mUnk_30;
    v4 = VEC_Distance(&b8, &b20);
    v4 -= func_ov005_0216483c_inline(data_ov005_02165f38, func_02028120(v2));
    func_020b2748(a0, v4);
    {
        struct Unkov005_02165f50B b32 = {0x1000, 0, 0};

        func_020a7fdc(a0, &a0->mUnk_c8);
        b32.mUnk_00 = 0x1000;
        b32.mUnk_04 = 0;
        b32.mUnk_08 = 0;
        func_020c2be8(&a0->mUnk_c8, &b32, 0xc000);
        b32.mUnk_00 = 0;
        b32.mUnk_04 = 0;
        b32.mUnk_08 = 0x1000;
        func_020c2be8(&a0->mUnk_c8, &b32, 0x8000);
    }
    v1->mUnk_1c = 0;
    func_ov005_021646c8_inline(a0, v1->mUnk_1c);
}

static inline void func_ov005_02164100_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov005_02164100(struct Unk020b2748 *a0) {
    struct Unkov005_02164100B *v1;
    void *v2;
    s32 v10;
    s32 v11;
    s32 v13;
    s32 v14;
    s64 v15;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v32;
    Vec3 *v29;
    Vec3 *v30;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    struct Unkov005_02164100E *v44;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;

    v1 = (struct Unkov005_02164100B *) a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_01ffdb08(v1->mUnk_00);
    b32.x = 0;
    b32.y = 0;
    b32.z = 0x1000;
    func_02027658(v2, &b44);
    func_01ff832c(func_ov005_0216483c_inline(data_ov005_02165f38, func_02028120(v2)), &b32, &b44, &b20);
    func_020dc4bc((struct Unk020dc4bc *) func_02044980(0), a0->mUnk_bc, &b20, &b32);
    if (a0->mUnk_c0 <
        func_ov005_0216483c_inline(data_ov005_02165f3c,
                                   func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00)))) {
        a0->mUnk_c0 = func_ov005_0216483c_inline(
            data_ov005_02165f3c, func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00)));
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 5);
    }
    v10 = data_02159e94->mUnk_86;
    v11 = data_02159e94->mUnk_88 + 0x60 << 0xc;
    v13 = (v10 << 0xc) / 0x7f;
    v18 = v11 / 0xc0;
    func_020a7fdc(a0, &a0->mUnk_c8);
    b56.y = 0;
    b56.z = 0;
    b56.x = 0x1000;
    func_020c2be8(&a0->mUnk_c8, &b56, 0xc000);
    v14 = func_ov005_0216483c_inline(data_ov005_02165fa8, v13) + 0xb4000;
    b56.z = 0x1000;
    b56.x = 0;
    b56.y = 0;
    v15 = (v14 * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&a0->mUnk_c8, &b56, (u16) ((v15 >> 32) >> 0xc));
    v19 = data_ov005_02165f44 + func_ov005_0216483c_inline(v18, data_ov005_02165f40 - data_ov005_02165f44);
    b56.x = 0x1000;
    b56.y = 0;
    b56.z = 0;
    v20 = (v19 * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&a0->mUnk_c8, &b56, (u16) ((v20 >> 32) >> 0xc));
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        func_ov005_02164100_inline(&b68, a0->mUnk_c8.mUnk_18, a0->mUnk_c8.mUnk_1c, a0->mUnk_c8.mUnk_20);
        v29 = &v1->mUnk_04;
        v30 = &v1->mUnk_10;
        v32 = func_ov005_02164b18_inline(data_ov005_02165f48, v2);
        func_01ff832c((((s64) v32 << 0xc) + 0x800) >> 12, &b68, (Vec3 *) a0->mUnk_bc, v29);
        v34 = a0->mUnk_c8.mUnk_14;
        v33 = a0->mUnk_c8.mUnk_10;
        v35 = a0->mUnk_c8.mUnk_0c;
        b80.y = v33;
        b80.y = -v33;
        b80.x = v35;
        b80.x = -v35;
        b80.z = v34;
        b80.z = -v34;
        func_01ff832c(0x1000, &b80, v29, v30);
        v36 = func_ov005_02162878(v29, v30);
        func_ov005_021626fc(v36);
        v1->mUnk_1c = v1->mUnk_1c + 2;
        if (v1->mUnk_1c > 0x1f) {
            v1->mUnk_1c = 0x1f;
        }
        func_ov005_021646c8_inline(a0, v1->mUnk_1c);
        func_0208b5c4((struct Unk0208ad24 *) (&a0->mUnk_190), 6);
        if (v36 == 0) {
            v1->mUnk_20->mUnk_1c |= 2;
            return;
        }
        b116.x = 0;
        b116.y = 0;
        b116.z = 0x1000;
        func_02027658(v2, &b104);
        b104.z += func_ov005_0216483c_inline(data_ov005_02165f4c, func_02028120(v2));
        func_0200b634(&b92, v29, v30, &b104, &b116);
        v1->mUnk_20->mUnk_1c &= ~2;
        v44 = v1->mUnk_20;
        v44->mUnk_20 = b92.x + (*v44->mUnk_18)->mUnk_04;
        v44->mUnk_24 = b92.y + (*v44->mUnk_18)->mUnk_08;
        v44->mUnk_28 = b92.z + (*v44->mUnk_18)->mUnk_0c;
        v1->mUnk_20->mUnk_54 = (s16) func_02028120(v2);
        func_0208f034(2, &b92);
    } else {
        v1->mUnk_1c = v1->mUnk_1c - 2;
        if (v1->mUnk_1c < 0) {
            v1->mUnk_1c = 0;
        }
        func_ov005_021646c8_inline(a0, v1->mUnk_1c);
        v1->mUnk_20->mUnk_1c |= 2;
    }
}

s32 data_ov005_02165f7c = 0x2800;
s32 data_ov005_02165f80 = 0x1c3;
s32 data_ov005_02165f84 = 0x4cd;
