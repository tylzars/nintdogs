#include "itcm/code_01ffa10c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"

void func_01ffa10c(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s32 v12;
    Vec3 *v13;
    s32 v14;
    s32 v15;
    Vec3 *v16;
    s32 v17;
    s32 v18;
    Vec3 *v19;
    s32 v20;
    s32 v21;
    Vec3 *v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    Vec3 *v26;
    Vec3 *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    MtxFx43 b8;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    MtxFx43 b92;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    MI_Copy48B(a1, &b8);
    v2 = v1->mUnk_93;
    switch (v2) {
        case 0:
        case 1:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x18:
            break;
        default:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v3 = a1->mRows[3].z;
            v4 = a1->mRows[3].y;
            v1->mUnk_2d0.x = a1->mRows[3].x;
            v1->mUnk_2d0.y = v4;
            v1->mUnk_2d0.z = v3;
            v5 = a1->mRows[1].z;
            v6 = a1->mRows[1].y;
            b68.x = a1->mRows[1].x;
            b68.y = v6;
            b68.z = v5;
            VEC_Subtract(&v1->mUnk_3a8, &v1->mUnk_2d0, &b56);
            v7 = v1->mUnk_95;
            switch (v7) {
                case 0:
                    v8 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v9 = func_02028120((struct Unk02027b28 *) v1);
                    if (v8 < v9) {
                        v10 = &b56;
                        func_01ff832c(v9 - v8, &v1->mUnk_1a4, v10, v10);
                    }
                    break;
                case 4:
                    v11 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v12 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v11 < v12) {
                        v13 = &b56;
                        func_01ff832c(v12 - v11, &v1->mUnk_1a4, v13, v13);
                    }
                    break;
                case 5:
                    v14 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v15 = func_02028120((struct Unk02027b28 *) v1);
                    if (v14 < v15) {
                        v16 = &b56;
                        func_01ff832c(v15 - v14, &v1->mUnk_18c, v16, v16);
                    }
                    v17 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v18 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v17 < v18) {
                        v19 = &b56;
                        func_01ff832c(v18 - v17, &v1->mUnk_1a4, v19, v19);
                    }
                    break;
                case 6:
                    v20 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v21 = func_02028120((struct Unk02027b28 *) v1);
                    if (v20 > -v21) {
                        v22 = &b56;
                        func_01ff832c(-(v20 + v21), &v1->mUnk_18c, v22, v22);
                    }
                    v23 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v24 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v23 < v24) {
                        v25 = &b56;
                        func_01ff832c(v24 - v23, &v1->mUnk_1a4, v25, v25);
                    }
                    break;
                case 1:
                    if (func_02009ea8((struct Unk02009ea8 *) &v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) != 0) {
                        v26 = &b56;
                        func_01ff832c(func_02028120((struct Unk02027b28 *) v1) << 3, &v1->mUnk_18c, v26, v26);
                    }
                    break;
                case 2:
                    if (func_02009ea8((struct Unk02009ea8 *) &v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) == 0) {
                        v27 = &b56;
                        func_01ff832c(-(func_02028120((struct Unk02027b28 *) v1) << 3), &v1->mUnk_18c, v27, v27);
                    }
                    break;
            }
            func_01ff89d0(&b56);
            VEC_CrossProduct(&b56, &b68, &b80);
            func_01ff89d0(&b80);
            VEC_CrossProduct(&b80, &b56, &b68);
            a1->mRows[0].x = b56.x;
            a1->mRows[0].y = b56.y;
            a1->mRows[0].z = b56.z;
            a1->mRows[1].x = b68.x;
            a1->mRows[1].y = b68.y;
            a1->mRows[1].z = b68.z;
            a1->mRows[2].x = b80.x;
            a1->mRows[2].y = b80.y;
            a1->mRows[2].z = b80.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
    }
    v28 = v1->mUnk_450;
    func_01ff838c(&v1->mUnk_4cc, a1, &b8, a1, (s32) (((s64) v28 * 0x802 + 0x800) >> 12),
                  (s32) (((s64) v28 * 0x7fe + 0x800) >> 12));
    v29 = b8.mRows[3].z;
    v30 = b8.mRows[3].y;
    a1->mRows[3].x = b8.mRows[3].x;
    a1->mRows[3].y = v30;
    a1->mRows[3].z = v29;
    MI_Copy48B(a1, &v1->mUnk_4cc);
    if (v1->mUnk_95 == 0) {
        func_01ff810c(a1, &v1->mUnk_1e0, &b92);
        v31 = b92.mRows[3].z;
        v32 = b92.mRows[3].y;
        v1->mUnk_2d0.x = b92.mRows[3].x;
        v1->mUnk_2d0.y = v32;
        v1->mUnk_2d0.z = v31;
        v33 = b92.mRows[0].z;
        v34 = b92.mRows[0].y;
        v1->mUnk_7d8.x = b92.mRows[0].x;
        v1->mUnk_7d8.y = v34;
        v1->mUnk_7d8.z = v33;
    } else {
        func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_2d0);
    }
}
