#include "code_020a7924.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02044898.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a85bc.h"
#include "code_020b7674.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_0208bad4.h"
#include "main/code_020ca3a8.h"
#include "matrix_4x3_basic_2.h"

// non-matching: frame, order: 64 words differ (first +0x4)
void func_020a83c0(struct Unk021249c8 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020a883c b0;
    u8 b12[48];

    v1 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    if (v1 == 0) {
        return;
    }
    func_02027168((s32) v1, (struct Unk02027168 *) b12, 0xc);
    v2 = func_02034ca4(v1);
    switch (v2) {
        case 3:
            func_020a85bc((struct Unk020a85bc *) a0);
            return;
        case 2:
            func_020a883c(a0, &b0);
            if (a0->mUnk_164 != 0 && func_02033ec4(v1) != 0) {
                a0->mUnk_162 = 6;
            }
            a0->mUnk_164 = 0;
            break;
        case 0:
        case 1:
        default:
            func_020a8ac8(a0, func_01ffdb08(a0->mUnk_8c.mUnk_0c), &b0);
            func_01ff810c(a0->mUnk_130, b12, &a0->mUnk_c8);
            if (a0->mUnk_164 == 0 && func_02033ec4(v1) != 0) {
                a0->mUnk_162 = 6;
            }
            a0->mUnk_164 = 1;
            break;
    }
    v3 = a0->mUnk_162;
    if (v3 <= 0) {
        a0->mUnk_bc = b0.mUnk_00;
        if (a0->mUnk_188 != 0) {
            return;
        }
        func_02028188(v1);
        a0->mUnk_188 = 1;
        return;
    }
    a0->mUnk_162 = v3 - 1;
    v4 = a0->mUnk_170;
    v5 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - v4;
    a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 = v4 + (s32) ((((s64) v5 << 0xa) + 0x800) >> 12);
    v6 = a0->mUnk_174;
    v7 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 - v6;
    a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 = v6 + (s32) ((((s64) v7 << 0xa) + 0x800) >> 12);
    v8 = a0->mUnk_178;
    v9 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - v8;
    a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_08 = v8 + (s32) ((((s64) v9 << 0xa) + 0x800) >> 12);
}

// non-matching: regs, order: 57 words differ (first +0x5c)
void func_020a826c(struct Unk020a826c *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0206ab00 *v5;
    s64 v6;
    s32 v7;
    s32 v8;
    struct Unk020a826cZ b0;
    struct Unk020a826cY b48;

    v1 = func_01ffdb08(a0->mUnk_98);
    if (v1 == 0) {
        return;
    }
    func_02027168((s32) v1, (struct Unk02027168 *) (&b0), 0x11);
    v2 = b0.mUnk_00;
    v3 = b0.mUnk_04;
    v4 = b0.mUnk_08;
    b48.mUnk_00 = v2;
    b48.mUnk_04 = v3;
    b48.mUnk_08 = v4;
    if (a0->mUnk_164 != 0) {
        VEC_Subtract((Vec3 *) (&a0->mUnk_b0.mUnk_0c), (Vec3 *) a0->mUnk_170, (Vec3 *) (&a0->mUnk_b0));
        v5 = &a0->mUnk_b0;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 << a1;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a3 + (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 << a2);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 << a1;
        b48.mUnk_04 = 0;
        func_01ff832c((struct Unkov003_0218927cY *) 0x333, (struct Unk0206ab00 *) (&b48), (struct Unk020285d8B *) v5,
                      (struct Unk020285d8B *) v5);
        return;
    }
    v6 = ((s64) v2 * 0x19a + 0x800);
    b48.mUnk_04 = 0;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) (v6 >> 12);
    v7 = b48.mUnk_04;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v7 * 0x19a + 0x800) >> 12);
    v8 = b48.mUnk_08;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v8 * 0x19a + 0x800) >> 12);
}

