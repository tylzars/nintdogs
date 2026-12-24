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

// non-matching: frame, regs, order: 39 words differ (first +0x0)
void func_ov003_0216bcb0(s32 a0) {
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
    struct Unkov003_0216bcb0Z b0;
    struct Unkov003_0216bcb0Y b12;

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
    func_01ff832c((struct Unkov003_0218927cY *) (v5 * 0xfffffe66), (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) (a0 + 0x2a0), (struct Unk020285d8B *) (a0 + 0x278));
    v12 = (void *) (a0 + 0x278);
    func_01ff832c((struct Unkov003_0218927cY *) 0xffff0fc4, (struct Unk0206ab00 *) (&b12), v12, v12);
}

// non-matching: order: 6 words differ (first +0x54)
void func_ov003_0216bc10(struct Unk02025bfc *a0) {
    struct Unk021399dc *v1;
    struct Unk0200db3c *v2;

    a0->mUnk_152 = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025594(a0);
    func_01ff832c((struct Unkov003_0218927cY *) 0xfffff4ca, (struct Unk0206ab00 *) a0->mUnk_18c,
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_26c));
    func_01ff832c((struct Unkov003_0218927cY *) 0x701c, (struct Unk0206ab00 *) a0->mUnk_18c,
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_278));
    v1 = &a0->mUnk_26c;
    func_01ff832c((struct Unkov003_0218927cY *) 0xffffe7fa, &a0->mUnk_1a4, (struct Unk020285d8B *) v1,
                  (struct Unk020285d8B *) v1);
    v2 = &a0->mUnk_278;
    func_01ff832c((struct Unkov003_0218927cY *) 0xffff0fc4, &a0->mUnk_1a4, (struct Unk020285d8B *) v2,
                  (struct Unk020285d8B *) v2);
    func_0202d804(a0, 0);
}

// non-matching: order: 6 words differ (first +0x54)
void func_ov003_0216bb70(struct Unk02025bfc *a0) {
    struct Unk021399dc *v1;
    struct Unk0200db3c *v2;

    a0->mUnk_152 = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025594(a0);
    func_01ff832c((struct Unkov003_0218927cY *) 0xb36, (struct Unk0206ab00 *) a0->mUnk_18c,
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_26c));
    func_01ff832c((struct Unkov003_0218927cY *) 0xffff8fe4, (struct Unk0206ab00 *) a0->mUnk_18c,
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_278));
    v1 = &a0->mUnk_26c;
    func_01ff832c((struct Unkov003_0218927cY *) 0xffffe7fa, &a0->mUnk_1a4, (struct Unk020285d8B *) v1,
                  (struct Unk020285d8B *) v1);
    v2 = &a0->mUnk_278;
    func_01ff832c((struct Unkov003_0218927cY *) 0xffff0fc4, &a0->mUnk_1a4, (struct Unk020285d8B *) v2,
                  (struct Unk020285d8B *) v2);
    func_0202d804(a0, 0);
}

void func_ov003_0216bb2c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x206;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 1);
}

void func_ov003_0216bae8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x207;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 2);
}

void func_ov003_0216ba9c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x208;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216ba4c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x20b;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b9fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x20e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b9ac(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x20f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}

void func_ov003_0216b95c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x212;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 7);
}

void func_ov003_0216b90c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x213;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 8);
}

void func_ov003_0216b8c0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x214;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b870(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x215;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b820(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x216;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b7d0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x217;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 2);
}

void func_ov003_0216b784(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x218;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b734(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x219;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 1);
}

void func_ov003_0216b6e4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x21a;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b694(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x21e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b644(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x21f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b5f8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x220;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}

void func_ov003_0216b5a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x22a;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b558(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x22b;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216b508(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x22e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b4b8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x22f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}

void func_ov003_0216b46c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x23c;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b41c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x23d;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b3cc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x23e;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216b37c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x23f;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 3);
}

void func_ov003_0216b32c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x242;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b2dc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x243;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 4);
}

void func_ov003_0216b290(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x24c;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 7);
}

void func_ov003_0216b240(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x24d;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 8);
}

void func_ov003_0216b1f4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x260;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b1a4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x261;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 0);
}

void func_ov003_0216b158(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x25c;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 5);
}

void func_ov003_0216b108(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x25d;
    a0->mUnk_98 = 9;
    a0->mUnk_97 = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d804(a0, 6);
}
