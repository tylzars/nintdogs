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

// non-matching: frame, regs, order: 24 words differ (first +0x0)
void func_ov005_02164c20(struct Unk020b2748 *a0) {
    s32 v1;
    struct Unkov005_021639d8 *v2;
    void *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov005_02164c20Z *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov005_02164c20Z b0;
    u8 b12[12];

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
            a0->mUnk_120 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
            func_02027658(v3, (struct Unk02027658 *) b12);
            v8 = &b0;
            v8->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
            v9 = VEC_Distance((Vec3 *) v8, (Vec3 *) b12);
            v10 = data_ov005_02165f7c;
            v11 = func_02028120(v3);
            func_020b2748(a0, (struct Unkov003_0218927cY *) (v9 - (s32) (((s64) v10 * v11 + 0x800) >> 12)));
            func_ov005_02164f14(a0);
            return;
        case 3:
            func_ov005_02164d60(a0);
            return;
    }
}

// non-matching: size: 4 bytes larger (0x10c vs 0x108); 41 words differ (first +0x8)
void func_ov005_02164b18(s32 a0) {
    struct Unk020285d8B *v1;
    void *v2;
    struct Unk0206ab00 *v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 b0[12];

    v1 = (struct Unk020285d8B *) (a0 + 0xbc);
    v2 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x214)));
    *(struct Unkov005_02164b18Z *) ((u8 *) a0 + 0x30) = *(struct Unkov005_02164b18Z *) ((u8 *) v1);
    *(struct Unkov005_02164b18Y *) ((u8 *) a0 + 0x3c) = *(struct Unkov005_02164b18Y *) ((u8 *) a0 + 0xc8);
    if (*(s32 *) ((u8 *) a0 + 0x18c) == 0) {
        return;
    }
    v3 = (struct Unk0206ab00 *) ((s32) b0);
    *(struct Unkov005_02164b18Z *) ((u8 *) v3) =
        *(struct Unkov005_02164b18Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x48);
    func_01ff832c(
        (struct Unkov003_0218927cY *) (*(s32 *) ((u8 *) &data_ov005_02165f7c) - *(s32 *) ((u8 *) data_ov005_02165f78)),
        v3, v1, (struct Unk020285d8B *) (*(s32 *) ((u8 *) a0 + 0x18c) + 0x30));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18c) + 0x34) = 0;
    v4 = *(s32 *) ((u8 *) data_ov005_02165f70);
    v5 = func_02028120(v2);
    v6 = (s64) v5 * v4;
    v7 = *(s32 *) ((u8 *) a0 + 0x18c);
    v8 = (u32) ((s32) v6 + 0x800) >> 0xc | (s32) ((v6 + 0x800) >> 32) << 0x14;
    *(s32 *) ((u8 *) v7 + 0x24) = v8;
    v9 = v7 + 0x24;
    *(s32 *) ((u8 *) v9 + 4) = v8;
    *(s32 *) ((u8 *) v9 + 8) = v8;
}

// non-matching: size: 4 bytes larger (0xe0 vs 0xdc); 17 words differ (first +0x40)
void func_ov005_02164a3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unkov005_02164a3cC *v1;
    struct Unk020c93d4 *v2;
    u8 b0[68];

    func_020a7924(a0, 0x6f);
    a0->mUnk_1f4 = (s32(*)()) func_ov005_0216483c;
    a0->mUnk_1f8 = (s32(*)()) func_ov005_021640a8;
    a0->mUnk_1f0 = (s32(*)()) func_ov005_021649e0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x24);
    v1 = (struct Unkov005_02164a3cC *) a0->mUnk_214;
    v1->mUnk_00 = -1;
    v1->mUnk_20 = 0;
    v1->mUnk_1c = 0;
    func_020782bc((struct Unk020780c4 *) a0->mUnk_1c->mUnk_08, 1, 0x1f0000);
    func_020ca944((struct Unk020ca944 *) a0, a1, 1);
    func_0205ece8(b0, 0x40, data_ov005_02165f5c, a0->mUnk_1ec);
    v2 = a0->mUnk_78;
    func_020c93d4(v2, GetFileEntryByIndex(func_0207e0d0(b0), 0));
    v2->mUnk_00 = 0;
    v2->mUnk_08 = 0x1000;
}

