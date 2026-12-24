#include "code_020c348c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_020a54c0.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020b4840.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "main/code_020c9720.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "scan_text_random.h"

void func_020c3f1c(struct Unk020c3f1c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020c3f1cZ *v6;
    struct Unk020c3f1cY *v7;
    struct Unk020c3f1cZ b0;
    struct Unk020c3f1cX b12;
    struct Unk020c3f1cY b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 1:
            v2 = a0->mUnk_d0;
            v3 = a0->mUnk_cc;
            b0.mUnk_00 = a0->mUnk_c8;
            b0.mUnk_04 = v3;
            b0.mUnk_08 = v2;
            v4 = a0->mUnk_dc;
            v5 = a0->mUnk_d8;
            b12.mUnk_00 = a0->mUnk_d4;
            b12.mUnk_04 = v5;
            b12.mUnk_08 = v4;
            VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b12), (Vec3 *) (&b24));
            v6 = &b0;
            func_02006a20(v6, v6);
            v7 = &b24;
            func_02006a20(v7, v7);
            VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b0), (Vec3 *) (&b12));
            a0->mUnk_c8 = b0.mUnk_00;
            a0->mUnk_cc = b0.mUnk_04;
            a0->mUnk_d0 = b0.mUnk_08;
            a0->mUnk_d4 = b12.mUnk_00;
            a0->mUnk_d8 = b12.mUnk_04;
            a0->mUnk_dc = b12.mUnk_08;
            a0->mUnk_e0 = b24.mUnk_00;
            a0->mUnk_e4 = b24.mUnk_04;
            a0->mUnk_e8 = b24.mUnk_08;
            return;
        case 2:
            func_020c4038(a0);
            return;
        case 3:
            a0->mUnk_a8 = 0;
            return;
        default:
            return;
    }
}

