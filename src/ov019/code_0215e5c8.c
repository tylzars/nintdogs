#include "ov019/code_0215e5c8.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02038ce8.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215aa54.h"
#include "ov019/code_0215ecf4.h"

void func_ov019_0215ecf0(void) {}

void func_ov019_0215ecec(void) {}

void func_ov019_0215ece8(void) {}

void func_ov019_0215ece4(void) {}

void func_ov019_0215ece0(void) {}

void func_ov019_0215ecdc(void) {}

void func_ov019_0215ecb4(struct Unkov019_0215ecb4 *a0) {
    data_ov019_0215f2d8[a0->mUnk_1e](a0);
}

// non-matching: size, frame: 20 bytes smaller (0x194 vs 0x1a8); 58 words differ (first +0x0)
void func_ov019_0215eb0c(struct Unkov019_0215ad78 *a0, s32 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    *(s32 *) ((u8 *) a0 + 0xac) = (s32) func_020038a8(a1, (struct Unk02140fe8 *) 0x18);
    v1 = *(s32 *) ((u8 *) a0 + 0xac);
    if (v1 != 0) {
        *(s32 *) ((u8 *) v1) = 0;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xac) + 4) = 0;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xac) + 8) = 0;
        v2 = *(s32 *) ((u8 *) a0 + 0xac);
        *(s32 *) ((u8 *) v2 + 0xc) = 0;
        v3 = v2 + 0xc;
        *(s32 *) ((u8 *) v3 + 4) = 0;
        *(s32 *) ((u8 *) v3 + 8) = 0;
    }
    v4 = func_ov019_0215ad78(a0);
    if (v4 != 0) {
        *(s32 *) ((u8 *) v4 + 0x24) = 0xb36;
        *(s32 *) ((u8 *) v4 + 0x28) = 0xb36;
        *(s32 *) ((u8 *) v4 + 0x2c) = 0xb36;
    }
    v5 = *(s16 *) ((u8 *) a0 + 0x1c);
    v6 = v5 + 1;
    v7 = (v6 >= 0 && v6 < 0x32) ? *(s32 *) ((u8 *) func_ov019_0215f240() + (v6 << 2) + 4) : 0;
    if (v7 != 0 && (v8 = *(s16 *) ((u8 *) v7 + 0x24)) != 2) {
        *(u16 *) ((u8 *) v7 + 0x28) = 2;
        *(u16 *) ((u8 *) v7 + 0x1e) = 1;
    }
    v9 = v5 + 2;
    v10 = (v9 >= 0 && v9 < 0x32) ? *(s32 *) ((u8 *) func_ov019_0215f240() + (v9 << 2) + 4) : 0;
    if (v10 != 0 && (v11 = *(s16 *) ((u8 *) v10 + 0x24)) != 3) {
        *(u16 *) ((u8 *) v10 + 0x28) = 3;
        *(u16 *) ((u8 *) v10 + 0x1e) = 1;
    }
    v12 = v5 + 3;
    for (v13 = 0; v13 < 0x10; v13++) {
        v14 = v12;
        v12++;
        v15 = (v14 >= 0 && v14 < 0x32) ? *(s32 *) ((u8 *) func_ov019_0215f240() + (v14 << 2) + 4) : 0;
        if (v15 != 0 && (v16 = *(s16 *) ((u8 *) v15 + 0x24)) != 4) {
            *(u16 *) ((u8 *) v15 + 0x28) = 4;
            *(u16 *) ((u8 *) v15 + 0x1e) = 1;
        }
    }
}

void func_ov019_0215eac0(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_20 = v1->mUnk_20 | 1;
        v1->mUnk_01 = v1->mUnk_01 | 1;
    }
    a0->mUnk_ac->mUnk_00.mUnk_00 = 0;
    a0->mUnk_ac->mUnk_00.mUnk_04 = 0;
}

void func_ov019_0215eaa8(struct Unkov019_0215eaa8 *a0) {
    a0->mUnk_ac->mUnk_00 = 1;
    a0->mUnk_ac->mUnk_04 = 1;
}

