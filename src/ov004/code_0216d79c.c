#include "ov004/code_0216d79c.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_020a9a88.h"
#include "code_020aa73c.h"
#include "code_020bc788.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_0216caec.h"

void func_ov004_0216dd10(s32 a0, struct Unkov004_0216dd10 *a1) {
    struct Unk02027418 *v1;
    s32 v2;
    s32 v3;
    u8 b0[52];

    v1 = data_027c0b64;
    a1->mUnk_00 = v1->mUnk_b4;
    a1->mUnk_04 = v1->mUnk_b8;
    a1->mUnk_08 = v1->mUnk_bc;
    a1->mUnk_0c = v1->mUnk_c0;
    a1->mUnk_10 = v1->mUnk_c4;
    a1->mUnk_14 = v1->mUnk_c8;
    a1->mUnk_18 = v1->mUnk_cc;
    a1->mUnk_1c = v1->mUnk_d0;
    a1->mUnk_20 = v1->mUnk_d4;
    MTX_Scale43_(b0, 0x666, 0x666, 0x666);
    func_01ff810c(b0, a1, a1);
    v2 = v1->mUnk_b0;
    v3 = v1->mUnk_ac;
    a1->mUnk_24 = v1->mUnk_a8;
    a1->mUnk_28 = v3;
    a1->mUnk_2c = v2;
}

