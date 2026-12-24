#include "code_020af390.h"
#include "animation_lookup.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020aa73c.h"
#include "code_020ab418.h"
#include "code_020ae108.h"
#include "code_020aedfc.h"
#include "code_020b182c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_0203ec80.h"
#include "main/code_020b0180.h"
#include "main/code_020ca3a8.h"

// non-matching: size, frame: 8 bytes smaller (0x27c vs 0x284); 71 words differ (first +0x4)
s32 func_020afc84(struct Unk020abcfc *a0, s32 a1, u8 *a2, u8 *a3, s32 a4, s32 (*a5)(), s32 (*a6)(), s32 (*a7)(),
                  s32 (*a8)(), s32 (*a9)()) {
    s32 v1;
    struct Unk020afc84Z *v2;
    s32 v3;
    u8 *v4;
    u8 *v5;
    s32 v6;
    s16 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    struct Unk020afc84Y *v12;
    s32 v13;
    void *v14;
    s32 v15;
    s32 v16;
    struct Unk020afc84X *v17;
    s32 v18;
    struct Unk020afc84Z b12;
    struct Unk020afc84Y b24;
    u8 b36[48];
    struct Unk020afc84X b84;

    v1 = 0;
    v2 = &b12;
    v2->mUnk_00 = v1;
    v2->mUnk_04 = v1;
    v2->mUnk_08 = v1;
    v3 = a0->mUnk_90;
    v4 = a2;
    v5 = a3;
    if (v3 != 0 && v3 != 2 && v3 != 6 && v3 != 8) {
        v6 = a1 * 3;
        v7 = 0;
        v8 = 0;
        do {
            v9 = func_01ffdb08(v7);
            v10 = a0->mUnk_98;
            if (v9 != 0 && v7 != v10 && func_02034e14(v9) == 0) {
                v11 = func_020b1f88(v9, &a0->mUnk_b0.mUnk_0c, a1, &b12);
                if (v11 != 0) {
                    a0->mUnk_16c = a0->mUnk_16c | (1 << v7 + 3);
                }
                if (v11 != 0) {
                    v1 = 1;
                }
                if (func_020344e8(v9) != 0 && a0->mUnk_a2 == 0 && (a0->mUnk_16c & 7) == 0 &&
                    func_020b1ddc(v9, &a0->mUnk_b0.mUnk_0c, v6, &b12) != 0) {
                    a0->mUnk_16c = a0->mUnk_16c | (1 << v7);
                    a9(a0, v7);
                    v1 = 1;
                }
                if (a0->mUnk_90 == 4 || a0->mUnk_8a == 4) {
                    b12.mUnk_00 = v8;
                    b12.mUnk_04 = v8;
                    b12.mUnk_08 = v8;
                }
            }
            v7++;
        } while (v7 < 3);
        if (v1 != 0) {
            a5(a0, &b12);
        }
    }
    if (a0->mUnk_90 == 1 && a0->mUnk_8a != 4) {
        v12 = &b24;
        v13 = 0;
        v12->mUnk_00 = v13;
        v12->mUnk_04 = v13;
        v12->mUnk_08 = v13;
        if (a7 != 0) {
            v14 = b36;
            if (func_020b0180(a0, v4, v5, v12, v14) != 0) {
                a7(a0, &b24, v14);
            }
        } else {
            v15 = a0->mUnk_b0.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
            if (v15 < a1) {
                b24.mUnk_04 = b24.mUnk_04 + (a1 - v15);
                v13 = 1;
            }
            if (v13 != 0) {
                a6(a0, &b24);
            }
        }
    }
    v16 = a0->mUnk_90;
    if (v16 != 1) {
        return v16;
    }
    v17 = &b84;
    v17->mUnk_00 = 0;
    v17->mUnk_04 = 0;
    v17->mUnk_08 = 0;
    v18 = func_020b1bec(&a0->mUnk_b0.mUnk_0c, a1, a4, (struct Unk020b1bec *) v17, (struct Unk020b1becB *) (&b12));
    if (v18 == 0) {
        return v18;
    }
    return a8(a0, &b84);
}

s32 func_020afc54(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 0, -1, -1) != 0;
}

s32 func_020afc24(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 2, -1, -1) != 0;
}

s32 func_020afbf4(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 3, -1, -1) != 0;
}

s32 func_020afbc4(struct Unk021249c8 *a0) {
    return func_020a742c(a0, 1, -1, -1) != 0;
}

