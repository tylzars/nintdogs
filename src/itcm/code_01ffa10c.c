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

// non-matching: frame, order: 22 words differ (first +0x408)
void func_01ffa10c(s32 a0, struct Unk0206ccdc *a1) {
    struct Unk02027418 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020285d8B *v10;
    s32 v11;
    s32 v12;
    struct Unk020285d8B *v13;
    s32 v14;
    s32 v15;
    struct Unk020285d8B *v16;
    s32 v17;
    s32 v18;
    struct Unk020285d8B *v19;
    s32 v20;
    s32 v21;
    struct Unk020285d8B *v22;
    s32 v23;
    s32 v24;
    struct Unk020285d8B *v25;
    struct Unk020285d8B *v26;
    struct Unk020285d8B *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    struct Unk01ffa10cY b8;
    struct Unk020285d8B b56;
    struct Unk01ffa10cX b68;
    struct Unk01ffa10cW b80;
    struct Unk01ffa10cV b92;

    v1 = data_027c0b64;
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
            func_01ff810c(a1, v1->mUnk_1e0, a1);
            v3 = a1->mUnk_00.mUnk_2c;
            v4 = a1->mUnk_00.mUnk_28;
            v1->mUnk_2d0 = a1->mUnk_00.mUnk_24;
            v1->mUnk_2d4 = v4;
            v1->mUnk_2d8 = v3;
            v5 = a1->mUnk_00.mUnk_14;
            v6 = a1->mUnk_00.mUnk_10;
            b68.mUnk_00 = a1->mUnk_00.mUnk_0c;
            b68.mUnk_04 = v6;
            b68.mUnk_08 = v5;
            VEC_Subtract((Vec3 *) v1->mUnk_3a8, (Vec3 *) (&v1->mUnk_2d0), (Vec3 *) (&b56));
            v7 = v1->mUnk_95;
            switch (v7) {
                case 0:
                    v8 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v9 = func_02028120((struct Unk02027b28 *) v1);
                    if (v8 < v9) {
                        v10 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v9 - v8), (struct Unk0206ab00 *) v1->mUnk_1a4, v10,
                                      v10);
                    }
                    break;
                case 4:
                    v11 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v12 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v11 < v12) {
                        v13 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v12 - v11), (struct Unk0206ab00 *) v1->mUnk_1a4,
                                      v13, v13);
                    }
                    break;
                case 5:
                    v14 = VEC_DotProduct((Vec3 *) v1->mUnk_18c, (Vec3 *) (&b56));
                    v15 = func_02028120((struct Unk02027b28 *) v1);
                    if (v14 < v15) {
                        v16 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v15 - v14), (struct Unk0206ab00 *) v1->mUnk_18c,
                                      v16, v16);
                    }
                    v17 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v18 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v17 < v18) {
                        v19 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v18 - v17), (struct Unk0206ab00 *) v1->mUnk_1a4,
                                      v19, v19);
                    }
                    break;
                case 6:
                    v20 = VEC_DotProduct((Vec3 *) v1->mUnk_18c, (Vec3 *) (&b56));
                    v21 = func_02028120((struct Unk02027b28 *) v1);
                    if (v20 > -v21) {
                        v22 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (-(v20 + v21)), (struct Unk0206ab00 *) v1->mUnk_18c,
                                      v22, v22);
                    }
                    v23 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v24 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v23 < v24) {
                        v25 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v24 - v23), (struct Unk0206ab00 *) v1->mUnk_1a4,
                                      v25, v25);
                    }
                    break;
                case 1:
                    if (func_02009ea8((struct Unk02009ea8 *) v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) != 0) {
                        v26 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (func_02028120((struct Unk02027b28 *) v1) << 3),
                                      (struct Unk0206ab00 *) v1->mUnk_18c, v26, v26);
                    }
                    break;
                case 2:
                    if (func_02009ea8((struct Unk02009ea8 *) v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) == 0) {
                        v27 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (-(func_02028120((struct Unk02027b28 *) v1) << 3)),
                                      (struct Unk0206ab00 *) v1->mUnk_18c, v27, v27);
                    }
                    break;
            }
            func_01ff89d0((struct Unk0206ab00 *) (&b56));
            VEC_CrossProduct((Vec3 *) (&b56), (Vec3 *) (&b68), (Vec3 *) (&b80));
            func_01ff89d0((struct Unk0206ab00 *) (&b80));
            VEC_CrossProduct((Vec3 *) (&b80), (Vec3 *) (&b56), (Vec3 *) (&b68));
            a1->mUnk_00.mUnk_00 = b56.mUnk_00;
            a1->mUnk_00.mUnk_04 = b56.mUnk_04;
            a1->mUnk_00.mUnk_08 = b56.mUnk_08;
            a1->mUnk_00.mUnk_0c = b68.mUnk_00;
            a1->mUnk_00.mUnk_10 = b68.mUnk_04;
            a1->mUnk_00.mUnk_14 = b68.mUnk_08;
            a1->mUnk_00.mUnk_18 = b80.mUnk_00;
            a1->mUnk_00.mUnk_1c = b80.mUnk_04;
            a1->mUnk_00.mUnk_20 = b80.mUnk_08;
            func_01ff810c(a1, v1->mUnk_210, a1);
            break;
    }
    v28 = v1->mUnk_450;
    func_01ff838c(v1->mUnk_4cc, a1, &b8, a1, (s32) (((s64) v28 * 0x802 + 0x800) >> 12),
                  (s32) (((s64) v28 * 0x7fe + 0x800) >> 12));
    v29 = b8.mUnk_2c;
    v30 = b8.mUnk_28;
    a1->mUnk_00.mUnk_24 = b8.mUnk_24;
    a1->mUnk_00.mUnk_28 = v30;
    a1->mUnk_00.mUnk_2c = v29;
    MI_Copy48B(a1, v1->mUnk_4cc);
    if (v1->mUnk_95 != 0) {
        func_01ff8894(a1, (struct Unk01ff8894 *) v1->mUnk_1e0, (struct Unk01ff8894B *) (&v1->mUnk_2d0));
        return;
    }
    func_01ff810c(a1, v1->mUnk_1e0, &b92);
    v31 = b92.mUnk_2c;
    v32 = b92.mUnk_28;
    v1->mUnk_2d0 = b92.mUnk_24;
    v1->mUnk_2d4 = v32;
    v1->mUnk_2d8 = v31;
    v33 = b92.mUnk_08;
    v34 = b92.mUnk_04;
    v1->mUnk_7d8 = b92.mUnk_00;
    v1->mUnk_7dc = v34;
    v1->mUnk_7e0 = v33;
}