void func_ov005_021649e0(struct Unkov005_021649e0 *a0, s32 a1, s32 a2) {
    struct Unkov005_021649e0B *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    v1 = a0->mUnk_214;
    v2 = v1->mUnk_20;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    func_02081174((s32) v5, v2);
    v1->mUnk_20 = 0;
}

// non-matching: size: 4 bytes smaller (0x7c vs 0x80); 7 words differ (first +0x4)
s32 func_ov005_02164960(struct Unk021249c8 *a0, struct Unkov005_02164960 *a1, struct Unkov005_02164960B *a2) {
    struct Unk020bcfb0 *v1;

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    if (func_02044980() == 0 || (data_02159e94->mUnk_84 & 1) == 0) {
        return 0;
    }
    a1->mUnk_00 = v1->mUnk_04;
    a1->mUnk_04 = v1->mUnk_08;
    a1->mUnk_08 = v1->mUnk_0c;
    a2->mUnk_00 = v1->mUnk_10;
    a2->mUnk_04 = v1->mUnk_14;
    a2->mUnk_08 = v1->mUnk_18;
    return 1;
}

// non-matching: size: 4 bytes smaller (0x120 vs 0x124); 39 words differ (first +0x24)
void func_ov005_0216483c(struct Unk020a7470 *a0) {
    s32 v1;
    struct Unkov005_0216483cB *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0215a070 *v7;
    s32 v8;
    struct Unkov005_0216483cZ *v9;
    struct Unkov005_0216483cZ *v10;
    struct Unk0215a070 *v11;
    struct Unk02081174 *v12;
    struct Unkov005_0216483cZ b0;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    if (v1 == 2) {
        v2 = (struct Unkov005_0216483cB *) a0->mUnk_214;
        func_020a7470(a0);
        v2->mUnk_00 = func_020c2b8c(-1);
        v3 = data_ov005_02165f3c;
        v4 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00));
        a0->mUnk_120 = (s32) (((s64) v3 * v4 + 0x800) >> 12);
        v5 = data_ov005_02165f48;
        v6 = func_02028120((struct Unk02027b28 *) func_01ffdb08(v2->mUnk_00));
        v7 = 0;
        v8 = (s32) (((s64) v6 * v5 + 0x800) >> 12);
        a0->mUnk_24 = v8;
        a0->mUnk_28 = v8;
        v9 = &b0;
        a0->mUnk_2c = v8;
        v9->mUnk_00 = v7;
        v9->mUnk_04 = v7;
        v9->mUnk_08 = v7;
        v10 = &b0;
        v11 = data_0215a070;
        if (v11) {
            v7 = v11->mUnk_00.mUnk_00;
        }
        v2->mUnk_20 = func_0208129c(v7, 0x29, (struct Unk0208129c *) v10);
        v12 = v2->mUnk_20;
        v12->mUnk_14.mUnk_08 = v12->mUnk_14.mUnk_08 | 2;
        v2->mUnk_1c = 0;
        return;
    }
    if (v1 == 3) {
        a0->mUnk_a8 = 0;
    }
}

// non-matching: frame, regs, order: 42 words differ (first +0x4)
void func_ov005_021646c8(struct Unk020b2748 *a0) {
    struct Unkov005_02164100B *v1;
    void *v2;
    struct Unkov005_021646c8Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020780c4 *v8;
    s32 v9;
    s32 v10;
    struct Unkov005_021646c8Z b8;
    u8 b20[12];
    struct Unkov005_021646c8Y b32;

    v1 = (struct Unkov005_02164100B *) a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_01ffdb08(v1->mUnk_00);
    func_02027658(v2, (struct Unk02027658 *) b20);
    v3 = &b8;
    v3->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v4 = VEC_Distance((Vec3 *) v3, (Vec3 *) b20);
    v5 = data_ov005_02165f38;
    v6 = func_02028120(v2);
    func_020b2748(a0, (struct Unkov003_0218927cY *) (v4 - (s32) (((s64) v5 * v6 + 0x800) >> 12)));
    b32.mUnk_00 = data_ov005_02165f50.mUnk_00;
    func_020a7fdc(a0, &a0->mUnk_c8);
    b32.mUnk_00.mUnk_00 = 0x1000;
    b32.mUnk_00.mUnk_04 = 0;
    b32.mUnk_00.mUnk_08 = 0;
    func_020c2be8(&a0->mUnk_c8, &b32, 0xc000);
    b32.mUnk_00.mUnk_00 = 0;
    b32.mUnk_00.mUnk_04 = 0;
    b32.mUnk_00.mUnk_08 = 0x1000;
    func_020c2be8(&a0->mUnk_c8, &b32, 0x8000);
    v1->mUnk_1c = 0;
    v7 = v1->mUnk_1c;
    v8 = a0->mUnk_1c->mUnk_08;
    v9 = NNS_G3dGetResDictIdxByName((u8 *) v8 + (v8->mUnk_08 + 4), (u32 *) data_ov005_02165e48);
    v10 = NNS_G3dGetResDictIdxByName((u8 *) v8 + (v8->mUnk_08 + 4), (u32 *) data_ov005_02165e58);
    NNS_G3dMdlSetMdlAlpha((NNSG3dResMdl *) v8, v9, v7);
    NNS_G3dMdlSetMdlAlpha((NNSG3dResMdl *) v8, v10, v7);
}