void func_020c3f04(struct Unk020ab798 *a0, struct Unk020b15c0 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

// non-matching: regs, order: 187 words differ (first +0x20)
void func_020c3b7c(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7c *v1;
    struct Unk020c3b7cB *v2;
    s32 v3;
    struct Unk020c3b7cZ *v4;
    struct Unk0215a070 *v5;
    struct Unk0215a070 *v6;
    struct Unk020c3b7cZ *v7;
    struct Unk0215a070 *v8;
    struct Unk0215a070 *v9;
    struct Unk020c3b7cZ *v10;
    struct Unk0215a070 *v11;
    struct Unk0215a070 *v12;
    struct Unk020c3b7cZ *v13;
    struct Unk0215a070 *v14;
    struct Unk0215a070 *v15;
    struct Unk020c3b7cZ *v16;
    struct Unk0215a070 *v17;
    struct Unk0215a070 *v18;
    struct Unk020c3b7cZ *v19;
    struct Unk0215a070 *v20;
    struct Unk0215a070 *v21;
    struct Unk020c3b7cZ *v22;
    struct Unk0215a070 *v23;
    struct Unk0215a070 *v24;
    struct Unk020c3b7cZ *v25;
    struct Unk0215a070 *v26;
    struct Unk0215a070 *v27;
    s32 v28;
    struct Unk020c3b7cZ *v29;
    struct Unk0215a070 *v30;
    struct Unk0215a070 *v31;
    struct Unk020c3b7cZ *v32;
    struct Unk0215a070 *v33;
    struct Unk0215a070 *v34;
    struct Unk020c3b7cZ *v35;
    struct Unk0215a070 *v36;
    struct Unk0215a070 *v37;
    struct Unk020c3b7cZ *v38;
    struct Unk0215a070 *v39;
    struct Unk0215a070 *v40;
    struct Unk020c3b7cZ *v41;
    struct Unk0215a070 *v42;
    struct Unk0215a070 *v43;
    struct Unk020c3b7cZ *v44;
    struct Unk0215a070 *v45;
    struct Unk0215a070 *v46;
    struct Unk020c3b7cZ *v47;
    struct Unk0215a070 *v48;
    struct Unk0215a070 *v49;
    struct Unk020c3b7cZ *v50;
    struct Unk0215a070 *v51;
    struct Unk0215a070 *v52;
    struct Unk020c3b7cZ *v53;
    struct Unk0215a070 *v54;
    struct Unk0215a070 *v55;
    struct Unk020c3b7cZ *v56;
    struct Unk0215a070 *v57;
    struct Unk0215a070 *v58;
    s32 v59;
    void *v60;
    struct Unk020c3b7cZ b8;
    u8 b20[16];

    v1 = a0->mUnk_214;
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 >= data_02156f7c) {
        v2 = v1->mUnk_00;
        func_020b114c(a0, a1, a2, v2->mUnk_04, v2->mUnk_10, 0);
        return;
    }
    b8.mUnk_00 = a0->mUnk_b0.mUnk_0c;
    b8.mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    func_020dc1f4(a0->mUnk_94);
    v3 = a0->mUnk_94 - 0x1d;
    switch (v3) {
        case 0:
            v4 = &b8;
            v5 = data_0215a070;
            v6 = v5 ? v5->mUnk_00.mUnk_00 : 0;
            func_0208129c(v6, 0x51, (struct Unk0208129c *) v4);
            v7 = &b8;
            v8 = data_0215a070;
            v9 = v8 ? v8->mUnk_00.mUnk_00 : 0;
            func_0208129c(v9, 0x50, (struct Unk0208129c *) v7);
            break;
        case 1:
            v10 = &b8;
            v11 = data_0215a070;
            v12 = v11 ? v11->mUnk_00.mUnk_00 : 0;
            func_0208129c(v12, 0x48, (struct Unk0208129c *) v10);
            v13 = &b8;
            v14 = data_0215a070;
            v15 = v14 ? v14->mUnk_00.mUnk_00 : 0;
            func_0208129c(v15, 0x52, (struct Unk0208129c *) v13);
            break;
        case 2:
            v16 = &b8;
            v17 = data_0215a070;
            v18 = v17 ? v17->mUnk_00.mUnk_00 : 0;
            func_0208129c(v18, 0x53, (struct Unk0208129c *) v16);
            v19 = &b8;
            v20 = data_0215a070;
            v21 = v20 ? v20->mUnk_00.mUnk_00 : 0;
            func_0208129c(v21, 0x54, (struct Unk0208129c *) v19);
            break;
        case 3:
            v22 = &b8;
            v23 = data_0215a070;
            v24 = v23 ? v23->mUnk_00.mUnk_00 : 0;
            func_0208129c(v24, 0x55, (struct Unk0208129c *) v22);
            v25 = &b8;
            v26 = data_0215a070;
            v27 = v26 ? v26->mUnk_00.mUnk_00 : 0;
            func_0208129c(v27, 0x56, (struct Unk0208129c *) v25);
            break;
    }
    v28 = v1->mUnk_08;
    switch (v28) {
        case 0:
            v29 = &b8;
            v30 = data_0215a070;
            v31 = v30 ? v30->mUnk_00.mUnk_00 : 0;
            func_0208129c(v31, 0x79, (struct Unk0208129c *) v29);
            break;
        case 1:
            v32 = &b8;
            v33 = data_0215a070;
            v34 = v33 ? v33->mUnk_00.mUnk_00 : 0;
            func_0208129c(v34, 0x60, (struct Unk0208129c *) v32);
            break;
        case 2:
            v35 = &b8;
            v36 = data_0215a070;
            v37 = v36 ? v36->mUnk_00.mUnk_00 : 0;
            func_0208129c(v37, 0x5f, (struct Unk0208129c *) v35);
            v38 = &b8;
            v39 = data_0215a070;
            v40 = v39 ? v39->mUnk_00.mUnk_00 : 0;
            func_0208129c(v40, 0x5e, (struct Unk0208129c *) v38);
            break;
        case 3:
            v41 = &b8;
            v42 = data_0215a070;
            v43 = v42 ? v42->mUnk_00.mUnk_00 : 0;
            func_0208129c(v43, 0x5d, (struct Unk0208129c *) v41);
            break;
        case 4:
            v44 = &b8;
            v45 = data_0215a070;
            v46 = v45 ? v45->mUnk_00.mUnk_00 : 0;
            func_0208129c(v46, 0x5c, (struct Unk0208129c *) v44);
            v47 = &b8;
            v48 = data_0215a070;
            v49 = v48 ? v48->mUnk_00.mUnk_00 : 0;
            func_0208129c(v49, 0x5a, (struct Unk0208129c *) v47);
            break;
        case 5:
            v50 = &b8;
            v51 = data_0215a070;
            v52 = v51 ? v51->mUnk_00.mUnk_00 : 0;
            func_0208129c(v52, 0x5b, (struct Unk0208129c *) v50);
            v53 = &b8;
            v54 = data_0215a070;
            v55 = v54 ? v54->mUnk_00.mUnk_00 : 0;
            func_0208129c(v55, 0x59, (struct Unk0208129c *) v53);
            break;
        case 6:
            v56 = &b8;
            v57 = data_0215a070;
            v58 = v57 ? v57->mUnk_00.mUnk_00 : 0;
            func_0208129c(v58, 0x58, (struct Unk0208129c *) v56);
            break;
    }
    func_020c9bf0(func_020a5fcc(), &a0->mUnk_b0.mUnk_0c, (struct Unk02089c24 *) b20);
    v59 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v60 = b20;
    if (v59 <= 0) {
        v59 = -v59;
    }
    func_0208b8ac(&a0->mUnk_190, 6, v59, v60);
    func_0208b81c(&a0->mUnk_190, (s16) v1->mUnk_08, b20);
    func_020ceeac(v1->mUnk_04);
    func_020afc54((struct Unk021249c8 *) a0);
}

