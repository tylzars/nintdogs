#include "ov005/code_02163474.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201fcf8.h"
#include "code_020219c8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_02080f80.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ab418.h"
#include "code_020b23f4.h"
#include "code_020c27d0.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"
#include "ov005/code_02161ae0.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02164100.h"

void func_ov005_021640a8(struct Unk020b2748 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_ov005_021646c8(a0);
            return;
        case 3:
            func_ov005_02164100(a0);
            return;
    }
}

void func_ov005_02164090(struct Unkov005_02164090 *a0) {
    a0->mUnk_5a = func_ov005_021626c4();
}

// non-matching: size: 4 bytes larger (0x70 vs 0x6c); 7 words differ (first +0x40)
void func_ov005_02164024(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unkov005_02164024B *v1;

    func_020a7924(a0, 0x6e);
    a0->mUnk_1f4 = (s32(*)()) func_ov005_02163e70;
    a0->mUnk_1f8 = (s32(*)()) func_ov005_02163980;
    a0->mUnk_1f0 = (s32(*)()) func_ov005_02163fc4;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0xc);
    v1 = (struct Unkov005_02164024B *) a0->mUnk_214;
    v1->mUnk_00 = -1;
    v1->mUnk_04 = 0;
}

void func_ov005_02163fc4(struct Unk021249c8 *a0) {
    struct Unkov005_02163fc4B *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    v1 = (struct Unkov005_02163fc4B *) a0->mUnk_214;
    func_020a7460(a0);
    v2 = v1->mUnk_04;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00.mUnk_00 : 0;
    func_02081174((s32) v5, v2);
    v1->mUnk_04 = 0;
}

// non-matching: regs, order: 28 words differ (first +0x24)
void func_ov005_02163ebc(struct Unk020a7470 *a0) {
    struct Unkov005_02163ebc *v1;
    s32 v2;
    s32 v3;
    void *v4;
    struct Unkov005_02163ebcZ *v5;
    s32 v6;
    s32 v7;
    struct Unk0215a070 *v8;
    s32 v9;
    struct Unkov005_02163ebcZ *v10;
    struct Unk0215a070 *v11;
    struct Unk02081174 *v12;
    struct Unkov005_02163ebcZ b0;

    v1 = (struct Unkov005_02163ebc *) a0->mUnk_214;
    func_020a7470(a0);
    v1->mUnk_00 = func_020c2b8c(-1);
    v2 = data_ov005_02165f14;
    v3 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00));
    a0->mUnk_120 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    v4 = func_01ffdb08(v1->mUnk_00);
    v1->mUnk_08 = func_020c2b08(v4);
    v5 = &b0;
    v6 = func_02028120(v4);
    v7 = data_ov005_02165f18;
    v8 = 0;
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    a0->mUnk_24 = v9;
    a0->mUnk_28 = v9;
    a0->mUnk_2c = v9;
    v5->mUnk_00 = v8;
    v5->mUnk_04 = v8;
    v5->mUnk_08 = v8;
    v10 = &b0;
    v11 = data_0215a070;
    if (v11) {
        v8 = v11->mUnk_00.mUnk_00;
    }
    v1->mUnk_04 = func_0208129c(v8, 0x28, (struct Unk0208129c *) v10);
    v1->mUnk_04->mUnk_6c = (s32(*)()) func_ov005_02164090;
    v12 = v1->mUnk_04;
    v12->mUnk_14.mUnk_08 = v12->mUnk_14.mUnk_08 | 2;
}

// non-matching: order: 7 words differ (first +0x20)
void func_ov005_02163e70(struct Unk020a7470 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    if (v1 == 2) {
        func_ov005_02163ebc(a0);
        return;
    }
    if (v1 == 3) {
        a0->mUnk_a8 = 0;
    }
}

