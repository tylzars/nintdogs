#include "code_02084ea0.h"
#include "code_020680a0.h"
#include "code_020681a8.h"
#include "fixed_vector_math_4.h"
#include "main/code_02081e6c.h"

void func_02085288(struct Unk02085288 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (0xff - a2) * 0x1f;
    a0->mUnk_40 = (a0->mUnk_40 & ~0x3e0) | ((u16) (v1 / 0xff) & 0x1f) << 5;
}

// non-matching: frame, order: 33 words differ (first +0x3c)
void func_02085000(struct Unk02085000 *a0) {
    s32 v1;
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
    s16 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    u16 *v30;
    struct Unk02085000Z b0;
    struct Unk02085000Y b6;

    v1 = data_0213ce48.mUnk_02;
    v2 = data_0213ce48.mUnk_04;
    b0.mUnk_00 = data_0213ce48.mUnk_00;
    b0.mUnk_02 = v1;
    *(u16 *) ((u8 *) &b0 + 4) = v2;
    v3 = (u32) (*(*a0->mUnk_18) << 0x18) >> 0x1e;
    switch (v3) {
        default:
            if (v3 == 2) {
                b6.mUnk_00 = 0x1000;
                b6.mUnk_02 = 0;
                b6.mUnk_04 = 0;
            } else {
                VEC_Fx16Normalize((Vec3s16 *) a0->mUnk_3c, (Vec3s16 *) (&b6));
            }
            break;
        case 1:
            b6.mUnk_00 = 0;
            b6.mUnk_02 = 0x1000;
            b6.mUnk_04 = 0;
            break;
        case 0:
            b6.mUnk_00 = 0;
            b6.mUnk_02 = 0;
            b6.mUnk_04 = 0x1000;
            break;
    }
    v4 = VEC_Fx16DotProduct((Vec3s16 *) (&b0), (Vec3s16 *) (&b6));
    if (v4 == 0x1000 || v4 == -0x1000) {
        b0.mUnk_00 = 0x1000;
        b0.mUnk_02 = 0;
        *(u16 *) ((u8 *) &b0 + 4) = 0;
    }
    v5 = b6.mUnk_02;
    v6 = *(s16 *) ((u8 *) &b0 + 4);
    v7 = b6.mUnk_04;
    v8 = b0.mUnk_02;
    a0->mUnk_60 = (s32) (((s64) v5 * v6 + 0x800) >> 12) - (s32) (((s64) v7 * v8 + 0x800) >> 12);
    v9 = b6.mUnk_04;
    v10 = b0.mUnk_00;
    v11 = b6.mUnk_00;
    v12 = *(s16 *) ((u8 *) &b0 + 4);
    a0->mUnk_62 = (s32) (((s64) v9 * v10 + 0x800) >> 12) - (s32) (((s64) v11 * v12 + 0x800) >> 12);
    v13 = b6.mUnk_00;
    v14 = b0.mUnk_02;
    v15 = b6.mUnk_02;
    v16 = b0.mUnk_00;
    a0->mUnk_64 = (s32) (((s64) v13 * v14 + 0x800) >> 12) - (s32) (((s64) v15 * v16 + 0x800) >> 12);
    v17 = &a0->mUnk_60;
    v18 = b6.mUnk_02;
    v19 = a0->mUnk_64;
    v20 = b6.mUnk_04;
    v21 = a0->mUnk_62;
    a0->mUnk_66 = (s32) (((s64) v18 * v19 + 0x800) >> 12) - (s32) (((s64) v20 * v21 + 0x800) >> 12);
    v22 = b6.mUnk_04;
    v23 = a0->mUnk_60;
    v24 = b6.mUnk_00;
    v25 = a0->mUnk_64;
    a0->mUnk_68 = (s32) (((s64) v22 * v23 + 0x800) >> 12) - (s32) (((s64) v24 * v25 + 0x800) >> 12);
    v26 = b6.mUnk_00;
    v27 = a0->mUnk_62;
    v28 = b6.mUnk_02;
    v29 = a0->mUnk_60;
    a0->mUnk_6a = (s32) (((s64) v26 * v27 + 0x800) >> 12) - (s32) (((s64) v28 * v29 + 0x800) >> 12);
    VEC_Fx16Normalize((Vec3s16 *) v17, (Vec3s16 *) v17);
    v30 = &a0->mUnk_66;
    VEC_Fx16Normalize((Vec3s16 *) v30, (Vec3s16 *) v30);
}

void func_02084ea0(struct Unk02084ea0 *a0, struct Unk02084ea0B *a1, struct Unk02084ea0C *a2) {
    struct Unk02084ea0Z *v1;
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
    struct Unk02084ea0Z b0;

    VEC_Fx16CrossProduct((Vec3s16 *) (&a2->mUnk_60), (Vec3s16 *) (&a2->mUnk_66), (Vec3s16 *) (&b0));
    v1 = &b0;
    VEC_Fx16Normalize((Vec3s16 *) v1, (Vec3s16 *) v1);
    v2 = a1->mUnk_08;
    v3 = b0.mUnk_00;
    v4 = a1->mUnk_00;
    v5 = a2->mUnk_60.mUnk_00;
    v6 = a1->mUnk_04;
    v7 = a2->mUnk_66.mUnk_00;
    a0->mUnk_00 = (s32) (((s64) v2 * v3 + 0x800) >> 12) +
                  ((s32) (((s64) v4 * v5 + 0x800) >> 12) + (s32) (((s64) v6 * v7 + 0x800) >> 12));
    v8 = a1->mUnk_08;
    v9 = b0.mUnk_02;
    v10 = a1->mUnk_00;
    v11 = a2->mUnk_60.mUnk_02;
    v12 = a1->mUnk_04;
    v13 = a2->mUnk_66.mUnk_02;
    a0->mUnk_04 = (s32) (((s64) v8 * v9 + 0x800) >> 12) +
                  ((s32) (((s64) v10 * v11 + 0x800) >> 12) + (s32) (((s64) v12 * v13 + 0x800) >> 12));
    v14 = a1->mUnk_08;
    v15 = b0.mUnk_04;
    v16 = a1->mUnk_00;
    v17 = a2->mUnk_60.mUnk_04;
    v18 = a1->mUnk_04;
    v19 = a2->mUnk_66.mUnk_04;
    a0->mUnk_08 = (s32) (((s64) v14 * v15 + 0x800) >> 12) +
                  ((s32) (((s64) v16 * v17 + 0x800) >> 12) + (s32) (((s64) v18 * v19 + 0x800) >> 12));
}
