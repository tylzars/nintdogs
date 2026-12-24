#include "code_020bc788.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020a9a88.h"
#include "code_020aa73c.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020b300c.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"

s32 data_021402c4 = 0x19a;
s32 data_021402c8 = 0x52;
s32 data_021402cc = 0x800;

static inline void func_020bd108_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_020bd278(struct Unk020bd200 *a0, void *a1) {
    void *v1;
    s32 v2;
    s32 v6;
    void *v8;
    void *v10;
    struct Unk020b34c8 b8;
    Vec3 b48;
    struct Unk020b31c4 b60;

    a0->mUnk_5c = (u16) func_020b29bc(-1);
    v1 = func_01ffdb08(a0->mUnk_5c);
    func_020b34c8(&b8, a0->mUnk_5c);
    func_02027540(v1, (struct Unk0206ab00 *) &b48);
    v2 = VEC_Mag(&b48);
    v6 = data_021402c8 + MUL_FIXED12_ROUNDED_S64(v2, data_021402c4);
    if (v6 > data_021402cc) {
        v6 = data_021402cc;
    }
    v8 = &a0->mUnk_08;
    func_020ba16c(v8, v8, (struct Unk020b31c4 *) &b8, v6, v6, 0x400);
    if (a0->mUnk_58 == 0) {
        *(struct Unk020b34c8 *) a1 = a0->mUnk_08;
    } else if (a0->mUnk_58 == 1) {
        func_020b33ac((struct Unk020b33ac *) &b60, a0->mUnk_5c);
        v10 = &a0->mUnk_30;
        func_020ba16c(v10, v10, &b60, 0x1000, 0x1000, 0x20);
        *(struct Unk020b34c8 *) a1 = a0->mUnk_30;
    }
}

void func_020bd200(struct Unk020bd200 *a0, struct Unk020a561c *a1) {
    s32 v1;
    struct Unk020ba364 b0;

    v1 = a0->mUnk_00;
    switch (v1) {
        case 0:
            a0->mUnk_04 = a0->mUnk_04 + 0x20;
            func_020b2da0((struct Unk020b2d2c *) &b0, a0->mUnk_04);
            break;
        case 1:
            func_020bd3bc(a0, &b0);
            break;
        case 2:
            func_020bd278(a0, &b0);
            break;
    }
    func_020ba364(&b0, a1);
}

void func_020bd1d8(struct Unk020bd1d8 *a0, s32 a1) {
    s32 v1;

    v1 = (a1 + 2) & 0xff;
    if (a0->mUnk_00 == 2) {
        v1 = (v1 + 1) & 0xff;
    }
    func_020ba164(&a0->mUnk_08, v1);
}

void func_020bd108(struct Unk020bd108 *a0, struct Unk0207d42cB **a1, s32 a2, s32 a3) {
    s32 i;
    u32 v1;

    v1 = (a2 * 0xc);
    a0->mUnk_04 = func_020038a8((s32 *) a1, v1);
    a0->mUnk_10 = func_020038a8((s32 *) a1, v1);
    a0->mUnk_08 = func_020038a8((s32 *) a1, v1);
    a0->mUnk_0c = func_020038a8((s32 *) a1, (a2 << 2));
    a0->mUnk_00 = a2;
    for (i = 0; i < a2; i++) {
        func_020bd108_inline(&a0->mUnk_04[i], 0, -i * a3, 0);
        func_020bd108_inline(&a0->mUnk_08[i], 0, 0, 0);
        a0->mUnk_0c[i] = 0;
    }
    a0->mUnk_14 = 0;
    a0->mUnk_18 = a3;
}

void func_020bd080(struct Unk020bd080 *a0, struct Unk020bd080B *a1) {
    s32 i;

    for (i = 0; i < a0->mUnk_00; i++) {
        func_020bd108_inline(&a0->mUnk_04[i], a1->mUnk_00, a1->mUnk_04 - i * a0->mUnk_18, a1->mUnk_08);
        func_020bd108_inline(&a0->mUnk_08[i], 0, 0, 0);
    }
}