// non-matching: frame, pool, regs, order: 292 words differ (first +0x4)
void func_ov005_02164100(struct Unk020b2748 *a0) {
    struct Unkov005_02164100B *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0203b934_108 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s64 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v21;
    struct Unk020780c4 *v22;
    s32 v23;
    s32 v24;
    struct Unkov005_02164100E *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    struct Unkov005_02164100C *v29;
    struct Unkov005_02164100D *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    struct Unk020780c4 *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    struct Unkov005_02164100E *v43;
    struct Unkov005_02164100E *v44;
    struct Unkov005_02164100E *v45;
    u8 b20[12];
    struct Unkov005_02164100Z b32;
    u8 b44[12];
    struct Unkov005_02164100Y b56;
    struct Unkov005_02164100X b68;
    struct Unkov005_02164100W b80;
    struct Unkov005_02164100V b92;
    struct Unkov005_02164100U b104;
    struct Unkov005_02164100T b116;

    v1 = (struct Unkov005_02164100B *) a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_01ffdb08(v1->mUnk_00);
    b32.mUnk_08 = 0x1000;
    b32.mUnk_00 = 0;
    b32.mUnk_04 = 0;
    func_02027658(v2, (struct Unk02027658 *) b44);
    v3 = data_ov005_02165f38;
    v4 = func_02028120(v2);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v3 * v4 + 0x800) >> 12)), (struct Unk0206ab00 *) (&b32),
                  (struct Unk020285d8B *) b44, (struct Unk020285d8B *) b20);
    func_020dc4bc((struct Unk020dc4bc *) func_02044980(0), a0->mUnk_bc, b20, &b32);
    v5 = data_ov005_02165f3c;
    v6 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00));
    if (a0->mUnk_c0 < (s32) (((s64) v5 * v6 + 0x800) >> 12)) {
        v7 = data_ov005_02165f3c;
        v8 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00));
        a0->mUnk_c0 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
    }
    if ((data_02159e94->mUnk_84 & 2) != 0) {
        func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
    }
    v9 = data_02159e94;
    v10 = v9->mUnk_86;
    v11 = v9->mUnk_88 + 0x60 << 0xc;
    func_020a7fdc(a0, &a0->mUnk_c8);
    b56.mUnk_04 = 0;
    b56.mUnk_08 = 0;
    b56.mUnk_00 = 0x1000;
    func_020c2be8(&a0->mUnk_c8, &b56, 0xc000);
    v12 = data_ov005_02165fa8;
    v13 = (v10 << 0xc) / 0x7f;
    v14 = (s32) (((s64) v12 * v13 + 0x800) >> 12) + 0xb4000;
    b56.mUnk_08 = 0x1000;
    b56.mUnk_00 = 0;
    b56.mUnk_04 = 0;
    v15 = ((s64) v14 * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&a0->mUnk_c8, &b56, (u16) ((s32) (v15 >> 32) >> 0xc));
    v16 = data_ov005_02165f44;
    v17 = data_ov005_02165f40 - v16;
    b56.mUnk_00 = 0x1000;
    v18 = v11 / 0xc0;
    v19 = v16 + (s32) (((s64) v18 * v17 + 0x800) >> 12);
    b56.mUnk_04 = 0;
    b56.mUnk_08 = 0;
    v20 = ((s64) v19 * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&a0->mUnk_c8, &b56, (u16) ((s32) (v20 >> 32) >> 0xc));
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        v1->mUnk_1c = v1->mUnk_1c - 2;
        if (v1->mUnk_1c < 0) {
            v1->mUnk_1c = 0;
        }
        v21 = v1->mUnk_1c;
        v22 = a0->mUnk_1c->mUnk_08;
        v23 = NNS_G3dGetResDictIdxByName((u8 *) v22 + (v22->mUnk_08 + 4), (u32 *) data_ov005_02165e48);
        v24 = NNS_G3dGetResDictIdxByName((u8 *) v22 + (v22->mUnk_08 + 4), (u32 *) data_ov005_02165e58);
        NNS_G3dMdlSetMdlAlpha((NNSG3dResMdl *) v22, v23, v21);
        NNS_G3dMdlSetMdlAlpha((NNSG3dResMdl *) v22, v24, v21);
        v25 = v1->mUnk_20;
        v25->mUnk_1c = v25->mUnk_1c | 2;
        return;
    }
    v26 = a0->mUnk_c8.mUnk_20;
    v27 = data_ov005_02165f48;
    v28 = a0->mUnk_c8.mUnk_1c;
    b68.mUnk_00 = a0->mUnk_c8.mUnk_18;
    b68.mUnk_04 = v28;
    b68.mUnk_08 = v26;
    v29 = &v1->mUnk_04;
    v30 = &v1->mUnk_10;
    v31 = func_02028120(v2);
    v32 = (s32) (((s64) v31 * v27 + 0x800) >> 12);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) ((((s64) v32 << 0xc) + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b68), (struct Unk020285d8B *) a0->mUnk_bc, (struct Unk020285d8B *) v29);
    v33 = a0->mUnk_c8.mUnk_10;
    v34 = a0->mUnk_c8.mUnk_14;
    v35 = a0->mUnk_c8.mUnk_0c;
    b80.mUnk_04 = v33;
    b80.mUnk_04 = -v33;
    b80.mUnk_00 = v35;
    b80.mUnk_00 = -v35;
    b80.mUnk_08 = v34;
    b80.mUnk_08 = -v34;
    func_01ff832c((struct Unkov003_0218927cY *) 0x1000, (struct Unk0206ab00 *) (&b80), (struct Unk020285d8B *) v29,
                  (struct Unk020285d8B *) v30);
    v36 = func_ov005_02162878(v29, v30);
    func_ov005_021626fc(v36);
    v1->mUnk_1c = v1->mUnk_1c + 2;
    if (v1->mUnk_1c > 0x1f) {
        v1->mUnk_1c = 0x1f;
    }
    v37 = v1->mUnk_1c;
    v38 = a0->mUnk_1c->mUnk_08;
    v39 = NNS_G3dGetResDictIdxByName((u8 *) v38 + (v38->mUnk_08 + 4), (u32 *) data_ov005_02165e48);
    v40 = NNS_G3dGetResDictIdxByName((u8 *) v38 + (v38->mUnk_08 + 4), (u32 *) data_ov005_02165e58);
    NNS_G3dMdlSetMdlAlpha((NNSG3dResMdl *) v38, v39, v37);
    NNS_G3dMdlSetMdlAlpha((NNSG3dResMdl *) v38, v40, v37);
    func_0208b5c4((struct Unk0208b5c4Z *) (&a0->mUnk_190), 6);
    if (v36 != 0) {
        b116.mUnk_00 = 0;
        b116.mUnk_04 = 0;
        b116.mUnk_08 = 0x1000;
        func_02027658(v2, (struct Unk02027658 *) (&b104));
        v41 = data_ov005_02165f4c;
        v42 = func_02028120(v2);
        b104.mUnk_08 = b104.mUnk_08 + (s32) (((s64) v41 * v42 + 0x800) >> 12);
        func_0200b634(&b92, v29, v30, &b104, &b116);
        v43 = v1->mUnk_20;
        v43->mUnk_1c = v43->mUnk_1c & ~2;
        v44 = v1->mUnk_20;
        v44->mUnk_20 = b92.mUnk_00 + (*v44->mUnk_18)->mUnk_04;
        v44->mUnk_24 = b92.mUnk_04 + (*v44->mUnk_18)->mUnk_08;
        v44->mUnk_28 = b92.mUnk_08 + (*v44->mUnk_18)->mUnk_0c;
        v1->mUnk_20->mUnk_54 = (s16) func_02028120(v2);
        func_0208f034(2, &b92);
        return;
    }
    v45 = v1->mUnk_20;
    v45->mUnk_1c = v45->mUnk_1c | 2;
}