void func_ov019_0215ea34(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0xb36;
        v1->mUnk_28 = 0xb36;
        v1->mUnk_2c = 0xb36;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    MTX_Identity43_((MtxFx43 *) &a0->mUnk_48);
    a0->mUnk_ac->mUnk_00.mUnk_00 = 0;
    a0->mUnk_ac->mUnk_00.mUnk_04 = 0;
}

void func_ov019_0215e9e8(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_20 = v1->mUnk_20 & ~1;
        v1->mUnk_01 = v1->mUnk_01 & ~1;
    }
    a0->mUnk_ac->mUnk_00.mUnk_00 = 0;
    a0->mUnk_ac->mUnk_00.mUnk_04 = 0;
}

void func_ov019_0215e9d0(struct Unkov019_0215e9d0 *a0) {
    a0->mUnk_ac->mUnk_00 = 0;
    a0->mUnk_ac->mUnk_04 = 0;
}

void func_ov019_0215e9b8(struct Unkov019_0215e9b8 *a0) {
    a0->mUnk_ac->mUnk_00 = 0;
    a0->mUnk_ac->mUnk_04 = 0;
}

void func_ov019_0215e994(struct Unkov019_0215e994 *a0) {
    a0->mUnk_ac->mUnk_00 = 1;
    a0->mUnk_ac->mUnk_04 = 1;
    a0->mUnk_ac->mUnk_08 = 0;
}

void func_ov019_0215e97c(struct Unkov019_0215e97c *a0) {
    a0->mUnk_ac->mUnk_00 = 1;
    a0->mUnk_ac->mUnk_04 = 1;
}

void func_ov019_0215e954(struct Unkov019_0215e954 *a0) {
    data_ov019_0215f4c8[a0->mUnk_1e](a0);
}

void func_ov019_0215e950(void) {}

void func_ov019_0215e94c(void) {}

void func_ov019_0215e8d4(struct Unkov019_0215e8d4 *a0) {
    void *v1;
    u8 b0[12];
    u8 b12[16];

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215ab98(v1, (struct Unk0206ab00 *) b0);
    func_ov019_0215abb0(v1, (struct Unk0206ab00 *) b12);
    func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) b0, (struct Unk020285d8B *) b12,
                  (struct Unk020285d8B *) a0->mUnk_3c);
    if (func_ov019_0215aa54(v1, a0->mUnk_3c, 0x99c) != 0) {
        a0->mUnk_1e = 3;
    }
}

