#include "ov003/code_0216bda8.h"
#include "ov003/code_02162568.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_02006724.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020135fc.h"
#include "code_020142a4.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "itcm/code_01ff8058.h"

// non-matching: order: 23 words differ (first +0x38)
void func_ov003_0216c940(struct Unk02026b58 *a0) {
    struct Unkov003_0216c940X *v1;
    s32 v2;

    a0->mUnk_152 = 0x153;
    func_02026b58(a0);
    func_0203b458(a0);
    func_02025ad0((struct Unk02025bfc *) a0);
    v1 = (struct Unkov003_0216c940X *) func_020361ac((struct Unk02027f7c *) a0);
    if (!v1 || v1->mUnk_96 != 0) {
        if (func_02027f68(a0, 4) <= 0x3e8) {
            return;
        }
        func_02027f30((struct Unk02027aac *) a0, 4, 0x3e8);
        return;
    }
    v2 = v1->mUnk_94;
    func_02028174((struct Unkov003_02187774 *) a0);
    a0->mUnk_9e8->mUnk_70 = v2;
    if (func_02027f68(a0, 3) <= 0x7d0) {
        return;
    }
    func_02027f30((struct Unk02027aac *) a0, 3, 0x7d0);
}

void func_ov003_0216c90c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x208;
    a0->mUnk_93 = 5;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov003_0216c8d0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x27;
    a0->mUnk_154 = 0x25;
    a0->mUnk_93 = 9;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov003_0216c89c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x27;
    a0->mUnk_93 = 9;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov003_0216c868(struct Unk0200e890 *a0) {
    a0->mUnk_152 = 0x8e;
    a0->mUnk_93 = 5;
    func_02026504(a0);
    func_02025ba0((struct Unk02025bfc *) a0);
}

void func_ov003_0216c834(struct Unk0200e890 *a0) {
    a0->mUnk_152 = 0x8e;
    a0->mUnk_93 = 5;
    func_02026504(a0);
    func_02025ba0((struct Unk02025bfc *) a0);
}

void func_ov003_0216c808(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x209;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov003_0216c7dc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x20a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov003_0216c7b4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x84;
    func_02026c14(a0);
    func_02025ad0(a0);
}

void func_ov003_0216c788(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x153;
    func_02026b9c(a0);
    func_02025ad0(a0);
}

void func_ov003_0216c738(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025538(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_0216c6e8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x27;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_0216c6a4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
    func_02033e78(a0);
}

void func_ov003_0216c660(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
    func_02033e78(a0);
}

void func_ov003_0216c5d8(struct Unk02025bfc *a0) {
    s32 v1;

    a0->mUnk_152 = 0x173;
    a0->mUnk_93 = 5;
    func_02025ec4(a0);
    func_020259c0(a0);
    func_02033e78(a0);
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x50 + 0x800) >> 12);
    a0->mUnk_264 = -(a0->mUnk_25c << 4);
}

void func_ov003_0216c554(struct Unk02025bfc *a0) {
    s32 v1;

    a0->mUnk_152 = 0x174;
    a0->mUnk_93 = 5;
    func_02025ec4(a0);
    func_020259c0(a0);
    func_02033e78(a0);
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x54 + 0x800) >> 12);
    a0->mUnk_264 = a0->mUnk_25c * -0xc;
}

