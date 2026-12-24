#include "ov003/code_0216446c.h"
#include "ov003/code_02163e74.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0201fcf8.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02037a8c.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

static inline u16 func_ov003_02163e74_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_02164af8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6c;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164ac4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x256;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164a88(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6d;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164a4c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6d;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164a10(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6d;
    a0->mUnk_93 = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021649dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x257;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_0216499c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x189;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_0216495c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x189;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_0216491c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x189;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021648e8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25e;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021648a8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x18a;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164868(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x18a;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_02164828(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x18a;
    a0->mUnk_93 = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021647f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25f;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02020758(a0);
}

void func_ov003_021647a0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x162;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_93 = 3;
    a0->mUnk_97 = 2;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216474c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x163;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_93 = 3;
    a0->mUnk_97 = 2;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_02164718(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x90;
    a0->mUnk_93 = 2;
    func_02026568(a0);
    func_02025ba0(a0);
}

void func_ov003_021645e8(struct Unk0200cf88 *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mUnk_152[0] = 0;
    a0->mUnk_152[2] = 0x10;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 5;
    a0->mUnk_97 = 1;
    func_02026468(a0);
    func_02025538(a0);
    v5 = func_ov003_02163e74_inline(0x14) + 0x32;
    if (func_ov003_02163e74_inline(2) != 0) {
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

void func_ov003_02164530(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    s32 v4;

    a0->mUnk_152[0] = 0x11f;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1e;
    switch (v3) {
        case 0:
            v4 = 0x3a;
            break;
        case 1:
            v4 = 0x3b;
            break;
        case 2:
            v4 = 0x3c;
            break;
        default:
            v4 = 0;
            break;
    }
    a0->mUnk_152[1] = v4;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 1;
    func_02026468(a0);
    func_02025538(a0);
}

void func_ov003_0216446c(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    s32 v4;

    a0->mUnk_152[0] = 0x11e;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = (u32) ((u16) v2 * 3) >> 0x10;
    switch (v3) {
        case 0:
            v4 = 0x3a;
            break;
        case 1:
            v4 = 0x3b;
            break;
        case 2:
            v4 = 0x3c;
            break;
        default:
            v4 = 0;
            break;
    }
    a0->mUnk_152[1] = v4;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 1;
    func_02026468(a0);
    func_02025538(a0);
}