// non-matching: size, frame: 8 bytes larger (0xe4 vs 0xdc); 11 words differ (first +0x1c)
void func_020a8190(struct Unk020a8190 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s16 v2;
    void *v3;
    s32 v4;
    s32 v5;
    struct Unk0206ab00 *v6;
    struct Unk020a8190Z b0;
    struct Unk020a8190Y b12;

    v1 = a0->mUnk_16c;
    v2 = 0;
    while ((v1 & (1 << v2)) == 0) {
        v2++;
        if (v2 < 3) {
            continue;
        }
        v2 = -1;
        break;
    }
    v3 = func_01ffdb08(v2);
    if (v3 == 0) {
        return;
    }
    func_02027540(v3, &a0->mUnk_b0);
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 << a1;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a3 + (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 << a2);
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 << a1;
    func_02027168((s32) v3, (struct Unk02027168 *) (&b12), 0x11);
    v4 = b12.mUnk_00;
    v5 = b12.mUnk_08;
    b0.mUnk_04 = b12.mUnk_04;
    v6 = &a0->mUnk_b0;
    b0.mUnk_00 = v4;
    b0.mUnk_08 = v5;
    b0.mUnk_04 = 0;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3d7, (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) v6,
                  (struct Unk020285d8B *) v6);
}

// non-matching: size: 4 bytes smaller (0x64 vs 0x68); 3 words differ (first +0x8)
void func_020a8128(struct Unk020a7400 *a0, void *a1) {
    struct Unk020a8128Z *v1;
    struct Unk0203b934_108 *v2;
    struct Unk020a8128Y *v3;
    struct Unk020a8128Z b0;
    struct Unk020a8128Y b12;

    func_02044980();
    v1 = &b0;
    v2 = data_02159e94;
    v3 = &b12;
    v1->mUnk_00 = v2->mUnk_1c->mUnk_48;
    v3->mUnk_00 = v2->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) v1, (struct Unk020285d8B *) v3, a1);
}

// non-matching: size: 4 bytes smaller (0x68 vs 0x6c); 3 words differ (first +0x8)
void func_020a80bc(void *a0, void *a1, struct Unkov003_0218927cY *a2) {
    struct Unk020a80bcZ *v1;
    struct Unk0203b934_108 *v2;
    struct Unk020a80bcY *v3;
    struct Unk020a80bcZ b0;
    struct Unk020a80bcY b12;

    func_02044980();
    v1 = &b0;
    v2 = data_02159e94;
    v3 = &b12;
    v1->mUnk_00 = v2->mUnk_1c->mUnk_48;
    v3->mUnk_00 = v2->mUnk_1c->mUnk_30;
    func_01ff832c(a2, (struct Unk0206ab00 *) v1, (struct Unk020285d8B *) v3, a1);
}

// non-matching: size, frame: 4 bytes smaller (0xdc vs 0xe0); 13 words differ (first +0x8)
void func_020a7fdc(void *a0, struct Unk020a7fdc *a1) {
    struct Unk020a7fdcZ *v1;
    struct Unk020a7fdcY b0;
    struct Unk020a7fdcX b12;
    struct Unk020a7fdcZ b24;

    func_02044980();
    v1 = &b24;
    v1->mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
    b24.mUnk_00.mUnk_00.mUnk_00 = -b24.mUnk_00.mUnk_00.mUnk_00;
    b24.mUnk_00.mUnk_00.mUnk_04 = -b24.mUnk_00.mUnk_00.mUnk_04;
    b24.mUnk_00.mUnk_00.mUnk_08 = -b24.mUnk_00.mUnk_00.mUnk_08;
    b12.mUnk_04 = 0x1000;
    b12.mUnk_00 = 0;
    b12.mUnk_08 = 0;
    VEC_CrossProduct((Vec3 *) (&b12), (Vec3 *) v1, (Vec3 *) (&b0));
    VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b12), (Vec3 *) (&b24));
    a1->mUnk_00.mUnk_00 = b0.mUnk_00;
    a1->mUnk_00.mUnk_04 = b0.mUnk_04;
    a1->mUnk_00.mUnk_08 = b0.mUnk_08;
    a1->mUnk_0c = b12.mUnk_00;
    a1->mUnk_10 = b12.mUnk_04;
    a1->mUnk_14 = b12.mUnk_08;
    a1->mUnk_18 = b24.mUnk_00.mUnk_00.mUnk_00;
    a1->mUnk_1c = b24.mUnk_00.mUnk_00.mUnk_04;
    a1->mUnk_20 = b24.mUnk_00.mUnk_00.mUnk_08;
}

