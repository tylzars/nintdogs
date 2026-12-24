#include "ov019/code_0215c3a4.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_02038ce8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "matrix_4x3_basic_2.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215aa54.h"
#include "ov019/code_0215ecf4.h"
#include "ov019/code_0215cf7c.h"
#include "ov019/code_0215d7e4.h"

void (*data_ov019_0215f260[6])() = {func_ov019_0215d7ec, func_ov019_0215d7e8, func_ov019_0215d7e4,
                                    func_ov019_0215cf7c, func_ov019_0215cf78, func_ov019_0215cf74};
void (*data_ov019_0215f2c0[6])() = {func_ov019_0215ceac, func_ov019_0215cea8, func_ov019_0215cea4,
                                    func_ov019_0215cea0, func_ov019_0215ce9c, func_ov019_0215ce98};
void (*data_ov019_0215f368[6])() = {func_ov019_0215ceec, func_ov019_0215cee8, func_ov019_0215cee4,
                                    func_ov019_0215cee0, func_ov019_0215cedc, func_ov019_0215ced8};
void (*data_ov019_0215f508[8])() = {func_ov019_0215cd58, func_ov019_0215cd54, func_ov019_0215cd50, func_ov019_0215cb6c,
                                    func_ov019_0215cb68, func_ov019_0215cb64, func_ov019_0215cb4c, func_ov019_0215cb48};

void func_ov019_0215cf78(void) {}

void func_ov019_0215cf74(void) {}

void func_ov019_0215cf4c(struct Unkov019_0215cf4c *a0) {
    data_ov019_0215f260[a0->mUnk_1e](a0);
}

void func_ov019_0215cef0(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x100;
        v1->mUnk_28 = 0x100;
        v1->mUnk_2c = 0xcd0;
    }
    v2 = func_ov019_0215ad78(a0);
    if (!v2) {
        return;
    }
    v2->mUnk_20 = v2->mUnk_20 & ~1;
    v2->mUnk_01 = v2->mUnk_01 & ~1;
}

void func_ov019_0215ceec(void) {}

void func_ov019_0215cee8(void) {}

void func_ov019_0215cee4(void) {}

void func_ov019_0215cee0(void) {}

void func_ov019_0215cedc(void) {}

void func_ov019_0215ced8(void) {}

void func_ov019_0215ceb0(struct Unkov019_0215ceb0 *a0) {
    data_ov019_0215f368[a0->mUnk_1e](a0);
}

void func_ov019_0215ceac(void) {}

void func_ov019_0215cea8(void) {}

void func_ov019_0215cea4(void) {}

void func_ov019_0215cea0(void) {}

void func_ov019_0215ce9c(void) {}

void func_ov019_0215ce98(void) {}

void func_ov019_0215ce70(struct Unkov019_0215ce70 *a0) {
    data_ov019_0215f2c0[a0->mUnk_1e](a0);
}

static inline void func_ov019_0215cd9c_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov019_0215cd9c(struct Unkov019_0215ad78 *a0, s32 *a1) {
    struct Unkov019_0215b1dc *v1;
    s16 v2;
    struct Unkov019_0215ad78B *v10;

    v1 = (struct Unkov019_0215b1dc *) a0;
    v1->mUnk_ac = func_020038a8(a1, 0x3c);
    if (v1->mUnk_ac != 0) {
        v2 = 0;
        v1->mUnk_ac->mUnk_00 = v2;
        v1->mUnk_ac->mUnk_04 = v2;
        v1->mUnk_ac->mUnk_06 = v2;
        do {
            v1->mUnk_ac->mUnk_08[v2] = -1;
            v2++;
        } while (v2 < 8);
        func_ov019_0215cd9c_inline(&v1->mUnk_ac->mUnk_18, 0, 0, 0);
        func_ov019_0215cd9c_inline(&v1->mUnk_ac->mUnk_24, 0, 0, 0);
        func_ov019_0215cd9c_inline(&v1->mUnk_ac->mUnk_30, 0, 0, 0);
    }
    v10 = func_ov019_0215ad78(a0);
    if (v10 == 0) {
        return;
    }
    v10->mUnk_24 = 0x200;
    v10->mUnk_28 = 0x400;
    v10->mUnk_2c = 0x80;
}

void func_ov019_0215cd58(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;

    v1 = func_ov019_0215ad78(a0);
    if (!v1) {
        return;
    }
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v1->mUnk_01 = v1->mUnk_01 | 1;
}