// non-matching: size, frame: 68 bytes larger (0x2d0 vs 0x28c); 115 words differ (first +0x0)
void func_ov004_0216da84(s32 a0, void *a1, s32 a2) {
    s32 v1;
    struct Unk02027b28 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    u32 v10;
    s32 v11;
    s64 v12;
    s32 v13;
    s64 v14;
    s32 v15;
    s32 v16;
    u16 v17;
    s64 v18;
    s32 v19;
    u16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    void *v24;
    void *v25;
    s32 v26;
    s32 v27;
    u8 b0[12];
    u8 b12[48];
    u8 b60[48];
    u8 b108[12];
    u8 b120[12];
    u8 b132[48];
    u8 b180[48];
    u8 b228[48];

    v1 = *(s32 *) ((u8 *) &data_027c0b64);
    v2 = (struct Unk02027b28 *) func_ov004_0216c5a8(*(s16 *) ((u8 *) v1 + 0xdc));
    func_020bd064((void *) (v1 + 0x88), a2, b108);
    func_020bd064((void *) (v1 + 0x88), a2 + 1, b120);
    VEC_Subtract((Vec3 *) b120, (Vec3 *) b108, (Vec3 *) b0);
    v3 = VEC_Mag((Vec3 *) b0);
    if (v2 == 0) {
        v4 = 0xc00;
    } else {
        v5 = func_02028120(v2);
        v6 = (u64) v5 * 0xc00;
        v4 = (u32) ((s32) v6 + 0x800) >> 0xc |
             (s32) ((((s64) ((v5 >> 0x1f) * 0xc00 + (v5 * 0 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) + 0x800) >> 32)
                 << 0x14;
    }
    v7 = *(s32 *) ((u8 *) b0 + 8);
    v8 = *(s32 *) ((u8 *) b0);
    v9 = (s64) v7 * v7;
    v10 = (s32) v9 + 0x800;
    v11 = (s32) ((v9 + 0x800) >> 32);
    v12 = (s64) v8 * v8;
    v13 = func_020682a4(*(s32 *) ((u8 *) b0 + 4),
                        FX_Sqrt(((v10 >> 0xc) | (v11 << 0x14)) +
                                ((u32) ((s32) v12 + 0x800) >> 0xc | (s32) ((v12 + 0x800) >> 32) << 0x14)));
    v14 = (u64) v13 * 0x60db9391;
    v15 = func_020682a4(*(s32 *) ((u8 *) b0), *(s32 *) ((u8 *) b0 + 8));
    v16 = v15 >> 0x1f;
    v17 = -(u16) ((s32) ((((s64) ((v13 >> 0x1f) * 0x60db9391 + (v13 * 0x28be + (s32) (v14 >> 32))) << 32 |
                           (u32) (s32) v14) +
                          0x80000000000) >>
                         32) >>
                  0xc);
    v18 = (u64) v15 * 0x60db9391;
    v19 = *(s32 *) ((u8 *) b0 + 4);
    v20 = (s32) ((((s64) (v16 * 0x60db9391 + (v15 * 0x28be + (s32) (v18 >> 32))) << 32 | (u32) (s32) v18) +
                  0x80000000000) >>
                 32) >>
          0xc;
    v21 = (v17 >> 4 << 1) + 1;
    if (v19 > 0) {
        v16 = -v20;
    }
    v22 = *(s16 *) ((u8 *) data_02124e64 + (v17 >> 4 << 1 << 1));
    v23 = *(s16 *) ((u8 *) data_02124e64 + (v21 << 1));
    v24 = b132;
    if (v19 <= 0) {
        v16 = v20;
    }
    MTX_RotX43_(v24, v22, v23);
    MTX_RotY43_(b180, *(s16 *) ((u8 *) data_02124e64 + (v20 >> 4 << 1 << 1)),
                *(s16 *) ((u8 *) data_02124e64 + ((v20 >> 4 << 1) + 1 << 1)));
    MTX_RotZ43_(b228, *(s16 *) ((u8 *) data_02124e64 + ((u16) v16 >> 4 << 1 << 1)),
                *(s16 *) ((u8 *) data_02124e64 + (((u16) v16 >> 4 << 1) + 1 << 1)));
    func_01ff810c(b132, b180, b12);
    v25 = b12;
    func_01ff810c(b228, v25, v25);
    MTX_Scale43_(b60, v4, v4, (u32) ((v3 << 0xb) + 0x800) >> 0xc | (s32) ((((s64) v3 << 0xb) + 0x800) >> 32) << 0x14);
    MI_Copy48B(b12, a1);
    func_01ff810c(b60, a1, a1);
    v26 = *(s32 *) ((u8 *) b108 + 8);
    v27 = *(s32 *) ((u8 *) b108 + 4);
    *(s32 *) ((u8 *) a1 + 0x24) = *(s32 *) ((u8 *) b108);
    *(s32 *) ((u8 *) a1 + 0x28) = v27;
    *(s32 *) ((u8 *) a1 + 0x2c) = v26;
}

s32 func_ov004_0216da70(struct Unkov004_0216d678 *a0) {
    return a0->mUnk_a4 != 0;
}

void func_ov004_0216da60(s32 a0, void *a1) {
    func_ov004_0216da84(a0, a1, 1);
}

void func_ov004_0216da50(s32 a0, void *a1) {
    func_ov004_0216da84(a0, a1, 2);
}

void func_ov004_0216da40(s32 a0, void *a1) {
    func_ov004_0216da84(a0, a1, 3);
}

void func_ov004_0216da30(s32 a0, void *a1) {
    func_ov004_0216da84(a0, a1, 4);
}

void func_ov004_0216da20(s32 a0, void *a1) {
    func_ov004_0216da84(a0, a1, 5);
}

void func_ov004_0216da10(s32 a0, void *a1) {
    func_ov004_0216da84(a0, a1, 6);
}

void func_ov004_0216da00(s32 a0, void *a1) {
    func_ov004_0216da84(a0, a1, 7);
}

struct Unk020aaa80 *func_ov004_0216d79c(struct Unk0207d42cB **a0, void *a1) {
    struct Unk020aaa80 *v1;
    struct Unkov004_0216d79cX b0;

    v1 = (struct Unk020aaa80 *) func_020caa6c(a0, (struct Unk02140fe8 *) 0xe4, a1);
    func_020ca750(v1, 0x39ce);
    func_020ca78c(v1, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1, 3);
    func_020ca4b0((struct Unk021249c8 *) v1, (s32(*)()) func_ov004_0216caec);
    v1->mUnk_a4 = 0;
    v1->mUnk_a8 = 0;
    v1->mUnk_ac = 0x6000;
    v1->mUnk_b0 = 0;
    func_020bd108((struct Unk020bd108 *) v1->mUnk_88, a0, 9, 0x99a);
    func_020bd080((struct Unk020bd080 *) v1->mUnk_88, (struct Unk020bd080B *) (&v1->mUnk_a8));
    func_020bcfc0(v1->mUnk_88, 0, &v1->mUnk_a8);
    b0.mUnk_00 = 0;
    b0.mUnk_08 = 0;
    b0.mUnk_04 = 0x5000;
    func_020bcfc0(v1->mUnk_88, 8, &b0);
    func_020bd010((struct Unk020bd010 *) v1->mUnk_88, 2);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de54),
                  (s32(*)()) func_ov004_0216dd10);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de74),
                  (s32(*)()) func_ov004_0216da60);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de84),
                  (s32(*)()) func_ov004_0216da50);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de34),
                  (s32(*)()) func_ov004_0216da40);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de24),
                  (s32(*)()) func_ov004_0216da30);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de64),
                  (s32(*)()) func_ov004_0216da20);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de94),
                  (s32(*)()) func_ov004_0216da10);
    func_020ca7d8(v1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov004_0216de44),
                  (s32(*)()) func_ov004_0216da00);
    return v1;
}
