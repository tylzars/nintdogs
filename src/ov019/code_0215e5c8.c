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

void (*data_ov019_0215f2d8[6])() = {func_ov019_0215ecf0, func_ov019_0215ecec, func_ov019_0215ece8,
                                    func_ov019_0215ece4, func_ov019_0215ece0, func_ov019_0215ecdc};
void (*data_ov019_0215f4c8[8])() = {func_ov019_0215eac0, func_ov019_0215eaa8, func_ov019_0215ea34, func_ov019_0215e9e8,
                                    func_ov019_0215e9d0, func_ov019_0215e9b8, func_ov019_0215e994, func_ov019_0215e97c};

void func_ov019_0215ecf0(void) {}

void func_ov019_0215ecec(void) {}

void func_ov019_0215ece8(void) {}

void func_ov019_0215ece4(void) {}

void func_ov019_0215ece0(void) {}

void func_ov019_0215ecdc(void) {}

void func_ov019_0215ecb4(struct Unkov019_0215ecb4 *a0) {
    data_ov019_0215f2d8[a0->mUnk_1e](a0);
}

void func_ov019_0215eb0c(struct Unkov019_0215ad78 *a0, s32 *a1) {
    Vec3 *v1;
    Vec3 *v2;
    Vec3 *v3;
    struct Unkov019_0215ad78B *v4;
    s16 v5;
    s16 v6;
    struct Unkov019_0215b1dc *v7;
    s32 v8;
    s16 v9;
    struct Unkov019_0215b1dc *v10;
    s32 v11;
    s16 v13;
    s32 v14;
    struct Unkov019_0215b1dc *v15;
    s32 v16;

    a0->mUnk_ac = func_020038a8(a1, 0x18);
    v1 = (Vec3 *) a0->mUnk_ac;
    if (v1 != 0) {
        v1->x = 0;
        a0->mUnk_ac->mUnk_00.mUnk_04 = 0;
        a0->mUnk_ac->mUnk_00.mUnk_08 = 0;
        v2 = (Vec3 *) a0->mUnk_ac;
        v2[1].x = 0;
        v3 = &v2[1];
        v3->y = 0;
        v3->z = 0;
    }
    v4 = func_ov019_0215ad78(a0);
    if (v4 != 0) {
        v4->mUnk_24 = 0xb36;
        v4->mUnk_28 = 0xb36;
        v4->mUnk_2c = 0xb36;
    }
    v5 = a0->mUnk_1c;
    v6 = v5 + 1;
    v7 = v6 < 0 || v6 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v6];
    if (v7 != 0 && (v8 = v7 ? v7->mUnk_24 : -1) != 2) {
        v7->mUnk_28 = 2;
        v7->mUnk_1e = 1;
    }
    v9 = v5 + 2;
    v10 = v9 < 0 || v9 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v9];
    if (v10 != 0 && (v11 = v10 ? v10->mUnk_24 : -1) != 3) {
        v10->mUnk_28 = 3;
        v10->mUnk_1e = 1;
    }
    v5 += 3;
    for (v13 = 0; v13 < 0x10; v13++) {
        v14 = v5;
        v5++;
        v15 = v14 < 0 || v14 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v14];
        if (v15 != 0 && (v16 = v15 ? v15->mUnk_24 : -1) != 4) {
            v15->mUnk_28 = 4;
            v15->mUnk_1e = 1;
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
    MTX_Identity43_(&a0->mUnk_48);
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
    Vec3 b0;
    Vec3 b12;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215ab98(v1, &b0);
    func_ov019_0215abb0(v1, &b12);
    func_01ff832c(0x5000, &b0, &b12, (Vec3 *) a0->mUnk_3c);
    if (func_ov019_0215aa54(v1, a0->mUnk_3c, 0x99c) != 0) {
        a0->mUnk_1e = 3;
    }
}

void func_ov019_0215e6d8(struct Unkov019_0215e6d8 *a0) {
    s32 v11;
    s32 v7;
    Vec3 *v6;
    Vec3 *v2;
    void *v1;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215ab28(v1, &a0->mUnk_3c);
    if (func_ov019_0215ab40(v1) == 0) {
        func_ov019_0215ab74(v1, &b0);
        b12.x = 0;
        b12.y = 0x1000;
        b12.z = 0;
        func_ov019_0215abb0(v1, &b24);
        v6 = &b24;
        VEC_Subtract((Vec3 *) (&a0->mUnk_3c), v6, v6);
        func_01ff89d0(&b24);
        a0->mUnk_30 = 0;
        a0->mUnk_34 = 0;
        a0->mUnk_38 = 0;
        v7 = func_ov019_0215abc8(v1);
        func_01ff832c(func_ov019_0215ac14(v1) * 0x2e, &b0, (Vec3 *) &a0->mUnk_30, (Vec3 *) &a0->mUnk_30);
        func_01ff832c(v7 * 0xe0, &b12, (Vec3 *) &a0->mUnk_30, (Vec3 *) &a0->mUnk_30);
        if (v7 < 0) {
            v7 = -v7;
        }
        func_01ff832c(v7 * 0x2e, &b24, (Vec3 *) &a0->mUnk_30, (Vec3 *) &a0->mUnk_30);
        v11 = a0->mUnk_34;
        if (v11 > 0xc80) {
            a0->mUnk_34 = 0xc80;
        } else if (v11 < -0xc80) {
            a0->mUnk_34 = -0xc80;
        }
        a0->mUnk_1e = 1;
    } else {
        if (func_ov019_0215abc8(v1) >= -0xa) {
            return;
        }
        func_ov019_0215ab74(v1, &b36);
        func_ov019_0215ab50(v1, &b48);
        func_ov019_0215abb0(v1, &b60);
        v2 = &b60;
        VEC_Subtract((Vec3 *) (&a0->mUnk_3c), v2, v2);
        func_01ff89d0(&b60);
        a0->mUnk_30 = 0;
        a0->mUnk_34 = 0;
        a0->mUnk_38 = 0;
        func_01ff832c(func_ov019_0215ac14(v1) * 0x30, &b36, (Vec3 *) &a0->mUnk_30, (Vec3 *) &a0->mUnk_30);
        func_01ff832c(-0xd80, &b48, (Vec3 *) &a0->mUnk_30, (Vec3 *) &a0->mUnk_30);
        func_01ff832c(-0x10, &b60, (Vec3 *) &a0->mUnk_30, (Vec3 *) &a0->mUnk_30);
        a0->mUnk_1e = 6;
    }
}

void func_ov019_0215e6d4(void) {}

void func_ov019_0215e6d0(void) {}

static inline s32 func_ov019_0215e5cc_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_ov019_0215e5cc(struct Unkov019_0215e5ccY *a0) {
    struct Unkov019_0215ab28 *v1;
    struct Unkov019_0215e5ccX *v2;
    s32 v3;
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
    v3 = b0.mUnk_00;
    if (func_ov019_0215e5cc_inline(v3, v3) + func_ov019_0215e5cc_inline(b0.mUnk_04, b0.mUnk_04) +
            func_ov019_0215e5cc_inline(b0.mUnk_08, b0.mUnk_08) <
        0x802) {
        a0->mUnk_1e = 3;
    }
}

void func_ov019_0215e5c8(void) {}