void func_ov019_0215cd54(void) {}

void func_ov019_0215cd50(void) {}

static inline struct Unkov019_0215b1dc *func_ov019_0215cb6c_inline(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline s32 func_ov019_0215cb6c_inline2(struct Unkov019_0215b1dc *a0) {
    return a0 != 0 ? a0->mUnk_1e : -1;
}

static inline s32 func_ov019_0215cb6c_inline3(struct Unkov019_0215b1dc *a0) {
    return a0 != 0 ? a0->mUnk_24 : -1;
}

static inline s32 func_ov019_0215cb6c_inline4(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov019_0215cb6c_inline5(Vec3 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->x;
    v1 -= a1->x;
    v2 = a0->z;
    v2 -= a1->z;
    return func_ov019_0215cb6c_inline4(v1, v1) + func_ov019_0215cb6c_inline4(v2, v2);
}

static inline void func_ov019_0215cb6c_inline6(s32 a0, void *a1) {
    s16 v1;
    struct Unkov019_0215c3a4B *v2 = a1;

    for (v1 = 0; v1 < 8; v1++) {
        if (v2->mUnk_08[v1] == -1) {
            v2->mUnk_08[v1] = a0;
            break;
        }
    }
}

void func_ov019_0215cb6c(struct Unkov019_0215ad78 *a0) {
    void *v1;
    struct Unkov019_0215ad78B *v2;
    s16 v3;
    struct Unkov019_0215b1dc *v4;
    Vec3 b0;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    v2 = func_ov019_0215ad78(a0);
    if (v2 != 0) {
        v2->mUnk_20 &= ~1;
        v2->mUnk_01 &= ~1;
    }
    if (v1 == 0) {
        return;
    }
    func_ov019_0215aac8((s32) v1, (struct Unkov019_0215c88cU *) ((s32) a0 + 0x3c));
    a0->mUnk_1e = 3;
    for (v3 = 0; v3 < 0x32; v3++) {
        v4 = func_ov019_0215cb6c_inline(v3);
        if (v3 != a0->mUnk_1c && v4 != 0 && func_ov019_0215cb6c_inline3(v4) == 7) {
            if (func_ov019_0215cb6c_inline2(v4) == 1 || func_ov019_0215cb6c_inline2(v4) == 3) {
                if (v4 != 0) {
                    b0 = *(Vec3 *) &v4->mUnk_3c;
                }
                if (func_ov019_0215cb6c_inline5(&b0, (Vec3 *) &a0->mUnk_3c) < 0x2400) {
                    func_ov019_0215cb6c_inline6(v4->mUnk_1c, a0->mUnk_ac);
                    func_ov019_0215cb6c_inline6(a0->mUnk_1c, v4->mUnk_ac);
                }
            }
        }
    }
}

void func_ov019_0215cb68(void) {}

void func_ov019_0215cb64(void) {}

void func_ov019_0215cb4c(struct Unkov019_0215cb4c *a0) {
    a0->mUnk_ac->mUnk_00 = 0;
    a0->mUnk_ac->mUnk_04 = 0;
}

void func_ov019_0215cb48(void) {}

void func_ov019_0215cb20(struct Unkov019_0215cb20 *a0) {
    data_ov019_0215f508[a0->mUnk_1e](a0);
}

void func_ov019_0215cb1c(void) {}

void func_ov019_0215ca4c(struct Unkov019_0215ca4c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    if (func_ov019_0215aa54(v1, a0->mUnk_ac->mUnk_18, 0x19a) == 0) {
        return;
    }
    if (func_ov019_0215ac60(v1) != 3) {
        return;
    }
    func_ov019_0215abb0(v1, &b0);
    v2 = a0->mUnk_68;
    v3 = a0->mUnk_64;
    b12.x = a0->mUnk_60;
    b12.y = v3;
    b12.z = v2;
    VEC_Subtract((Vec3 *) a0->mUnk_3c, &b0, &b24);
    if (func_02009ea8((struct Unk02009ea8 *) &b12, (struct Unk0206ab00 *) &b24) != 0) {
        a0->mUnk_ac->mUnk_06 = 0x200;
    } else {
        a0->mUnk_ac->mUnk_06 = 0xfe00;
    }
    a0->mUnk_1e = 6;
}

void func_ov019_0215ca48(void) {}

void func_ov019_0215c88c(struct Unkov019_0215c88cV *a0) {
    struct Unkov019_0215ab40 *v1;
    s32 v2;
    struct Unkov019_0215c88cW *v3;
    Vec3 *v4;
    struct Unkov019_0215c88cW *v5;
    Vec3 *v6;
    struct Unkov019_0215c88cW *v7;
    Vec3 *v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 *v11;
    Vec3 *v12;
    Vec3 *v13;
    Vec3 *v14;
    struct Unkov019_0215c88cU b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215aac8((s32) v1, &b0);
    v2 = b0.mUnk_08 - a0->mUnk_44;
    b36.x = b0.mUnk_00 - a0->mUnk_3c;
    b36.y = 0;
    b36.z = v2;
    b24.x = 0;
    b24.y = 0x1000;
    b24.z = 0;
    VEC_CrossProduct(&b24, &b36, &b12);
    func_01ff89d0(&b12);
    func_01ff89d0(&b36);
    a0->mUnk_48 = b12.x;
    a0->mUnk_4c = b12.y;
    a0->mUnk_50 = b12.z;
    a0->mUnk_54 = b24.x;
    a0->mUnk_58 = b24.y;
    a0->mUnk_5c = b24.z;
    a0->mUnk_60 = b36.x;
    a0->mUnk_64 = b36.y;
    a0->mUnk_68 = b36.z;
    if (func_ov019_0215ab40(v1) != 0) {
        return;
    }
    v3 = a0->mUnk_ac;
    v3->mUnk_18.x = 0;
    v4 = &v3->mUnk_18;
    v4->y = 0x1800;
    v4->z = 0;
    v5 = a0->mUnk_ac;
    v5->mUnk_24.x = -0x600;
    v6 = &v5->mUnk_24;
    v6->y = 0x1800;
    v6->z = 0;
    v7 = a0->mUnk_ac;
    v7->mUnk_30.x = 0x600;
    v8 = &v7->mUnk_30;
    v8->y = 0x1800;
    v8->z = 0;
    v9 = &a0->mUnk_ac->mUnk_18;
    func_01ff8058(v9, (MtxFx43 *) &a0->mUnk_48, v9);
    v10 = &a0->mUnk_ac->mUnk_24;
    func_01ff8058(v10, (MtxFx43 *) &a0->mUnk_48, v10);
    v11 = &a0->mUnk_ac->mUnk_30;
    func_01ff8058(v11, (MtxFx43 *) &a0->mUnk_48, v11);
    v12 = &a0->mUnk_ac->mUnk_18;
    VEC_Add((Vec3 *) (&a0->mUnk_3c), v12, v12);
    v13 = &a0->mUnk_ac->mUnk_24;
    VEC_Add((Vec3 *) (&a0->mUnk_3c), v13, v13);
    v14 = &a0->mUnk_ac->mUnk_30;
    VEC_Add((Vec3 *) (&a0->mUnk_3c), v14, v14);
    a0->mUnk_1e = 1;
}

void func_ov019_0215c888(void) {}

void func_ov019_0215c884(void) {}

static inline s32 func_ov019_0215c3a4_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov019_0215c3a4_inline3(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_ov019_0215c3a4_inline2(s32 a0, struct Unkov019_0215c3a4B *a1) {
    s16 v1;

    for (v1 = 0; v1 < 8; v1++) {
        if (a0 == a1->mUnk_08[v1]) {
            a1->mUnk_08[v1] = -1;
            break;
        }
    }
}

static inline void func_ov019_0215c3a4_inline4(void *a0, s32 a1) {
    s16 v1;
    struct Unkov019_0215c3a4B *v2 = a0;

    for (v1 = 0; v1 < 8; v1++) {
        if (a1 == v2->mUnk_08[v1]) {
            v2->mUnk_08[v1] = -1;
            break;
        }
    }
}

void func_ov019_0215c3a4(struct Unkov019_0215b1dc *a0) {
    struct Unkov019_0215b1dc *v1;
    s16 v4;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v10;
    s32 v12;
    s32 v2;
    Vec3 b80;
    MtxFx43 b92;
    Vec3 b140;
    Vec3 b152;
    Vec3 b164;
    Vec3 b176;
    Vec3 b188;
    Vec3 b200;

    func_ov019_0215cd9c_inline(&b80, a0->mUnk_48.mRows[0].x, a0->mUnk_48.mRows[0].y, a0->mUnk_48.mRows[0].z);
    v3 = a0->mUnk_ac->mUnk_06 >> 4 << 1;
    MTX_RotAxis43(&b92, &b80, ((s16 *) data_02124e64)[v3], ((s16 *) data_02124e64)[v3 + 1]);
    func_01ff810c(&a0->mUnk_48, &b92, &a0->mUnk_48);
    a0->mUnk_ac->mUnk_04 += a0->mUnk_ac->mUnk_06;
    v2 = 0;
    for (v4 = 0; v4 < 8; v4++) {
        v3 = a0->mUnk_ac->mUnk_08[v4];
        if (v3 == -1) {
            continue;
        }
        v1 = func_ov019_0215cb6c_inline(v3);
        if (v1 == 0 || func_ov019_0215cb6c_inline3(v1) != 7 || func_ov019_0215cb6c_inline2(v1) != 1) {
            continue;
        }
        if (v2 == 0) {
            func_ov019_0215cd9c_inline(&b176, 0, 0xc00, 0);
            func_01ff8058(&b176, &a0->mUnk_48, &b176);
            VEC_Add((Vec3 *) &a0->mUnk_3c, &b176, &b176);
            v5 = func_ov019_0215c3a4_inline(data_02124e64[a0->mUnk_ac->mUnk_04 >> 4].mUnk_00[0], 0x400) * 6;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (a0->mUnk_ac->mUnk_06 < 0x8000) {
                v7 = -b80.z;
                v6 = b80.x;
            } else {
                v7 = b80.z;
                v6 = -b80.x;
            }
            v8 = -v7;
            v9 = b176.x + func_ov019_0215c3a4_inline(v6, 0x600) + func_ov019_0215c3a4_inline3(v7, v5 >> 1);
            v10 = b176.x - func_ov019_0215c3a4_inline(v6, 0x600) - func_ov019_0215c3a4_inline3(v7, v5 >> 1);
            v11 = b176.z + func_ov019_0215c3a4_inline(v8, 0x600) + func_ov019_0215c3a4_inline3(v6, v5 >> 1);
            v12 = b176.z - func_ov019_0215c3a4_inline(v8, 0x600) - func_ov019_0215c3a4_inline3(v6, v5 >> 1);
            v2 = 1;
        }
        if (v1 != 0) {
            b140 = v1->mUnk_ac->mUnk_18;
        }
        if (v1 != 0) {
            b152 = v1->mUnk_ac->mUnk_24;
        }
        if (v1 != 0) {
            b164 = v1->mUnk_ac->mUnk_30;
        }
        if (func_0200b0bc(&b140, v6, v8, v7, v6, v9, v11, v10, v12) != 0 ||
            func_0200b0bc(&b152, v6, v8, v7, v6, v9, v11, v10, v12) != 0 ||
            func_0200b0bc(&b164, v6, v8, v7, v6, v9, v11, v10, v12) != 0) {
            a0->mUnk_ac->mUnk_00 = 1;
            func_ov019_0215cd9c_inline(&b188, v1->mUnk_48.mRows[2].x, v1->mUnk_48.mRows[2].y, v1->mUnk_48.mRows[2].z);
            VEC_Subtract((Vec3 *) &v1->mUnk_3c, (Vec3 *) &a0->mUnk_3c, &b200);
            if (func_02009ea8((struct Unk02009ea8 *) &b188, (struct Unk0206ab00 *) &b200) != 0) {
                v1->mUnk_ac->mUnk_06 = 0x200;
            } else {
                v1->mUnk_ac->mUnk_06 = 0xfe00;
            }
            v1->mUnk_1e = 6;
            func_ov019_0215c3a4_inline2(v1->mUnk_1c, a0->mUnk_ac);
            func_ov019_0215c3a4_inline4(v1->mUnk_ac, a0->mUnk_1c);
        }
    }
    if (a0->mUnk_ac->mUnk_06 < 0x8000 && a0->mUnk_ac->mUnk_04 >= 0x4000) {
        a0->mUnk_1e = 7;
        return;
    }
    if (a0->mUnk_ac->mUnk_06 > 0x8000 && a0->mUnk_ac->mUnk_04 <= 0xc000) {
        a0->mUnk_1e = 7;
    }
}