// non-matching: frame, regs, order: 29 words differ (first +0x4)
void func_ov005_02163d34(struct Unk020b2748 *a0) {
    struct Unkov005_021639d8 *v1;
    void *v2;
    struct Unkov005_02163d34Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov005_02163d34Z b0;
    u8 b12[12];
    struct Unkov005_02163d34Y b24;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_01ffdb08(v1->mUnk_00);
    func_02027658(v2, (struct Unk02027658 *) b12);
    v3 = &b0;
    v3->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v4 = VEC_Distance((Vec3 *) v3, (Vec3 *) b12);
    v5 = data_ov005_02165f1c;
    v6 = func_02028120(v2);
    func_020b2748(a0, (struct Unkov003_0218927cY *) (v4 - (s32) (((s64) v5 * v6 + 0x800) >> 12)));
    b24.mUnk_00 = data_ov005_02165f20.mUnk_00;
    func_020a7fdc(a0, &a0->mUnk_c8);
    func_020c2be8(&a0->mUnk_c8, &b24, 0x2aab);
    if (v1->mUnk_08 == 0) {
        b24.mUnk_00.mUnk_00 = 0;
        b24.mUnk_00.mUnk_04 = 0x1000;
        b24.mUnk_00.mUnk_08 = 0;
        func_020c2be8(&a0->mUnk_c8, &b24, 0x1555);
        return;
    }
    b24.mUnk_00.mUnk_00 = 0;
    b24.mUnk_00.mUnk_04 = 0x1000;
    b24.mUnk_00.mUnk_08 = 0;
    func_020c2be8(&a0->mUnk_c8, &b24, 0xeaab);
}

// non-matching: frame, regs, order: 105 words differ (first +0x4)
void func_ov005_021639d8(struct Unk020b2748 *a0) {
    struct Unkov005_021639d8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0203b934_108 *v9;
    s32 v10;
    struct Unkov005_021639d8Z *v11;
    struct Unk0203b934_108 *v12;
    struct Unkov005_021639d8Y *v13;
    struct Unk0215a054 *v14;
    s32 v15;
    struct Unkov005_021639d8X *v16;
    s32 v17;
    s32 v18;
    struct Unkov005_021639d8C *v19;
    struct Unkov005_021639d8C *v20;
    struct Unk0203b934_108 *v21;
    s32 v22;
    s32 v23;
    struct Unkov005_021639d8C *v24;
    struct Unkov005_021639d8C *v25;
    u8 b0[12];
    struct Unkov005_021639d8W b12;
    u8 b24[12];
    struct Unkov005_021639d8V b36;
    struct Unkov005_021639d8Z b48;
    struct Unkov005_021639d8Y b60;
    struct Unkov005_021639d8X b72;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_01ffdb08(v1->mUnk_00);
    b12.mUnk_08 = 0x1000;
    b12.mUnk_00 = 0;
    b12.mUnk_04 = 0;
    func_02027658(v2, (struct Unk02027658 *) b24);
    v3 = data_ov005_02165f1c;
    v4 = func_02028120(v2);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v3 * v4 + 0x800) >> 12)), (struct Unk0206ab00 *) (&b12),
                  (struct Unk020285d8B *) b24, (struct Unk020285d8B *) b0);
    func_020dc4bc((struct Unk020dc4bc *) func_02044980(0), a0->mUnk_bc, b0, &b12);
    v5 = data_ov005_02165f14;
    v6 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00));
    if (a0->mUnk_c0 < (s32) (((s64) v5 * v6 + 0x800) >> 12)) {
        v7 = data_ov005_02165f14;
        v8 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00));
        a0->mUnk_c0 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
    }
    if ((data_02159e94->mUnk_84 & 2) != 0) {
        func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
    }
    b36.mUnk_00 = data_ov005_02165f2c.mUnk_00;
    func_020a7fdc(a0, &a0->mUnk_c8);
    func_020c2be8(&a0->mUnk_c8, &b36, 0x2aab);
    if (v1->mUnk_08 != 0) {
        b36.mUnk_00.mUnk_00 = 0;
        b36.mUnk_00.mUnk_04 = 0x1000;
        b36.mUnk_00.mUnk_08 = 0;
        func_020c2be8(&a0->mUnk_c8, &b36, 0xeaab);
    } else {
        b36.mUnk_00.mUnk_00 = 0;
        b36.mUnk_00.mUnk_04 = 0x1000;
        b36.mUnk_00.mUnk_08 = 0;
        func_020c2be8(&a0->mUnk_c8, &b36, 0x1555);
    }
    v9 = data_02159e94;
    if ((v9->mUnk_84 & 1) != 0) {
        v10 = data_ov005_02165f10;
        if (v9->mUnk_94 > v10 || v9->mUnk_98 > v10) {
            v11 = &b48;
            v12 = data_02159e94;
            v13 = &b60;
            v14 = &v12->mUnk_9c;
            v11->mUnk_00 = v12->mUnk_1c->mUnk_30;
            v13->mUnk_00 = v14->mUnk_00;
            v15 = func_ov005_02162878(v11, v13);
            func_ov005_021627bc(v15);
            if (v15 != 0) {
                b72.mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
                v16 = &b72;
                v17 = data_ov005_02165f14;
                v18 = func_02028120((struct Unk02027b28 *) func_01ffdb08(a0->mUnk_214->mUnk_00));
                func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v17 * v18 + 0x800) >> 12)),
                              (struct Unk0206ab00 *) v16, (struct Unk020285d8B *) a0->mUnk_bc,
                              (struct Unk020285d8B *) v16);
                v19 = v1->mUnk_04;
                v19->mUnk_1c = v19->mUnk_1c & ~2;
                v20 = v1->mUnk_04;
                v20->mUnk_20 = b72.mUnk_00.mUnk_00.mUnk_00 + (*v20->mUnk_18)->mUnk_04;
                v20->mUnk_24 = b72.mUnk_00.mUnk_00.mUnk_04 + (*v20->mUnk_18)->mUnk_08;
                v20->mUnk_28 = b72.mUnk_00.mUnk_00.mUnk_08 + (*v20->mUnk_18)->mUnk_0c;
                v21 = data_02159e94;
                v22 = v21->mUnk_98;
                v23 = v21->mUnk_94;
                func_0208b3dc(&a0->mUnk_190, 6, v23 * v23 + v22 * v22);
                return;
            }
            v24 = v1->mUnk_04;
            v24->mUnk_1c = v24->mUnk_1c | 2;
            return;
        }
    }
    v25 = v1->mUnk_04;
    v25->mUnk_1c = v25->mUnk_1c | 2;
}

