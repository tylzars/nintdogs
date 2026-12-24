#include "ov003/code_021631ac.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216bda8.h"
#include "code_02074848.h"

static inline u16 func_ov003_021631ac_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_02163e38(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x96;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163df4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0x14;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163db8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_93 = 0x14;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163d3c(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x92;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    v1 = func_02028120(a0);
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1338 + 0x800) >> 12);
    a0->mUnk_af = 2;
    func_02033e78(a0);
}

void func_ov003_02163d00(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163cbc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0xb;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c6c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0xa;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 2;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c28(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0xe;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163bc4(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152[0] = (u16) ((u32) (v2 << 0x10) >> 0x1e) + 0x9b;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b94(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x9a;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b48(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa2;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 4;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163af8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 0x14;
    a0->mUnk_97 = 5;
    func_02025d60(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163aa8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 0x12;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 2;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163a78(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x94;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163a34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x95;
    a0->mUnk_152[2] = 8;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639fc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x9a;
    a0->mUnk_152[2] = 8;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639b8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x93;
    a0->mUnk_152[2] = 3;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163974(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x93;
    a0->mUnk_152[2] = 3;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163938(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa4;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_021638fc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa5;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_021638a4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[1] = 7;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_02163844(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[1] = 0x31;
    a0->mUnk_152[2] = 0x12;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026468(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_021637f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_021637a4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026a9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bea0(a0);
}

void func_ov003_02163744(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x17e;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 5;
    a0->mUnk_97 = 1;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_021636ec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 4;
    a0->mUnk_98 = 6;
    a0->mUnk_97 = 5;
    func_02025d60(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

void func_ov003_02163694(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 4;
    a0->mUnk_98 = 6;
    a0->mUnk_97 = 5;
    func_02025d60(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

void func_ov003_02163564(struct Unk0200cf88 *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mUnk_152[0] = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 5;
    a0->mUnk_97 = 1;
    func_02026468(a0);
    func_02025538(a0);
    func_02033e78(a0);
    v5 = func_ov003_021631ac_inline(0x14) + 0x32;
    if (func_ov003_021631ac_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_01ff832c(v5 * 0x29, &b0, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_278);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xffff0fc4, &b12, v12, v12);
}

void func_ov003_02163424(struct Unk0200cf88 *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mUnk_152[0] = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    v5 = func_ov003_021631ac_inline(0x78) + 0x1e;
    if (func_ov003_021631ac_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_02039128(a0);
    func_01ff832c(v5 * 0xfffffe66, &b0, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_278);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xffff0fc4, &b12, v12, v12);
    func_02023644(a0, 0x24, 2);
}

void func_ov003_021633d8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x144;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x25, 1);
}

void func_ov003_02163398(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x8d;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x28, 1);
}

void func_ov003_02163348(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x143;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x25, 2);
}

void func_ov003_021632ec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x111;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 1;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

void func_ov003_021631ac(struct Unk0200cf88 *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mUnk_152[0] = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    v5 = func_ov003_021631ac_inline(0x78) + 0x1e;
    if (func_ov003_021631ac_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_02039128(a0);
    func_01ff832c(v5 * 0x19a, &b0, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_278);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xf03c, &b12, v12, v12);
    func_02023644(a0, 0x24, 1);
}
