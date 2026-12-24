#include "code_02084ea0.h"
#include "code_020680a0.h"
#include "code_020681a8.h"
#include "fixed_vector_math_4.h"
#include "main/code_02081e6c.h"

Vec3s16 data_0213ce48 = {0, 0x1000, 0};

void func_02085288(struct Unk02085288 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (0xff - a2) * 0x1f;
    a0->mUnk_40 = (a0->mUnk_40 & ~0x3e0) | ((u16) (v1 / 0xff) & 0x1f) << 5;
}

static inline void func_02085000_inline(const Vec3s16 *a0, const Vec3s16 *a1, Vec3s16 *a2) {
    a2->x = (s32) (((s64) a0->y * a1->z + 0x800) >> 12) - (s32) (((s64) a0->z * a1->y + 0x800) >> 12);
    a2->y = (s32) (((s64) a0->z * a1->x + 0x800) >> 12) - (s32) (((s64) a0->x * a1->z + 0x800) >> 12);
    a2->z = (s32) (((s64) a0->x * a1->y + 0x800) >> 12) - (s32) (((s64) a0->y * a1->x + 0x800) >> 12);
}

void func_02085000(struct Unk02081e6c_112 *a0) {
    s32 v1;
    s32 v2;
    Vec3s16 b0;
    Vec3s16 b6;

    b0 = data_0213ce48;
    v1 = (u32) (a0->mUnk_18->mUnk_00->mUnk_00 << 0x18) >> 0x1e;
    switch (v1) {
        case 2:
            b6.x = 0x1000;
            b6.y = 0;
            b6.z = 0;
            break;
        case 1:
            b6.x = 0;
            b6.y = 0x1000;
            b6.z = 0;
            break;
        case 0:
            b6.x = 0;
            b6.y = 0;
            b6.z = 0x1000;
            break;
        default:
            VEC_Fx16Normalize(&a0->mUnk_3c, &b6);
            break;
    }
    v2 = VEC_Fx16DotProduct(&b0, &b6);
    if (v2 == 0x1000 || v2 == -0x1000) {
        b0.x = 0x1000;
        b0.y = 0;
        b0.z = 0;
    }
    func_02085000_inline(&b6, &b0, &a0->mUnk_60);
    func_02085000_inline(&b6, &a0->mUnk_60, &a0->mUnk_66);
    VEC_Fx16Normalize(&a0->mUnk_60, &a0->mUnk_60);
    VEC_Fx16Normalize(&a0->mUnk_66, &a0->mUnk_66);
}

void func_02084ea0(Vec3 *a0, Vec3 *a1, struct Unk02081e6c_112 *a2) {
    Vec3s16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    Vec3s16 b0;

    VEC_Fx16CrossProduct(&a2->mUnk_60, &a2->mUnk_66, &b0);
    v1 = &b0;
    VEC_Fx16Normalize(v1, v1);
    v2 = a1->z;
    v3 = b0.x;
    v4 = a1->x;
    v5 = a2->mUnk_60.x;
    v6 = a1->y;
    v7 = a2->mUnk_66.x;
    a0->x = (s32) (((s64) v2 * v3 + 0x800) >> 12) +
            ((s32) (((s64) v4 * v5 + 0x800) >> 12) + (s32) (((s64) v6 * v7 + 0x800) >> 12));
    v8 = a1->z;
    v9 = b0.y;
    v10 = a1->x;
    v11 = a2->mUnk_60.y;
    v12 = a1->y;
    v13 = a2->mUnk_66.y;
    a0->y = (s32) (((s64) v8 * v9 + 0x800) >> 12) +
            ((s32) (((s64) v10 * v11 + 0x800) >> 12) + (s32) (((s64) v12 * v13 + 0x800) >> 12));
    v14 = a1->z;
    v15 = b0.z;
    v16 = a1->x;
    v17 = a2->mUnk_60.z;
    v18 = a1->y;
    v19 = a2->mUnk_66.z;
    a0->z = (s32) (((s64) v14 * v15 + 0x800) >> 12) +
            ((s32) (((s64) v16 * v17 + 0x800) >> 12) + (s32) (((s64) v18 * v19 + 0x800) >> 12));
}