// non-matching: frame, regs: 15 words differ (first +0x4)
void func_020a7ea0(struct Unk020a7400 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    u16 v6;
    struct Unk020a7ea0Z *v7;
    s32 v8;
    s32 v9;
    s64 *v10;
    s32 v11;
    struct Unk020a7ea0Y *v12;
    struct Unk02124e64 *v13;
    struct Unk020a7fdc *v14;
    struct Unk020a7ea0Z b0;
    struct Unk020a7ea0Y b12;
    u8 b24[52];

    v1 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v2 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    v3 = v2 + v1;
    v4 = (s32) (((s64) v3 * a1 + 0x800) >> 12);
    v5 = ((s64) v4 * 0x28be60db9391LL + 0x80000000000);
    v6 = (s32) (v5 >> 32) >> 0xc;
    if (v6 <= 2) {
        return;
    }
    v7 = &b0;
    v7->mUnk_00 = data_0213e900.mUnk_00;
    VEC_CrossProduct((Vec3 *) v7, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) (&b12));
    v8 = b12.mUnk_04;
    v9 = b12.mUnk_00;
    v10 = (s64 *) (&data_02124d24);
    v11 = b12.mUnk_08;
    if (((((s64) v8 * v8 + (s64) v9 * v9) + (s64) v11 * v11)) < (*v10)) {
        return;
    }
    v12 = &b12;
    func_02006a20(v12, v12);
    v13 = data_02124e64;
    MTX_RotAxis43((MtxFx43 *) b24, (Vec3 *) (&b12), v13->mUnk_00[v6 >> 4 << 1], v13->mUnk_00[(v6 >> 4 << 1) + 1]);
    v14 = &a0->mUnk_b0.mUnk_18;
    func_01ff810c(v14, b24, v14);
}

void func_020a7e78(struct Unk0207d42cB **a0) {
    data_021555fc = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x18);
}

void func_020a7e64(void) {
    data_021555fc = 0;
}

s32 func_020a7e48(void) {
    return data_0213e8f8 + 0x2008;
}

s32 func_020a7e24(void) {
    return data_0213e8f8 + data_02159e78->mUnk_0c;
}

s32 func_020a7e14(void) {
    return data_0213e8fc;
}

s32 func_020a7e04(void) {
    return data_0213e8f4;
}

s32 func_020a7df4(void) {
    return data_0213e8f0;
}

struct Unk020b89fc *func_020a7de0(struct Unk020b89fc *a0) {
    data_021555fc->mUnk_08 = (s16) a0;
    return a0;
}

// non-matching: size: 4 bytes larger (0x24 vs 0x20); 6 words differ (first +0x0)
s32 func_020a7dc0(void *a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_021555fc) + 0xc;
    *(struct Unk020a7dc0Z *) ((u8 *) a0) = *(struct Unk020a7dc0Z *) ((u8 *) v1);
    return v1;
}

void func_020a7dac(s32 a0) {
    data_021555fc->mUnk_00 = a0;
}

s32 func_020a7d98(void) {
    return data_021555fc->mUnk_00;
}

void func_020a7d84(s32 a0) {
    data_021555fc->mUnk_04 = a0;
}

s32 func_020a7d20(struct Unk020a7d20 *a0) {
    struct Unk021555fcB *v1;
    u8 b4[2];
    u16 b6;
    u8 b8[4];
    struct Unk020a7d20Z b12;

    v1 = data_021555fc;
    b12.mUnk_00 = 0;
    b12.mUnk_04 = 0;
    b12.mUnk_08 = 0;
    func_020b777c(a0, &b12, (s32 *) b8, (struct Unk020b777cB *) b4, &b6);
    v1->mUnk_00 = b6;
    v1->mUnk_04 = a0->mUnk_04;
    v1->mUnk_08 = 0;
    return 0;
}

// non-matching: regs: 8 words differ (first +0x14)
void func_020a7c84(void) {
    struct Unk020a7c84Z *v1;
    struct Unk021555fcB *v2;
    s32 v3;
    u8 b4[2];
    u16 b6;
    u8 b8[4];
    struct Unk020a7c84Y b12;
    struct Unk020a7c84X b24;

    v1 = func_0200c488(0xd, 0);
    b12.mUnk_00 = -v1->mUnk_08;
    b12.mUnk_04 = -v1->mUnk_0c;
    v2 = data_021555fc;
    v3 = data_0213e8fc;
    b12.mUnk_08 = -v1->mUnk_10;
    b12.mUnk_04 = v3;
    b24.mUnk_00 = 0;
    b24.mUnk_04 = 0;
    b24.mUnk_08 = 0;
    func_020b777c(&b12, &b24, (s32 *) b8, (struct Unk020b777cB *) b4, &b6);
    v2->mUnk_00 = b6;
    v2->mUnk_04 = b12.mUnk_04;
}

