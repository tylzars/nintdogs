#include "main/code_02110104.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208b340.h"
#include "code_020ab418.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"

// non-matching: size, frame: 20 bytes smaller (0x674 vs 0x688); 82 words differ (first +0x34)
void func_02110104(struct Unk021100c0 *a0) {
    struct Unk02110104E *v1;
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
    struct Unk02110104Y *v17;
    s32 v18;
    struct Unk02110104Y *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk02110104Y *v24;
    struct Unk02110104Y *v25;
    s32 v26;
    s32 v27;
    s32 *v28;
    s32 v29;
    s32 v30;
    struct Unk02110104X *v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 *v35;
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
    struct Unk02110104Y *v48;
    struct Unk02110104W *v49;
    s32 v50;
    struct Unk02110104C *v51;
    s32 v52;
    struct Unk02110104D *v53;
    s32 v54;
    struct Unk02110104F *v55;
    struct Unk02110104W b24;
    struct Unk02110104V b36;
    struct Unk02110104Y b48;
    struct Unk02110104X b60;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_02067ca0(v1->mUnk_04 << 0xc, 0x32000);
    v3 = a0->mUnk_d0;
    v4 = a0->mUnk_cc;
    b24.mUnk_00 = a0->mUnk_c8;
    b24.mUnk_04 = v4;
    b24.mUnk_08 = v3;
    v5 = a0->mUnk_dc;
    v6 = a0->mUnk_d8;
    b36.mUnk_00 = a0->mUnk_d4;
    b36.mUnk_04 = v6;
    b36.mUnk_08 = v5;
    v7 = a0->mUnk_e8;
    v8 = a0->mUnk_e4;
    b48.mUnk_00.mUnk_00 = a0->mUnk_e0;
    b48.mUnk_00.mUnk_04 = v8;
    b48.mUnk_00.mUnk_08 = v7;
    v9 = v1->mUnk_00 + 1;
    v1->mUnk_00 = v9 % 0xffff;
    if ((u16) (data_0214d5fc.mUnk_02 & 1) != 0) {
        v10 = v1->mUnk_04;
        if (v10 < 0x3c) {
            v1->mUnk_04 = v10 + 1;
        }
    } else {
        v11 = v1->mUnk_04;
        if (v11 > 0) {
            v12 = v1->mUnk_00;
            if (v12 % 2 == 0) {
                v1->mUnk_04 = v11 - 1;
            }
        }
    }
    if (v1->mUnk_04 > 0x32) {
        v1->mUnk_04 = 0x32;
    }
    v13 = func_02067ca0(v1->mUnk_04 << 0xc, 0x32000);
    v14 = v2 << 1;
    v1->mUnk_08 = (s32) ((((s64) v13 << 0xd) + 0x800) >> 12);
    v15 = (s32) (((s64) v14 * 0x29 + 0x800) >> 12);
    v1->mUnk_0c = v1->mUnk_0c + v1->mUnk_08;
    v16 = data_0214d5fc.mUnk_02;
    if (v15 > 0x29) {
        v15 = 0x29;
    }
    if ((u16) (v16 & 0x40) != 0) {
        v17 = &b48;
        func_01ff832c((struct Unkov003_0218927cY *) (-v15), (struct Unk0206ab00 *) (&b36), (struct Unk020285d8B *) v17,
                      (struct Unk020285d8B *) v17);
    } else {
        v18 = b48.mUnk_00.mUnk_04;
        if (v18 < -0x14) {
            b48.mUnk_00.mUnk_04 = v18 + 0x14;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
        v19 = &b48;
        func_01ff832c((struct Unkov003_0218927cY *) v15, (struct Unk0206ab00 *) (&b36), (struct Unk020285d8B *) v19,
                      (struct Unk020285d8B *) v19);
    } else {
        v20 = b48.mUnk_00.mUnk_04;
        if (v20 > 0x14) {
            b48.mUnk_00.mUnk_04 = v20 - 0x14;
        }
    }
    v21 = b48.mUnk_00.mUnk_04;
    if (v21 > 0x800 || v21 < -0x800) {
        v22 = a0->mUnk_e8;
        v23 = a0->mUnk_e4;
        b48.mUnk_00.mUnk_00 = a0->mUnk_e0;
        b48.mUnk_00.mUnk_04 = v23;
        b48.mUnk_00.mUnk_08 = v22;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
        v24 = &b48;
        func_01ff832c((struct Unkov003_0218927cY *) (-v15 << 1), (struct Unk0206ab00 *) (&b24),
                      (struct Unk020285d8B *) v24, (struct Unk020285d8B *) v24);
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
        v25 = &b48;
        func_01ff832c((struct Unkov003_0218927cY *) (v15 << 1), (struct Unk0206ab00 *) (&b24),
                      (struct Unk020285d8B *) v25, (struct Unk020285d8B *) v25);
    }
    v26 = 0x1000 - v2;
    v27 = (s32) (((s64) v2 * 6 + 0x800) >> 12);
    a0->mUnk_b4 = a0->mUnk_b4 + (v27 - (s32) (((s64) v26 * 0x12 + 0x800) >> 12));
    v28 = &a0->mUnk_b4;
    if (a0->mUnk_b4 < 0) {
        *v28 = *v28 + v27;
        if (a0->mUnk_c0 < 0x1000) {
            *v28 = *v28 + v27;
        }
        if (a0->mUnk_c0 < 0x800) {
            a0->mUnk_b4 = a0->mUnk_b4 + v27;
        }
    }
    v29 = b48.mUnk_00.mUnk_04;
    v30 = (s32) (((s64) v2 * 0xa + 0x800) >> 12) << 2;
    v31 = &b60;
    v31->mUnk_00 = b48.mUnk_00;
    v32 = -(s32) (((s64) v29 * v30 + 0x800) >> 12);
    v33 = b60.mUnk_00.mUnk_00;
    v34 = b60.mUnk_00.mUnk_08;
    b60.mUnk_00.mUnk_04 = 0;
    v35 = &a0->mUnk_b0;
    b60.mUnk_00.mUnk_00 = (s32) (((s64) v33 * v32 + 0x800) >> 12);
    b60.mUnk_00.mUnk_04 = (s32) (((s64) v32 * 0 + 0x800) >> 12);
    b60.mUnk_00.mUnk_08 = (s32) (((s64) v34 * v32 + 0x800) >> 12);
    VEC_Add((Vec3 *) v31, (Vec3 *) v35, (Vec3 *) v35);
    v36 = a0->mUnk_b8;
    v37 = a0->mUnk_b0;
    v38 = FX_Sqrt((s32) (((s64) v37 * v37 + 0x800) >> 12) + (s32) (((s64) v36 * v36 + 0x800) >> 12));
    if (v38 > 0x1ec) {
        v39 = func_02067ca0(0x1ec, v38);
        v40 = a0->mUnk_b0;
        a0->mUnk_b0 = (s32) (((s64) v40 * v39 + 0x800) >> 12);
        v41 = a0->mUnk_b8;
        a0->mUnk_b8 = (s32) (((s64) v41 * v39 + 0x800) >> 12);
    }
    v42 = a0->mUnk_b0;
    v43 = v42 >> 6;
    if (v43 > 0) {
        a0->mUnk_b0 = v42 - v43;
    } else {
        if (v42 > 0) {
            a0->mUnk_b0 = v42 - 1;
        }
        v44 = a0->mUnk_b0;
        if (v44 < 0) {
            a0->mUnk_b0 = v44 + 1;
        }
    }
    v45 = a0->mUnk_b8;
    v46 = v45 >> 6;
    if (v46 > 0) {
        a0->mUnk_b8 = v45 - v46;
    } else {
        if (v45 > 0) {
            a0->mUnk_b8 = v45 - 1;
        }
        v47 = a0->mUnk_b8;
        if (v47 < 0) {
            a0->mUnk_b8 = v47 + 1;
        }
    }
    if (a0->mUnk_b4 > 0x148) {
        a0->mUnk_b4 = 0x148;
    }
    v48 = &b48;
    VEC_Normalize((Vec3 *) v48, (Vec3 *) v48);
    v49 = &b24;
    v50 = -b48.mUnk_00.mUnk_00;
    b24.mUnk_00 = b48.mUnk_00.mUnk_08;
    b24.mUnk_08 = v50;
    VEC_Normalize((Vec3 *) v49, (Vec3 *) v49);
    VEC_CrossProduct((Vec3 *) (&b48), (Vec3 *) (&b24), (Vec3 *) (&b36));
    v51 = &a0->mUnk_bc;
    a0->mUnk_c8 = b24.mUnk_00;
    a0->mUnk_cc = b24.mUnk_04;
    a0->mUnk_d0 = b24.mUnk_08;
    a0->mUnk_d4 = b36.mUnk_00;
    a0->mUnk_d8 = b36.mUnk_04;
    a0->mUnk_dc = b36.mUnk_08;
    a0->mUnk_e0 = b48.mUnk_00.mUnk_00;
    a0->mUnk_e4 = b48.mUnk_00.mUnk_04;
    a0->mUnk_e8 = b48.mUnk_00.mUnk_08;
    VEC_Add((Vec3 *) v51, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v51);
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_021108b8, 0, (s32(*)()) func_021107c8,
                  (s32(*)()) func_021107b4, (s32(*)()) func_0211078c);
    if (a0->mUnk_c0 >= 0x9f80) {
        a0->mUnk_c0 = 0x9f80;
        a0->mUnk_b4 = 0;
    }
    v52 = func_02067ca0(a0->mUnk_c0, 0x9f80);
    a0->mUnk_ac = 0x7d0 - (s32) (((s64) v52 * 0x3e8 + 0x800) >> 12);
    v53 = a0->mUnk_18c;
    v54 = a0->mUnk_ac;
    v55 = &v53->mUnk_24;
    v53->mUnk_24.mUnk_00 = v54;
    v55->mUnk_04 = v54;
    v55->mUnk_08 = v54;
    func_0208b3dc(&a0->mUnk_190, 4, v1->mUnk_08);
}