void func_020c3b60(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_020c3b54(struct Unk021249c8 *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_020c39f8(struct Unk020a7400 *a0) {
    struct Unk0210c990 *v1;
    struct Unk0215a054 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020c39f8Z *v7;
    struct Unk020c39f8Y *v8;
    struct Unk020c39f8Z b24;
    struct Unk020c39f8X b36;
    struct Unk020c39f8Y b48;

    v1 = (struct Unk0210c990 *) a0->mUnk_214;
    v2 = &a0->mUnk_b0.mUnk_0c;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + v1->mUnk_00->mUnk_00;
    VEC_Add((Vec3 *) v2, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v2);
    func_020a7ea0(a0, v1->mUnk_00->mUnk_5c);
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.mUnk_04 = v4;
    b24.mUnk_08 = v3;
    v5 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v6 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.mUnk_04 = v6;
    b36.mUnk_08 = v5;
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b36), (Vec3 *) (&b48));
    v7 = &b24;
    func_02006a20(v7, v7);
    v8 = &b48;
    func_02006a20(v8, v8);
    VEC_CrossProduct((Vec3 *) (&b48), (Vec3 *) (&b24), (Vec3 *) (&b36));
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b36.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b36.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b36.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b48.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b48.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b48.mUnk_08;
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020c3f04, 0, (s32(*)()) func_020c3b7c,
                  (s32(*)()) func_020c3b60, (s32(*)()) func_020c3b54);
}

// non-matching: order: 4 words differ (first +0x98)
void func_020c38e4(struct Unk020a7400 *a0) {
    s32 v1;
    struct Unk0210c990 *v2;
    struct Unk020c38e4 *v3;
    struct Unk0203b934_108 *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 1:
            func_020c39f8(a0);
            return;
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            v2 = (struct Unk0210c990 *) a0->mUnk_214;
            v3 = v2->mUnk_00;
            func_020b26f0(a0, v3->mUnk_48, v3->mUnk_4c, v3->mUnk_50, v3->mUnk_54, v3->mUnk_58, 4);
            func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, &a0->mUnk_fc, a0->mUnk_108,
                          func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020c3f04, 0,
                          (s32(*)()) func_020c3b7c, (s32(*)()) func_020c3b60, (s32(*)()) func_020c3b54);
            v4 = data_02159e94;
            v5 = v4->mUnk_98;
            v6 = v4->mUnk_94;
            func_0208b7b0((s32) (&a0->mUnk_190), (s16) v2->mUnk_08, v6 * v6 + v5 * v5);
            return;
        case 0:
        default:
            return;
    }
}