// non-matching: size, frame: 8 bytes larger (0x204 vs 0x1fc); 70 words differ (first +0x38)
void func_ov019_0215e6d8(struct Unkov019_0215e6d8 *a0) {
    s32 v11;
    s32 *v10;
    s32 *v9;
    s32 *v8;
    s32 v7;
    void *v6;
    s32 *v5;
    s32 *v4;
    s32 *v3;
    void *v2;
    void *v1;
    u8 b0[12];
    struct Unkov019_0215e6d8Z b12;
    u8 b24[12];
    u8 b36[12];
    u8 b48[12];
    u8 b60[12];

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215ab28(v1, &a0->mUnk_3c);
    if (func_ov019_0215ab40(v1) != 0) {
        if (func_ov019_0215abc8(v1) >= -0xa) {
            return;
        }
        func_ov019_0215ab74(v1, (struct Unk0206ab00 *) b36);
        func_ov019_0215ab50(v1, (struct Unk0206ab00 *) b48);
        func_ov019_0215abb0(v1, (struct Unk0206ab00 *) b60);
        v2 = b60;
        VEC_Subtract((Vec3 *) (&a0->mUnk_3c), v2, v2);
        func_01ff89d0((struct Unk0206ab00 *) b60);
        a0->mUnk_30 = 0;
        a0->mUnk_34 = 0;
        a0->mUnk_38 = 0;
        v3 = &a0->mUnk_30;
        func_01ff832c((struct Unkov003_0218927cY *) (func_ov019_0215ac14(v1) * 0x30), (struct Unk0206ab00 *) b36,
                      (struct Unk020285d8B *) v3, (struct Unk020285d8B *) v3);
        v4 = &a0->mUnk_30;
        func_01ff832c((struct Unkov003_0218927cY *) (-0xd80), (struct Unk0206ab00 *) b48, (struct Unk020285d8B *) v4,
                      (struct Unk020285d8B *) v4);
        v5 = &a0->mUnk_30;
        func_01ff832c((struct Unkov003_0218927cY *) (-0x10), (struct Unk0206ab00 *) b60, (struct Unk020285d8B *) v5,
                      (struct Unk020285d8B *) v5);
        a0->mUnk_1e = 6;
        return;
    }
    func_ov019_0215ab74(v1, (struct Unk0206ab00 *) b0);
    b12.mUnk_00 = 0;
    b12.mUnk_04 = 0x1000;
    b12.mUnk_08 = 0;
    func_ov019_0215abb0(v1, (struct Unk0206ab00 *) b24);
    v6 = b24;
    VEC_Subtract((Vec3 *) (&a0->mUnk_3c), v6, v6);
    func_01ff89d0((struct Unk0206ab00 *) b24);
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0;
    v7 = func_ov019_0215abc8(v1);
    v8 = &a0->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) (func_ov019_0215ac14(v1) * 0x2e), (struct Unk0206ab00 *) b0,
                  (struct Unk020285d8B *) v8, (struct Unk020285d8B *) v8);
    v9 = &a0->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) (v7 * 0xe0), (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v9,
                  (struct Unk020285d8B *) v9);
    v10 = &a0->mUnk_30;
    if (v7 < 0) {
        v7 = -v7;
    }
    func_01ff832c((struct Unkov003_0218927cY *) (v7 * 0x2e), (struct Unk0206ab00 *) b24, (struct Unk020285d8B *) v10,
                  (struct Unk020285d8B *) v10);
    v11 = a0->mUnk_34;
    if (v11 > 0xc80) {
        a0->mUnk_34 = 0xc80;
    } else if (v11 < -0xc80) {
        a0->mUnk_34 = -0xc80;
    }
    a0->mUnk_1e = 1;
}

void func_ov019_0215e6d4(void) {}

void func_ov019_0215e6d0(void) {}

// non-matching: size, frame: 12 bytes larger (0x110 vs 0x104); 34 words differ (first +0x0)
void func_ov019_0215e5cc(struct Unkov019_0215e5ccY *a0) {
    struct Unkov019_0215ab28 *v1;
    struct Unkov019_0215e5ccX *v2;
    s32 v3;
    s32 v4;
    s64 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    struct Unkov019_0215e5ccX b0;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_34 > 0) {
        a0->mUnk_ac->mUnk_08 = 1;
    }
    if (a0->mUnk_ac->mUnk_08 == 0) {
        return;
    }
    func_ov019_0215ab28(v1, (struct Unkov019_0215ab28B *) (&b0));
    v2 = &b0;
    VEC_Subtract((Vec3 *) v2, (Vec3 *) a0->mUnk_3c, (Vec3 *) v2);
    a0->mUnk_30 = a0->mUnk_30 + b0.mUnk_00 >> 2;
    a0->mUnk_38 = a0->mUnk_38 + b0.mUnk_08 >> 2;
    v3 = b0.mUnk_08;
    v4 = b0.mUnk_00;
    v5 = (s64) v3 * v3;
    v6 = (s32) v5 + 0x800;
    v7 = (s32) ((v5 + 0x800) >> 32);
    v8 = b0.mUnk_04;
    v9 = (s64) v4 * v4;
    v10 = (s32) v9 + 0x800;
    v11 = (s32) ((v9 + 0x800) >> 32);
    v12 = v6 >> 0xc;
    v13 = (s64) v8 * v8;
    if ((v12 | (v7 << 0x14)) + (((v10 >> 0xc) | (v11 << 0x14)) +
                                ((u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + 0x800) >> 32) << 0x14)) <
        0x802) {
        a0->mUnk_1e = 3;
    }
}

void func_ov019_0215e5c8(void) {}
