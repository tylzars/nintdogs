#include "ov003/code_0216b108.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_0202cde8.h"
#include "code_02038ce8.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

static inline u16 func_ov003_0216b108_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_0216bcb0(struct Unk0200cf88 *a0) {
    s32 v5;
    void *v12;
    Vec3 b0;
    Vec3 b12;

    v5 = func_ov003_0216b108_inline(0x78) + 0x1e;
    if (func_ov003_0216b108_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_02039128(a0);
    func_01ff832c(v5 * 0xfffffe66, &b0, &a0->mUnk_2a0, &a0->mUnk_278);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xffff0fc4, &b12, v12, v12);
}

void func_ov003_0216bc10(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025594(a0);
    func_01ff832c(0xfffff4ca, &a0->mUnk_18c, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_26c);
    func_01ff832c(0x701c, &a0->mUnk_18c, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_278);
    func_01ff832c(0xffffe7fa, &a0->mUnk_1a4, &a0->mUnk_26c, &a0->mUnk_26c);
    func_01ff832c(0xffff0fc4, &a0->mUnk_1a4, &a0->mUnk_278, &a0->mUnk_278);
    func_0202d804(a0, 0);
}

void func_ov003_0216bb70(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025594(a0);
    func_01ff832c(0xb36, &a0->mUnk_18c, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_26c);
    func_01ff832c(0xffff8fe4, &a0->mUnk_18c, (Vec3 *) &a0->mUnk_2a0.x, &a0->mUnk_278);
    func_01ff832c(0xffffe7fa, &a0->mUnk_1a4, &a0->mUnk_26c, &a0->mUnk_26c);
    func_01ff832c(0xffff0fc4, &a0->mUnk_1a4, &a0->mUnk_278, &a0->mUnk_278);
    func_0202d804(a0, 0);
}

void func_ov003_0216bb2c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x206;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 1);
}

void func_ov003_0216bae8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x207;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 2);
}

void func_ov003_0216ba9c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x208;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216ba4c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20b;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b9fc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b9ac(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}

void func_ov003_0216b95c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x212;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 7);
}

void func_ov003_0216b90c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x213;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 8);
}

void func_ov003_0216b8c0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x214;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b870(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x215;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b820(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x216;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b7d0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x217;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 2);
}

void func_ov003_0216b784(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x218;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b734(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x219;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 1);
}

void func_ov003_0216b6e4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21a;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b694(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b644(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b5f8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x220;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}

void func_ov003_0216b5a8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22a;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b558(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22b;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216b508(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b4b8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}

void func_ov003_0216b46c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23c;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b41c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23d;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b3cc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216b37c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216b32c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x242;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b2dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x243;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b290(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24c;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 7);
}

void func_ov003_0216b240(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24d;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 8);
}

void func_ov003_0216b1f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x260;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b1a4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x261;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b158(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25c;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b108(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25d;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}