// non-matching: regs, order: 9 words differ (first +0xb4)
void func_020c36c0(struct Unk020c2d2c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s64 v16;
    struct Unk020c36c0Z b0;

    if (a0->mUnk_00 == a1) {
        return;
    }
    a0->mUnk_00 = a1;
    v1 = a0->mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            func_020c2fec(a0, 1);
            return;
        case 1:
            v2 = func_020a7e24();
            b0.mUnk_04 = func_020a7e14();
            b0.mUnk_00 = 0;
            b0.mUnk_08 = v2;
            a0->mUnk_42 = (s16) func_020b29bc(-1);
            func_020b50d0((struct Unk02067cbcB *) (&a0->mUnk_04), (struct Unk020b4840 *) (&b0), a0->mUnk_42);
            return;
        case 2:
            if (data_02159e78->mUnk_06 == 0x12) {
                a0->mUnk_34 = data_02140bd8;
                v3 = data_02140bd0;
                v4 = data_02140bcc;
                v5 = rand();
                v6 = v4 - v3;
                v7 = (v5 << 0xc) / 0x7fff;
                v8 = v3 + (s32) (((s64) v6 * v7 + 0x800) >> 12);
                v9 = ((s64) v8 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v9 >> 44);
                a0->mUnk_3c = data_02140c10;
                return;
            }
            a0->mUnk_34 = data_02140bfc;
            v10 = data_02140bf4;
            v11 = data_02140bf0;
            v12 = rand();
            v13 = v11 - v10;
            v14 = (v12 << 0xc) / 0x7fff;
            v15 = v10 + (s32) (((s64) v13 * v14 + 0x800) >> 12);
            v16 = ((s64) v15 * 0xb60b60b60bLL + 0x80000000000);
            a0->mUnk_38 = (s32) (v16 >> 44);
            a0->mUnk_3c = data_02140bec;
            return;
    }
}

void func_020c36b8(struct Unk020c2d2c *a0, s32 a1) {
    a0->mUnk_44 = a1;
}

// non-matching: regs, order: 9 words differ (first +0xbc)
void func_020c348c(struct Unk020c2d2c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s64 v16;
    struct Unk020c348cZ b0;

    a0->mUnk_00 = 1;
    if (a0->mUnk_00 == 0) {
        return;
    }
    a0->mUnk_00 = 0;
    v1 = a0->mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            func_020c2fec(a0, 1);
            return;
        case 1:
            v2 = func_020a7e24();
            b0.mUnk_04 = func_020a7e14();
            b0.mUnk_00 = 0;
            b0.mUnk_08 = v2;
            a0->mUnk_42 = (s16) func_020b29bc(-1);
            func_020b50d0((struct Unk02067cbcB *) (&a0->mUnk_04), (struct Unk020b4840 *) (&b0), a0->mUnk_42);
            return;
        case 2:
            if (data_02159e78->mUnk_06 == 0x12) {
                a0->mUnk_34 = data_02140bd8;
                v3 = data_02140bd0;
                v4 = data_02140bcc;
                v5 = rand();
                v6 = v4 - v3;
                v7 = (v5 << 0xc) / 0x7fff;
                v8 = v3 + (s32) (((s64) v6 * v7 + 0x800) >> 12);
                v9 = ((s64) v8 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v9 >> 44);
                a0->mUnk_3c = data_02140c10;
                return;
            }
            a0->mUnk_34 = data_02140bfc;
            v10 = data_02140bf4;
            v11 = data_02140bf0;
            v12 = rand();
            v13 = v11 - v10;
            v14 = (v12 << 0xc) / 0x7fff;
            v15 = v10 + (s32) (((s64) v13 * v14 + 0x800) >> 12);
            v16 = ((s64) v15 * 0xb60b60b60bLL + 0x80000000000);
            a0->mUnk_38 = (s32) (v16 >> 44);
            a0->mUnk_3c = data_02140bec;
            return;
    }
}