void func_ov003_0216c51c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x175;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c4e4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = func_0203801c();
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c4ac(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x176;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c438(struct Unk02025bfc *a0) {
    s32 v1;

    a0->mUnk_152 = 0x177;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025ba0(a0);
    v1 = func_01ff8930(func_02028120((struct Unk02027b28 *) a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
}

void func_ov003_0216c3c8(struct Unk02025bfc *a0) {
    s32 v1;

    a0->mUnk_152 = 0x178;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025ba0(a0);
    v1 = func_01ff8930(func_02028120((struct Unk02027b28 *) a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
}

void func_ov003_0216c390(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x179;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_ov003_0216c35c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xb0;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_ov003_0216c328(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xb1;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_ov003_0216c2f4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_98 = 6;
    func_02026a9c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216c290(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x208;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02035fcc((struct Unk0200cf88 *) a0, (s16) (data_02159e94->mUnk_7a + 3));
}

void func_ov003_0216c22c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x14d;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x4f, 1);
    a0->mUnk_46c = 0x1f4;
    a0->mUnk_470 = -1;
}

void func_ov003_0216c204(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    func_0202674c(a0);
    func_02025640(a0);
}

void func_ov003_0216c1dc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    func_0202674c(a0);
    func_02025640(a0);
}

void func_ov003_0216c0e8(struct Unk02025bfc *a0) {
    struct Unkov003_021625f8X *v1;

    a0->mUnk_152 = 0x12;
    a0->mUnk_156 = 1;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    v1 = func_0200c488(9, 0);
    if (v1 == 0) {
        return;
    }
    a0->mUnk_26c.mUnk_00.mUnk_00 = v1->mUnk_08;
    a0->mUnk_278.mUnk_00.mUnk_00 = ((const s16 *) data_02124e64)[(v1->mUnk_04 >> 4) * 2] * 10 + v1->mUnk_08.mUnk_00;
    a0->mUnk_278.mUnk_00.mUnk_04 = v1->mUnk_08.mUnk_04;
    a0->mUnk_278.mUnk_00.mUnk_08 = ((const s16 *) data_02124e64)[(v1->mUnk_04 >> 4) * 2 + 1] * 10 + v1->mUnk_08.mUnk_08;
}

void func_ov003_0216c1a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_93 = 2;
    func_0202674c(a0);
    func_02025640(a0);
}

// non-matching: regs, order: 29 words differ (first +0x8)
void func_ov003_0216bfc4(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    void *v12;
    struct Unkov003_0216bfc4Z b0;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v3->mUnk_00 = v4;
    v5 = (u16) ((u32) ((u16) v2 * 0x5a) >> 0x10) + 0x1e;
    v6 = NNS_G3dGlb.mUnk_4c;
    v7 = NNS_G3dGlb.mUnk_58;
    v8 = NNS_G3dGlb.mUnk_64;
    if ((u16) ((u32) (v4 << 0x10) >> 0x1f) != 0) {
        v5 = -v5;
    }
    b0.mUnk_00 = v6;
    b0.mUnk_04 = v7;
    b0.mUnk_08 = v8;
    func_01ff832c(v5 * 0x29, (Vec3 *) &b0, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &a0->mUnk_26c);
    func_01ff832c(v5 * 0xfffffe66, (Vec3 *) &b0, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &a0->mUnk_278);
    v9 = (void *) &a0->mUnk_26c;
    v10 = NNS_G3dGlb.mUnk_60;
    v11 = NNS_G3dGlb.mUnk_6c;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b0.mUnk_04 = v10;
    b0.mUnk_08 = v11;
    func_01ff832c(0x1806, (Vec3 *) &b0, v9, v9);
    v12 = (void *) &a0->mUnk_278;
    func_01ff832c(0xf03c, (Vec3 *) &b0, v12, v12);
}

// non-matching: regs, order: 29 words differ (first +0x8)
void func_ov003_0216bea0(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    void *v12;
    struct Unkov003_0216bea0Z b0;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v3->mUnk_00 = v4;
    v5 = (u16) ((u32) ((u16) v2 * 0x14) >> 0x10) + 0x32;
    v6 = NNS_G3dGlb.mUnk_4c;
    v7 = NNS_G3dGlb.mUnk_58;
    v8 = NNS_G3dGlb.mUnk_64;
    if ((u16) ((u32) (v4 << 0x10) >> 0x1f) != 0) {
        v5 = -v5;
    }
    b0.mUnk_00 = v6;
    b0.mUnk_04 = v7;
    b0.mUnk_08 = v8;
    func_01ff832c(v5 * 0x29, (Vec3 *) &b0, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &a0->mUnk_26c);
    func_01ff832c(v5 * 0xfffffe66, (Vec3 *) &b0, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &a0->mUnk_278);
    v9 = (void *) &a0->mUnk_26c;
    v10 = NNS_G3dGlb.mUnk_60;
    v11 = NNS_G3dGlb.mUnk_6c;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b0.mUnk_04 = v10;
    b0.mUnk_08 = v11;
    func_01ff832c(0xffffe7fa, (Vec3 *) &b0, v9, v9);
    v12 = (void *) &a0->mUnk_278;
    func_01ff832c(0xffff0fc4, (Vec3 *) &b0, v12, v12);
}

// non-matching: frame, regs, order: 39 words differ (first +0x0)
void func_ov003_0216bda8(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    struct Unkov003_0216bda8Z b0;
    struct Unkov003_0216bda8Y b12;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v3->mUnk_00 = v4;
    v5 = (u16) ((u32) ((u16) v2 * 0x78) >> 0x10) + 0x1e;
    v6 = NNS_G3dGlb.mUnk_4c;
    v7 = NNS_G3dGlb.mUnk_58;
    v8 = NNS_G3dGlb.mUnk_64;
    v9 = NNS_G3dGlb.mUnk_54;
    v10 = NNS_G3dGlb.mUnk_60;
    v11 = NNS_G3dGlb.mUnk_6c;
    if ((u16) ((u32) (v4 << 0x10) >> 0x1f) != 0) {
        v5 = -v5;
    }
    b0.mUnk_00 = v6;
    b0.mUnk_04 = v7;
    b0.mUnk_08 = v8;
    b12.mUnk_00 = v9;
    b12.mUnk_04 = v10;
    b12.mUnk_08 = v11;
    func_02039128((struct Unk02024f08 *) a0);
    func_01ff832c(v5 * 0x19a, (Vec3 *) &b0, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &a0->mUnk_278);
    v12 = (void *) &a0->mUnk_278;
    func_01ff832c(0xf03c, (Vec3 *) &b12, v12, v12);
}