void func_020bd064(void *a0, s32 a1, void *a2) {
    struct Unk020bcfb0 *v2 = a0;
    Vec3 *v1 = a2;

    *v1 = v2->mUnk_04[a1];
}

void func_020bd04c(void *a0, s32 a1, void *a2) {
    struct Unk020bcfb0 *v2 = a0;
    Vec3 *v1 = a2;

    v2->mUnk_04[a1] = *v1;
}

void func_020bd030(struct Unk020bcfb0 *a0, s32 a1, void *a2) {
    Vec3 *v1 = a2;

    *v1 = a0->mUnk_08[a1];
}

void func_020bd018(struct Unk020bcfb0 *a0, s32 a1, void *a2) {
    Vec3 *v1 = a2;

    a0->mUnk_08[a1] = *v1;
}

void func_020bd010(void *a0, s32 a1) {
    struct Unk020bd108 *v1 = a0;

    v1->mUnk_14 = a1;
}

void func_020bcfc0(void *a0, s32 a1, void *a2) {
    struct Unk020bcfb0 *v3 = a0;
    Vec3 *v1 = a2;
    Vec3 *v2;

    v3->mUnk_04[a1] = *v1;
    v2 = &v3->mUnk_08[a1];
    v2->x = 0;
    v2->y = 0;
    v2->z = 0;
    v3->mUnk_0c[a1] = 1;
}

void func_020bcfb0(struct Unk020bcfb0 *a0, s32 a1) {
    a0->mUnk_0c[a1] = 0;
}

void func_020bcf5c(struct Unk020bcfb0 *a0) {
    s32 i;

    for (i = 0; i < a0->mUnk_00; i++) {
        a0->mUnk_10[i] = a0->mUnk_04[i];
    }
}

static inline void func_020bccdc_inline(Vec3 *a0, s64 a1) {
    a0->x = (s32) ((a0->x * a1 + 0x800) >> 12);
    a0->y = (s32) ((a0->y * a1 + 0x800) >> 12);
    a0->z = (s32) ((a0->z * a1 + 0x800) >> 12);
}

void func_020bcdf0(struct Unk020bcfb0 *a0, s32 a1) {
    s32 i;
    Vec3 *v1;
    Vec3 d;

    for (i = 0; i < a0->mUnk_00; i++) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        VEC_Subtract(&a0->mUnk_04[i], &a0->mUnk_10[i], &d);
        func_020bccdc_inline(&d, a1);
        VEC_Add(&a0->mUnk_08[i], &d, &a0->mUnk_08[i]);
        v1 = &a0->mUnk_08[i];
        if ((v1->x > 0 ? v1->x : -v1->x) < 0x29) {
            v1->x = 0;
        }
        if ((v1->y > 0 ? v1->y : -v1->y) < 0x29) {
            v1->y = 0;
        }
        if ((v1->z > 0 ? v1->z : -v1->z) < 0x29) {
            v1->z = 0;
        }
    }
}

void func_020bccdc(struct Unk020bcfb0 *a0, s32 a1, s32 a2) {
    s32 i;

    for (i = 0; i < a0->mUnk_00; i++) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        func_020bccdc_inline(&a0->mUnk_08[i], a1);
        a0->mUnk_08[i].y -= a2;
        VEC_Add(&a0->mUnk_04[i], &a0->mUnk_08[i], &a0->mUnk_04[i]);
    }
}