void func_ov005_02163980(struct Unk020b2748 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_ov005_02163d34(a0);
            return;
        case 3:
            func_ov005_021639d8(a0);
            return;
    }
}

void func_ov005_0216394c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2d;
    a0->mUnk_93 = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163918(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2e;
    a0->mUnk_93 = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021638e4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2f;
    a0->mUnk_93 = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021638b8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x21b;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163890(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x21c;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163864(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x223;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163838(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x225;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_0216380c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x123;
    func_02026c14(a0);
    func_020256ec(a0);
}

void func_ov005_021637d8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1b4;
    a0->mUnk_93 = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021637ac(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1c2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163784(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x44;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_0216375c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x40;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_02163734(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x48;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_0216370c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x47;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_021636e4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x43;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_021636bc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x4b;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_02163688(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3b;
    a0->mUnk_97 = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov005_02163654(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3d;
    a0->mUnk_97 = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov005_02163620(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3f;
    a0->mUnk_97 = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov005_021635d0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2d;
    a0->mUnk_156 = 0x10;
    a0->mUnk_93 = 9;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163588(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2d;
    a0->mUnk_93 = 9;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163544(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2d;
    a0->mUnk_154 = func_02020884(a0);
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163500(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2d;
    a0->mUnk_154 = func_02020814(a0);
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021634c4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x1b4;
    a0->mUnk_93 = 5;
    a0->mUnk_91 = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163474(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x2d;
    a0->mUnk_93 = 9;
    a0->mUnk_8f = func_020207bc(a0);
    a0->mUnk_97 = 1;
    func_020264e4(a0);
    func_02025594(a0);
}