// non-matching: size: 12 bytes smaller (0x184 vs 0x190); 16 words differ (first +0x8)
void func_020a7af4(void) {
    struct Unk021555fcB *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020b780c b4;

    v1 = data_021555fc;
    v2 = v1->mUnk_08;
    switch (v2) {
        case 0:
            if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
                v1->mUnk_00 = v1->mUnk_00 - 0x100;
            }
            if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
                v1->mUnk_00 = v1->mUnk_00 + 0x100;
            }
            if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
                v1->mUnk_04 = v1->mUnk_04 - 0x400;
                v3 = data_0213e8f0;
                if (v1->mUnk_04 < v3) {
                    v1->mUnk_04 = v3;
                }
            }
            if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0) {
                v1->mUnk_04 = v1->mUnk_04 + 0x400;
                v4 = data_0213e8f4;
                if (v1->mUnk_04 > v4) {
                    v1->mUnk_04 = v4;
                }
            }
            v5 = data_0213e8f0;
            if (v1->mUnk_04 < v5) {
                v1->mUnk_04 = v5;
            }
            v6 = data_0213e8f4;
            if (v1->mUnk_04 > v6) {
                v1->mUnk_04 = v6;
            }
            break;
        case 1:
            v1->mUnk_04 = data_0213e8fc;
            break;
    }
    b4.mUnk_00 = 0;
    b4.mUnk_04 = 0;
    b4.mUnk_08 = 0;
    func_020b780c(&data_021555fc->mUnk_0c, &b4, data_0213e8f8 + data_02159e78->mUnk_0c, 0, v1->mUnk_00);
    data_021555fc->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v1->mUnk_04;
}

void func_020a7af0(void) {}

// non-matching: regs, order: 76 words differ (first +0x28)
void func_020a7924(struct Unk020a7924 *a0, s32 a1) {
    a0->mUnk_8a = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_92 = 0;
    a0->mUnk_94 = a1;
    a0->mUnk_96 = func_020a6b10(a1);
    a0->mUnk_98 = -1;
    a0->mUnk_8c = -1;
    a0->mUnk_9a = -1;
    a0->mUnk_8e = -1;
    a0->mUnk_9c = -1;
    a0->mUnk_9e = 0;
    a0->mUnk_a0 = 0;
    a0->mUnk_a2 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_16c = 0;
    a0->mUnk_a6 = 0xff;
    a0->mUnk_a8 = 0;
    a0->mUnk_ac = 0x3e8;
    a0->mUnk_bc = 0;
    a0->mUnk_c0 = 0;
    a0->mUnk_c4 = 0;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
    MTX_Identity43_((MtxFx43 *) a0->mUnk_c8);
    a0->mUnk_f8 = 0x800;
    a0->mUnk_fc = 0;
    a0->mUnk_100 = 0;
    a0->mUnk_104 = 0;
    a0->mUnk_120 = 0x800;
    a0->mUnk_124 = 0x19a;
    a0->mUnk_128 = 0x19a;
    a0->mUnk_12c = 0;
    a0->mUnk_168 = 1;
    a0->mUnk_160 = 0;
    a0->mUnk_170 = 0;
    a0->mUnk_174 = 0;
    a0->mUnk_178 = 0;
    a0->mUnk_17c = 0;
    a0->mUnk_180 = 0;
    a0->mUnk_184 = 0;
    a0->mUnk_188 = 0;
    func_0208bad4((struct Unk0208bad4Y *) (&a0->mUnk_190), a0->mUnk_94);
    a0->mUnk_1dc = 0;
    a0->mUnk_1e0 = 0;
    a0->mUnk_1f4 = 0;
    a0->mUnk_1f8 = 0;
    a0->mUnk_1fc = 0;
    a0->mUnk_1f0 = 0;
    a0->mUnk_200 = 0;
    a0->mUnk_204 = 0;
    a0->mUnk_208 = 0;
    a0->mUnk_20c = 0;
    a0->mUnk_210 = 0;
    func_020ca4b0((struct Unk021249c8 *) a0, (s32(*)()) func_020a74b8);
    func_020ca4a8(a0, func_020a7490);
    if (a0->mUnk_1c == 0) {
        return;
    }
    if (a0) {
        func_020ca750(a0,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    func_020ca78c(a0, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) a0, 3);
    a0->mUnk_24 = 0x1000;
    a0->mUnk_28 = 0x1000;
    a0->mUnk_2c = 0x1000;
    a0->mUnk_20 = a0->mUnk_20 | 1;
}