s32 func_020bcbb4(struct Unk020bcfb0 *a0, s32 a1, s32 a2) {
    s32 i;
    s32 v1;
    Vec3 d;

    v1 = 0;
    for (i = 0; i < a0->mUnk_00; i++) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        d.x = 0;
        d.y = 0;
        d.z = 0;
        if (func_020b1db4((struct Unk0215a054 *) &a0->mUnk_04[i], a1, (struct Unk020a85bcY *) &d) != 0) {
            VEC_Add(&a0->mUnk_04[i], &d, &a0->mUnk_04[i]);
            if (a0->mUnk_08[i].y < 0) {
                a0->mUnk_08[i].y = 0;
            }
            a0->mUnk_08[i].x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_08[i].x, a2);
            a0->mUnk_08[i].z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_08[i].z, a2);
            v1 = 1;
        }
    }
    return v1;
}

// non-matching: sched: add of the second buffer address before the offset counter is set vs after it (+0x2c)
s32 func_020bcaf0(struct Unk020bcfb0 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 i;
    struct Unk020b1becB *v2;
    Vec3 *v3;
    struct Unk020b1bec b8;
    struct Unk020b1becB b20;

    v1 = 0;
    i = 0;
    if (a0->mUnk_00 > 0) {
        v2 = &b20;
        do {
            if (a0->mUnk_0c[i] != 1) {
                b8.mUnk_00 = 0;
                b8.mUnk_04 = 0;
                b8.mUnk_08 = 0;
                v3 = a0->mUnk_04;
                v2->mUnk_00 = 0;
                v2->mUnk_04 = 0;
                v2->mUnk_08 = 0;
                if (func_020b1bec((struct Unk0215a054 *) &v3[i], a1, a2, &b8, v2) != 0) {
                    VEC_Add(&a0->mUnk_04[i], (Vec3 *) &b8, &a0->mUnk_04[i]);
                    v1 = 1;
                }
            }
            i++;
        } while (i < a0->mUnk_00);
    }
    return v1;
}

s32 func_020bc9d4(struct Unk020bcfb0 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk02027f7c *v2;
    s32 i;
    Vec3 d;

    v1 = 0;
    v2 = func_01ffdb08(a1);
    if (v2 == 0) {
        return 0;
    }
    for (i = 0; i < a0->mUnk_00; i++) {
        d.x = 0;
        d.y = 0;
        d.z = 0;
        if (func_020b1f88(v2, &a0->mUnk_04[i], a2, &d) != 0) {
            if (LENGTH_SQUARED(d) >= data_02124d24) {
                VEC_Add(&a0->mUnk_04[i], &d, &a0->mUnk_04[i]);
                a0->mUnk_08[i].x += d.x >> 3;
                a0->mUnk_08[i].z += d.z >> 3;
            }
            v1 = 1;
        }
    }
    return v1;
}

s32 func_020bc938(struct Unk020bcfb0 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 i;
    struct Unk02027f7c *v2;
    Vec3 d;

    v1 = 0;
    v2 = func_01ffdb08(a1);
    if (v2 == 0) {
        return v1;
    }
    for (i = 0; i < a0->mUnk_00; i++) {
        d.x = 0;
        d.y = 0;
        d.z = 0;
        if (func_020b1ddc(v2, &a0->mUnk_04[i], a2, &d) != 0) {
            v1 = 1;
        }
    }
    return v1;
}

// non-matching: regs: 12 taken from the array base before the index offset is added (sub r2,r5,#12; add r5,r2,r4)
// vs taken from the offset before the base is added (sub r2,r4,#12; add r5,r5,r2)
void func_020bc788(struct Unk020bc580 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 d;

    for (i = 1; i <= a0->mUnk_00 - 1; i++) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        v1 = a0->mUnk_18;
        v2 = a0->mUnk_18 * 99 / 100;
        v4 = &a0->mUnk_04[i];
        v5 = (a0->mUnk_04 - 1) + i;
        VEC_Subtract(v4, v5, &d);
        v3 = VEC_Mag(&d);
        if (v3 > v1) {
            v3 = func_02067ca0(v1, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        } else if (v3 < v2) {
            v3 = func_02067ca0(v2, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        }
    }
}