// non-matching: size: 4 bytes smaller (0x6c vs 0x70); 9 words differ (first +0x24)
s32 func_020afb54(struct Unk021249c8 *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 4, a1, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a1);
    if (a0->mUnk_8c.mUnk_04 == 6) {
        func_0202706c(v1, 0x2a);
    } else {
        func_0202706c(v1, 0x25);
    }
    return 1;
}

// non-matching: size: 4 bytes smaller (0x50 vs 0x54); 7 words differ (first +0x1c)
s32 func_020afb00(struct Unk021249c8 *a0) {
    if (func_020a742c(a0, 5, a0->mUnk_8c.mUnk_0c, -1) == 0) {
        return 0;
    }
    if (a0->mUnk_8c.mUnk_04 == 8) {
        func_0202706c((struct Unk0200cf88 *) func_01ffdb08(a0->mUnk_8c.mUnk_0c), 0x2d);
    }
    return 1;
}

s32 func_020afa9c(struct Unk021249c8 *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 8, a0->mUnk_8c.mUnk_0c, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_0202706c(v1, 0x2b);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020afa38(struct Unk021249c8 *a0, s32 a1) {
    void *v1;

    if (func_020a742c(a0, 8, a0->mUnk_8c.mUnk_0c, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_0202706c(v1, 0x2c);
    func_020274e0(v1, a1);
    return 1;
}

s32 func_020af9d8(struct Unk021249c8 *a0, s32 a1, s32 a2) {
    void *v1;

    if (func_020a742c(a0, 6, a2, -1) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a2);
    func_0202706c(v1, 0x29);
    func_020274e0(v1, a1);
    return 1;
}

// non-matching: sched: 4 words differ (first +0x78)
s32 func_020af930(struct Unk021249c8 *a0, s32 a1, s32 a2) {
    void *v1;
    void *v2;

    if (func_020a742c(a0, 7, a0->mUnk_8c.mUnk_0c, a2) == 0) {
        return 0;
    }
    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    v2 = func_01ffdb08(a2);
    func_0202706c(v1, 0x26);
    func_0202706c(v2, 0x26);
    func_020274e0(v1, a1);
    func_020274e0(v2, a1);
    func_0202749c(v1, (s8) a2);
    func_0202749c(v2, (s8) a0->mUnk_8c.mUnk_0c);
    return 1;
}

// non-matching: size, frame: 40 bytes larger (0x250 vs 0x228); 103 words differ (first +0x0)
void func_020af708(s32 a0, void *a1, s32 a2) {
    struct Unk020af708Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    struct Unk020af708Y *v6;
    u32 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s32 v12;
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
    u8 b0[12];
    struct Unk020af708X b12;
    u8 b24[48];
    u8 b72[48];
    u8 b120[48];
    u8 b168[48];
    u8 b216[48];

    v1 = *(struct Unk020af708Y **) ((u8 *) *(s32 *) ((u8 *) &data_027c0b64) + 0x214);
    VEC_Subtract((Vec3 *) (&v1[a2 + 1]), (Vec3 *) (&v1[a2]), (Vec3 *) b0);
    v2 = *(s32 *) ((u8 *) b0 + 8);
    v3 = VEC_Mag((Vec3 *) b0);
    v4 = *(s32 *) ((u8 *) b0);
    v5 = (s64) v2 * v2;
    v6 = &v1[a2];
    v7 = (s32) v5 + 0x800;
    v8 = (s32) ((v5 + 0x800) >> 32);
    v9 = (s64) v4 * v4;
    v10 = (v7 >> 0xc) | (v8 << 0x14);
    v11 = (u32) ((s32) v9 + 0x800) >> 0xc | (s32) ((v9 + 0x800) >> 32) << 0x14;
    b12.mUnk_00 = v6->mUnk_00;
    v12 = func_020682a4(*(s32 *) ((u8 *) b0 + 4), FX_Sqrt(v10 + v11));
    v13 = v12 >> 0x1f;
    v14 = (u64) v12 * 0x60db9391;
    v15 = func_020682a4(*(s32 *) ((u8 *) b0), *(s32 *) ((u8 *) b0 + 8));
    v16 = v15 >> 0x1f;
    v17 = -(u16) ((s32) ((((s64) (v13 * 0x60db9391 + (v12 * 0x28be + (s32) (v14 >> 32))) << 32 | (u32) (s32) v14) +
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
    v24 = b120;
    if (v19 <= 0) {
        v16 = v20;
    }
    MTX_RotX43_(v24, v22, v23);
    MTX_RotY43_(b168, *(s16 *) ((u8 *) data_02124e64 + (v20 >> 4 << 1 << 1)),
                *(s16 *) ((u8 *) data_02124e64 + ((v20 >> 4 << 1) + 1 << 1)));
    MTX_RotZ43_(b216, *(s16 *) ((u8 *) data_02124e64 + ((u16) v16 >> 4 << 1 << 1)),
                *(s16 *) ((u8 *) data_02124e64 + (((u16) v16 >> 4 << 1) + 1 << 1)));
    func_01ff810c(b120, b168, b24);
    v25 = b24;
    func_01ff810c(b216, v25, v25);
    MTX_Scale43_(b72, 0x1000, 0x1000, func_02067ca0(v3, 0x2000));
    MI_Copy48B(b24, a1);
    func_01ff810c(b72, a1, a1);
    *(s32 *) ((u8 *) a1 + 0x24) = *(s32 *) ((u8 *) &b12);
    *(s32 *) ((u8 *) a1 + 0x28) = *(s32 *) ((u8 *) &b12 + 4);
    *(s32 *) ((u8 *) a1 + 0x2c) = *(s32 *) ((u8 *) &b12 + 8);
}

void func_020af6f8(s32 a0, void *a1) {
    func_020af708(a0, a1, 0);
}

void func_020af6e8(s32 a0, void *a1) {
    func_020af708(a0, a1, 1);
}

void func_020af6d8(s32 a0, void *a1) {
    func_020af708(a0, a1, 2);
}

void func_020af6c8(s32 a0, void *a1) {
    func_020af708(a0, a1, 3);
}

void func_020af6b8(s32 a0, void *a1) {
    func_020af708(a0, a1, 4);
}

void func_020af6a8(s32 a0, void *a1) {
    func_020af708(a0, a1, 5);
}

void func_020af698(s32 a0, void *a1) {
    func_020af708(a0, a1, 6);
}

void func_020af688(s32 a0, void *a1) {
    func_020af708(a0, a1, 7);
}

void func_020af678(s32 a0, void *a1) {
    func_020af708(a0, a1, 8);
}

void func_020af668(s32 a0, void *a1) {
    func_020af708(a0, a1, 9);
}

void func_020af650(struct Unk020af650 *a0, struct Unk021399dc *a1) {
    a1->mUnk_00 = a0->mUnk_214->mUnk_0c;
}

// non-matching: size: 4 bytes larger (0x2c4 vs 0x2c0); 45 words differ (first +0x18)
void func_020af390(struct Unk020aaa80 *a0, s32 *a1) {
    s32 v4;
    s32 v3;
    s16 v2;
    struct Unk020af390Y *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x4e);
    a0->mUnk_1f4 = (s32(*)()) func_020af22c;
    a0->mUnk_1f8 = (s32(*)()) func_020ae4c0;
    a0->mUnk_1f0 = (s32(*)()) func_020af38c;
    a0->mUnk_1fc = (s32(*)()) func_020ae464;
    a0->mUnk_200 = (s32(*)()) func_020ae350;
    a0->mUnk_124 = 0x19a;
    a0->mUnk_a6 = 2;
    a0->mUnk_214 = func_020038a8(a1, (struct Unk02140fe8 *) 0x124);
    v1 = (struct Unk020af390Y *) a0->mUnk_214;
    v2 = 0;
    v3 = 0;
    do {
        v1->mUnk_00 = v3;
        v4 = v2 << 0xc;
        v2++;
        v1->mUnk_04 = v3;
        v1->mUnk_08 = -v4;
        *(s32 *) ((u8 *) v1 + 0x84) = v3;
        *(s32 *) ((u8 *) v1 + 0x88) = v3;
        *(s32 *) ((u8 *) v1 + 0x8c) = v3;
        v1++;
    } while (v2 < 0xb);
    if (a0) {
        a0->mUnk_24 = 0x1000;
        a0->mUnk_28 = 0x1000;
        a0->mUnk_2c = 0x1000;
    }
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c00c),
                  (s32(*)()) func_020af6f8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bffc),
                  (s32(*)()) func_020af6e8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c02c),
                  (s32(*)()) func_020af6d8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfdc),
                  (s32(*)()) func_020af6c8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfcc),
                  (s32(*)()) func_020af6b8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c01c),
                  (s32(*)()) func_020af6a8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c03c),
                  (s32(*)()) func_020af698);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfbc),
                  (s32(*)()) func_020af688);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfec),
                  (s32(*)()) func_020af678);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212c04c),
                  (s32(*)()) func_020af668);
}
