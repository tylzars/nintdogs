#include "itcm/code_01ffa590.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"

void func_01ffa590(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    s32 v10;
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
    s32 v26;
    s32 v27;
    Vec3 *v28;
    Vec3 *v29;
    Vec3 *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    MtxFx43 b8;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;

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
            v1->mUnk_2c4.x = a1->mRows[3].x;
            v1->mUnk_2c4.y = v4;
            v1->mUnk_2c4.z = v3;
            v5 = a1->mRows[0].z;
            v6 = a1->mRows[0].y;
            b56.x = a1->mRows[0].x;
            b56.y = v6;
            b56.z = v5;
            v7 = a1->mRows[1].z;
            v8 = a1->mRows[1].y;
            b68.x = a1->mRows[1].x;
            b68.y = v8;
            b68.z = v7;
            VEC_Subtract(&v1->mUnk_39c, &v1->mUnk_2c4, &b92);
            v9 = &b56;
            func_01ff832c(0x400, &b92, v9, v9);
            v10 = v1->mUnk_95;
            switch (v10) {
                case 0:
                    v11 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v12 = func_02028120((struct Unk02027b28 *) v1);
                    if (v11 < v12) {
                        v13 = &b56;
                        func_01ff832c(v12 - v11, &v1->mUnk_1a4, v13, v13);
                    }
                    break;
                case 4:
                    v14 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v15 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v14 < v15) {
                        v16 = &b56;
                        func_01ff832c(v15 - v14, &v1->mUnk_1a4, v16, v16);
                    }
                    break;
                case 5:
                    v17 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v18 = func_02028120((struct Unk02027b28 *) v1);
                    if (v17 < v18) {
                        v19 = &b56;
                        func_01ff832c(v18 - v17, &v1->mUnk_18c, v19, v19);
                    }
                    v20 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v21 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v20 < v21) {
                        v22 = &b56;
                        func_01ff832c(v21 - v20, &v1->mUnk_1a4, v22, v22);
                    }
                    break;
                case 6:
                    v23 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v24 = func_02028120((struct Unk02027b28 *) v1);
                    if (v23 > -v24) {
                        v25 = &b56;
                        func_01ff832c(-(v23 + v24), &v1->mUnk_18c, v25, v25);
                    }
                    v26 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v27 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v26 < v27) {
                        v28 = &b56;
                        func_01ff832c(v27 - v26, &v1->mUnk_1a4, v28, v28);
                    }
                    break;
                case 1:
                    if (func_02009ea8((struct Unk02009ea8 *) &v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) != 0) {
                        v29 = &b56;
                        func_01ff832c(func_02028120((struct Unk02027b28 *) v1) << 3, &v1->mUnk_18c, v29, v29);
                    }
                    break;
                case 2:
                    if (func_02009ea8((struct Unk02009ea8 *) &v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) == 0) {
                        v30 = &b56;
                        func_01ff832c(-(func_02028120((struct Unk02027b28 *) v1) << 3), &v1->mUnk_18c, v30, v30);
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
    v31 = v1->mUnk_450;
    func_01ff838c(&v1->mUnk_49c, a1, &b8, a1, (s32) (((s64) v31 * 0x334 + 0x800) >> 12),
                  (s32) (((s64) v31 * 0xccc + 0x800) >> 12));
    v32 = b8.mRows[3].z;
    v33 = b8.mRows[3].y;
    a1->mRows[3].x = b8.mRows[3].x;
    a1->mRows[3].y = v33;
    a1->mRows[3].z = v32;
    MI_Copy48B(a1, &v1->mUnk_49c);
    {
        Vec3 b104 = {-100, -600, 0};
        MtxFx43 b116;
        Vec3 b164;
        Vec3 b176;
        Vec3 b188;
        Vec3 b200;
        Vec3 b212;
        Vec3 b224;

        func_01ff810c(a1, &v1->mUnk_1e0, &b116);
        v34 = -b116.mRows[1].z;
        v35 = -b116.mRows[1].y;
        v1->mUnk_7f0.x = -b116.mRows[1].x;
        v1->mUnk_7f0.y = v35;
        v1->mUnk_7f0.z = v34;
        v36 = -b116.mRows[2].z;
        v37 = -b116.mRows[2].y;
        v1->mUnk_7fc.x = -b116.mRows[2].x;
        v1->mUnk_7fc.y = v37;
        v1->mUnk_7fc.z = v36;
        v38 = b116.mRows[3].z;
        v39 = b116.mRows[3].y;
        v1->mUnk_2c4.x = b116.mRows[3].x;
        v1->mUnk_2c4.y = v39;
        v1->mUnk_2c4.z = v38;
        func_01ff8058(&b104, &b116, &v1->mUnk_384);
        v40 = v1->mUnk_95;
        switch (v40) {
            case 0:
            case 4:
            case 5:
            case 6:
                v51 = b116.mRows[0].y;
                v52 = b116.mRows[0].z;
                v53 = b116.mRows[1].x;
                v54 = b116.mRows[1].y;
                v55 = b116.mRows[1].z;
                b164.x = b116.mRows[0].x;
                b164.y = v51;
                b164.z = v52;
                b176.x = v53;
                b176.y = v54;
                b176.z = v55;
                func_01ff832c(0xfffff7fe, &b176, &b164, &v1->mUnk_7cc);
                break;
            case 1:
                v41 = b116.mRows[0].y;
                v42 = b116.mRows[0].z;
                v43 = b116.mRows[2].x;
                v44 = b116.mRows[2].y;
                v45 = b116.mRows[2].z;
                b188.x = b116.mRows[0].x;
                b188.y = v41;
                b188.z = v42;
                b200.x = v43;
                b200.y = v44;
                b200.z = v45;
                func_01ff832c(0xffffdff8, &b200, &b188, &v1->mUnk_7e4);
                return;
            case 2:
                v46 = b116.mRows[0].y;
                v47 = b116.mRows[0].z;
                v48 = b116.mRows[2].x;
                v49 = b116.mRows[2].y;
                v50 = b116.mRows[2].z;
                b212.x = b116.mRows[0].x;
                b212.y = v46;
                b212.z = v47;
                b224.x = v48;
                b224.y = v49;
                b224.z = v50;
                func_01ff832c(0x2008, &b224, &b212, &v1->mUnk_7e4);
                return;
            case 3:
            default:
                return;
        }
    }
}
