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

// non-matching: frame, pool, regs, order: 74 words differ (first +0x4)
void func_01ffa590(s32 a0, struct Unk01ffa590Z *a1) {
    struct Unk01ffa590Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020285d8B *v9;
    s32 v10;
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
    s32 v26;
    s32 v27;
    struct Unk020285d8B *v28;
    struct Unk020285d8B *v29;
    struct Unk020285d8B *v30;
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
    struct Unk01ffa590W b8;
    struct Unk020285d8B b56;
    struct Unk01ffa590V b68;
    struct Unk01ffa590U b80;
    u8 b92[12];
    struct Unk01ffa590S b104;
    struct Unk01ff8058 b116;
    struct Unk020285d8B b164;
    struct Unk01ffa590_110 b176;
    struct Unk020285d8B b188;
    struct Unk01ffa590_112 b200;
    struct Unk020285d8B b212;
    struct Unk01ffa590_114 b224;

    v1 = (struct Unk01ffa590Y *) data_027c0b64;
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
            v3 = a1->mUnk_2c;
            v4 = a1->mUnk_28;
            v1->mUnk_2c4 = a1->mUnk_24;
            v1->mUnk_2c8 = v4;
            v1->mUnk_2cc = v3;
            v5 = a1->mUnk_08;
            v6 = a1->mUnk_04;
            b56.mUnk_00 = a1->mUnk_00;
            b56.mUnk_04 = v6;
            b56.mUnk_08 = v5;
            v7 = a1->mUnk_14;
            v8 = a1->mUnk_10;
            b68.mUnk_00 = a1->mUnk_0c;
            b68.mUnk_04 = v8;
            b68.mUnk_08 = v7;
            VEC_Subtract((Vec3 *) v1->mUnk_39c, (Vec3 *) (&v1->mUnk_2c4), (Vec3 *) b92);
            v9 = &b56;
            func_01ff832c((struct Unkov003_0218927cY *) 0x400, (struct Unk0206ab00 *) b92, v9, v9);
            v10 = v1->mUnk_95;
            switch (v10) {
                case 0:
                    v11 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v12 = func_02028120((struct Unk02027b28 *) v1);
                    if (v11 < v12) {
                        v13 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v12 - v11), (struct Unk0206ab00 *) v1->mUnk_1a4,
                                      v13, v13);
                    }
                    break;
                case 4:
                    v14 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v15 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v14 < v15) {
                        v16 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v15 - v14), (struct Unk0206ab00 *) v1->mUnk_1a4,
                                      v16, v16);
                    }
                    break;
                case 5:
                    v17 = VEC_DotProduct((Vec3 *) v1->mUnk_18c, (Vec3 *) (&b56));
                    v18 = func_02028120((struct Unk02027b28 *) v1);
                    if (v17 < v18) {
                        v19 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v18 - v17), (struct Unk0206ab00 *) v1->mUnk_18c,
                                      v19, v19);
                    }
                    v20 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v21 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v20 < v21) {
                        v22 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v21 - v20), (struct Unk0206ab00 *) v1->mUnk_1a4,
                                      v22, v22);
                    }
                    break;
                case 6:
                    v23 = VEC_DotProduct((Vec3 *) v1->mUnk_18c, (Vec3 *) (&b56));
                    v24 = func_02028120((struct Unk02027b28 *) v1);
                    if (v23 > -v24) {
                        v25 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (-(v23 + v24)), (struct Unk0206ab00 *) v1->mUnk_18c,
                                      v25, v25);
                    }
                    v26 = VEC_DotProduct((Vec3 *) v1->mUnk_1a4, (Vec3 *) (&b56));
                    v27 = func_02028120((struct Unk02027b28 *) v1) << 2;
                    if (v26 < v27) {
                        v28 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (v27 - v26), (struct Unk0206ab00 *) v1->mUnk_1a4,
                                      v28, v28);
                    }
                    break;
                case 1:
                    if (func_02009ea8((struct Unk02009ea8 *) v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) != 0) {
                        v29 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (func_02028120((struct Unk02027b28 *) v1) << 3),
                                      (struct Unk0206ab00 *) v1->mUnk_18c, v29, v29);
                    }
                    break;
                case 2:
                    if (func_02009ea8((struct Unk02009ea8 *) v1->mUnk_18c, (struct Unk0206ab00 *) (&b56)) == 0) {
                        v30 = &b56;
                        func_01ff832c((struct Unkov003_0218927cY *) (-(func_02028120((struct Unk02027b28 *) v1) << 3)),
                                      (struct Unk0206ab00 *) v1->mUnk_18c, v30, v30);
                    }
                    break;
            }
            func_01ff89d0((struct Unk0206ab00 *) (&b56));
            VEC_CrossProduct((Vec3 *) (&b56), (Vec3 *) (&b68), (Vec3 *) (&b80));
            func_01ff89d0((struct Unk0206ab00 *) (&b80));
            VEC_CrossProduct((Vec3 *) (&b80), (Vec3 *) (&b56), (Vec3 *) (&b68));
            a1->mUnk_00 = b56.mUnk_00;
            a1->mUnk_04 = b56.mUnk_04;
            a1->mUnk_08 = b56.mUnk_08;
            a1->mUnk_0c = b68.mUnk_00;
            a1->mUnk_10 = b68.mUnk_04;
            a1->mUnk_14 = b68.mUnk_08;
            a1->mUnk_18 = b80.mUnk_00;
            a1->mUnk_1c = b80.mUnk_04;
            a1->mUnk_20 = b80.mUnk_08;
            func_01ff810c(a1, v1->mUnk_210, a1);
            break;
    }
    v31 = v1->mUnk_450;
    func_01ff838c(v1->mUnk_49c, a1, &b8, a1, (s32) (((s64) v31 * 0x334 + 0x800) >> 12),
                  (s32) (((s64) v31 * 0xccc + 0x800) >> 12));
    v32 = b8.mUnk_2c;
    v33 = b8.mUnk_28;
    a1->mUnk_24 = b8.mUnk_24;
    a1->mUnk_28 = v33;
    a1->mUnk_2c = v32;
    MI_Copy48B(a1, v1->mUnk_49c);
    b104.mUnk_00 = data_021399dc.mUnk_00;
    func_01ff810c(a1, v1->mUnk_1e0, &b116);
    v34 = -b116.mUnk_14;
    v35 = -b116.mUnk_10;
    v1->mUnk_7f0 = -b116.mUnk_0c;
    v1->mUnk_7f4 = v35;
    v1->mUnk_7f8 = v34;
    v36 = -b116.mUnk_20;
    v37 = -b116.mUnk_1c;
    v1->mUnk_7fc = -b116.mUnk_18;
    v1->mUnk_800 = v37;
    v1->mUnk_804 = v36;
    v38 = b116.mUnk_2c;
    v39 = b116.mUnk_28;
    v1->mUnk_2c4 = b116.mUnk_24;
    v1->mUnk_2c8 = v39;
    v1->mUnk_2cc = v38;
    func_01ff8058((struct Unk0206ab00 *) (&b104), &b116, (struct Unk01ff8058B *) v1->mUnk_384);
    v40 = v1->mUnk_95;
    switch (v40) {
        case 0:
        case 4:
        case 5:
        case 6:
            break;
        case 1:
            v41 = b116.mUnk_04;
            v42 = b116.mUnk_08;
            v43 = b116.mUnk_18;
            v44 = b116.mUnk_1c;
            v45 = b116.mUnk_20;
            b188.mUnk_00 = b116.mUnk_00;
            b188.mUnk_04 = v41;
            b188.mUnk_08 = v42;
            b200.mUnk_00 = v43;
            b200.mUnk_04 = v44;
            b200.mUnk_08 = v45;
            func_01ff832c((struct Unkov003_0218927cY *) 0xffffdff8, (struct Unk0206ab00 *) (&b200), &b188,
                          (struct Unk020285d8B *) v1->mUnk_7e4);
            return;
        case 2:
            v46 = b116.mUnk_04;
            v47 = b116.mUnk_08;
            v48 = b116.mUnk_18;
            v49 = b116.mUnk_1c;
            v50 = b116.mUnk_20;
            b212.mUnk_00 = b116.mUnk_00;
            b212.mUnk_04 = v46;
            b212.mUnk_08 = v47;
            b224.mUnk_00 = v48;
            b224.mUnk_04 = v49;
            b224.mUnk_08 = v50;
            func_01ff832c((struct Unkov003_0218927cY *) 0x2008, (struct Unk0206ab00 *) (&b224), &b212,
                          (struct Unk020285d8B *) v1->mUnk_7e4);
            return;
        case 3:
        default:
            return;
    }
    v51 = b116.mUnk_04;
    v52 = b116.mUnk_08;
    v53 = b116.mUnk_0c;
    v54 = b116.mUnk_10;
    v55 = b116.mUnk_14;
    b164.mUnk_00 = b116.mUnk_00;
    b164.mUnk_04 = v51;
    b164.mUnk_08 = v52;
    b176.mUnk_00 = v53;
    b176.mUnk_04 = v54;
    b176.mUnk_08 = v55;
    func_01ff832c((struct Unkov003_0218927cY *) 0xfffff7fe, (struct Unk0206ab00 *) (&b176), &b164,
                  (struct Unk020285d8B *) v1->mUnk_7cc);
}
