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
#include "code_02074848.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline u16 func_ov003_0216bda8_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_0216c940(struct Unk02026b58 *a0) {
    struct Unkov003_0216c940X *v1;
    s32 v2;

    a0->mUnk_152 = 0x153;
    func_02026b58(a0);
    func_0203b458(a0);
    func_02025ad0((struct Unk0200cf88 *) a0);
    v1 = (struct Unkov003_0216c940X *) func_020361ac((struct Unk0200cf88 *) a0);
    if (v1 && v1->mUnk_96 == 0) {
        v2 = v1->mUnk_94;
        func_02028174((struct Unk0200cf88 *) a0);
        a0->mUnk_9e8->mUnk_70 = v2;
        if (func_02027f68(a0, 3) <= 0x7d0) {
            return;
        }
        func_02027f30((struct Unk0200cf88 *) a0, 3, 0x7d0);
    } else {
        if (func_02027f68(a0, 4) <= 0x3e8) {
            return;
        }
        func_02027f30((struct Unk0200cf88 *) a0, 4, 0x3e8);
    }
}

void func_ov003_0216c90c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x208;
    a0->mUnk_93 = 5;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov003_0216c8d0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_152[1] = 0x25;
    a0->mUnk_93 = 9;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov003_0216c89c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_93 = 9;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov003_0216c868(struct Unk0200e890 *a0) {
    a0->mUnk_152 = 0x8e;
    a0->mUnk_93 = 5;
    func_02026504(a0);
    func_02025ba0((struct Unk0200cf88 *) a0);
}

void func_ov003_0216c834(struct Unk0200e890 *a0) {
    a0->mUnk_152 = 0x8e;
    a0->mUnk_93 = 5;
    func_02026504(a0);
    func_02025ba0((struct Unk0200cf88 *) a0);
}

void func_ov003_0216c808(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x209;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov003_0216c7dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov003_0216c7b4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x84;
    func_02026c14(a0);
    func_02025ad0(a0);
}

void func_ov003_0216c788(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x153;
    func_02026b9c(a0);
    func_02025ad0(a0);
}

void func_ov003_0216c738(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025538(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_0216c6e8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_0216c6a4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
    func_02033e78(a0);
}

void func_ov003_0216c660(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
    func_02033e78(a0);
}

void func_ov003_0216c5d8(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x173;
    a0->mUnk_93 = 5;
    func_02025ec4(a0);
    func_020259c0(a0);
    func_02033e78(a0);
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x50 + 0x800) >> 12);
    a0->mUnk_260.y = -(a0->mUnk_25c << 4);
}

void func_ov003_0216c554(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x174;
    a0->mUnk_93 = 5;
    func_02025ec4(a0);
    func_020259c0(a0);
    func_02033e78(a0);
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x54 + 0x800) >> 12);
    a0->mUnk_260.y = a0->mUnk_25c * -0xc;
}

void func_ov003_0216c51c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x175;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c4e4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_0203801c();
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c4ac(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x176;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c438(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x177;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025ba0(a0);
    v1 = func_01ff8930(func_02028120(a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
}

void func_ov003_0216c3c8(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x178;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025ba0(a0);
    v1 = func_01ff8930(func_02028120(a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
}

void func_ov003_0216c390(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x179;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_ov003_0216c35c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xb0;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_ov003_0216c328(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xb1;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_ov003_0216c2f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_98 = 6;
    func_02026a9c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216c290(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x208;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02035fcc(a0, (s16) (data_02159e94->mUnk_7a + 3));
}

void func_ov003_0216c22c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x14d;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x4f, 1);
    a0->mUnk_46c = 0x1f4;
    a0->mUnk_470 = -1;
}

void func_ov003_0216c204(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    func_0202674c(a0);
    func_02025640(a0);
}

void func_ov003_0216c1dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    func_0202674c(a0);
    func_02025640(a0);
}

void func_ov003_0216c0e8(struct Unk0200cf88 *a0) {
    struct Unkov003_021625f8X *v1;

    a0->mUnk_152[0] = 0x12;
    a0->mUnk_152[2] = 1;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    v1 = func_0200c488(9, 0);
    if (v1 == 0) {
        return;
    }
    a0->mUnk_26c = v1->mUnk_08;
    a0->mUnk_278.x = data_02124e64[(v1->mUnk_04 >> 4) * 2] * 10 + v1->mUnk_08.x;
    a0->mUnk_278.y = v1->mUnk_08.y;
    a0->mUnk_278.z = data_02124e64[(v1->mUnk_04 >> 4) * 2 + 1] * 10 + v1->mUnk_08.z;
}

void func_ov003_0216c1a8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    a0->mUnk_93 = 2;
    func_0202674c(a0);
    func_02025640(a0);
}

void func_ov003_0216bfc4(struct Unk0200cf88 *a0) {
    s32 v5;
    void *v9;
    void *v12;
    Vec3 b0;

    v5 = func_ov003_0216bda8_inline(0x5a) + 0x1e;
    if (func_ov003_0216bda8_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(v5 * 0x29, &b0, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_26c);
    func_01ff832c(v5 * 0xfffffe66, &b0, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_278);
    v9 = &a0->mUnk_26c;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_01ff832c(0x1806, &b0, v9, v9);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xf03c, &b0, v12, v12);
}

void func_ov003_0216bea0(struct Unk0200cf88 *a0) {
    s32 v5;
    void *v9;
    void *v12;
    Vec3 b0;

    v5 = func_ov003_0216bda8_inline(0x14) + 0x32;
    if (func_ov003_0216bda8_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(v5 * 0x29, &b0, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_26c);
    func_01ff832c(v5 * 0xfffffe66, &b0, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_278);
    v9 = &a0->mUnk_26c;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_01ff832c(0xffffe7fa, &b0, v9, v9);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xffff0fc4, &b0, v12, v12);
}

void func_ov003_0216bda8(struct Unk0200cf88 *a0) {
    s32 v5;
    void *v12;
    Vec3 b0;
    Vec3 b12;

    v5 = func_ov003_0216bda8_inline(0x78) + 0x1e;
    if (func_ov003_0216bda8_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_02039128(a0);
    func_01ff832c(v5 * 0x19a, &b0, &a0->mUnk_2a0, &a0->mUnk_278);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xf03c, &b12, v12, v12);
}
