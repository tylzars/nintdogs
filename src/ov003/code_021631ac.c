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

void func_ov003_02163e38(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x96;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163df4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_156 = 0x14;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163db8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_93 = 0x14;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163d3c(struct Unk02025bfc *a0) {
    s32 v1;

    a0->mUnk_152 = 0x92;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    v1 = func_02028120((struct Unk02027b28 *) a0);
    a0->mUnk_920 = (s32) (((s64) v1 * 0x1338 + 0x800) >> 12);
    a0->mUnk_af = 2;
    func_02033e78(a0);
}

void func_ov003_02163d00(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163cbc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_156 = 0xb;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c6c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_156 = 0xa;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 2;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c28(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_156 = 0xe;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163bc4(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_152 = (u16) ((u32) (v2 << 0x10) >> 0x1e) + 0x9b;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b94(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x9a;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b48(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa2;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 4;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163af8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 0x14;
    a0->mUnk_97 = 5;
    func_02025d60(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163aa8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_156 = 0x12;
    a0->mUnk_93 = 0x13;
    a0->mUnk_97 = 2;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163a78(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x94;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163a34(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x95;
    a0->mUnk_156 = 8;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x9a;
    a0->mUnk_156 = 8;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639b8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x93;
    a0->mUnk_156 = 3;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163974(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x93;
    a0->mUnk_156 = 3;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163938(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa4;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_021638fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa5;
    a0->mUnk_93 = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_021638a4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_154 = 7;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4((s32) a0);
}

void func_ov003_02163844(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_154 = 0x31;
    a0->mUnk_156 = 0x12;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026468(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4((s32) a0);
}

void func_ov003_021637f4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4((s32) a0);
}

void func_ov003_021637a4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026a9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bea0((s32) a0);
}

void func_ov003_02163744(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x17e;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 5;
    a0->mUnk_97 = 1;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4((s32) a0);
}

void func_ov003_021636ec(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 4;
    a0->mUnk_98 = 6;
    a0->mUnk_97 = 5;
    func_02025d60(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

void func_ov003_02163694(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_156 = 4;
    a0->mUnk_93 = 4;
    a0->mUnk_98 = 6;
    a0->mUnk_97 = 5;
    func_02025d60(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

// non-matching: regs, order: 34 words differ (first +0x50)
void func_ov003_02163564(struct Unk02025bfc *a0) {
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
    struct Unk0200db3c *v12;
    struct Unkov003_02163564Z b0;
    struct Unkov003_02163564Y b12;

    a0->mUnk_152 = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 5;
    a0->mUnk_97 = 1;
    func_02026468(a0);
    func_02025538(a0);
    func_02033e78(a0);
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
    func_01ff832c((struct Unkov003_0218927cY *) (v5 * 0x29), (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_278));
    v12 = &a0->mUnk_278;
    func_01ff832c((struct Unkov003_0218927cY *) 0xffff0fc4, (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v12,
                  (struct Unk020285d8B *) v12);
}

// non-matching: frame, regs, order: 38 words differ (first +0x0)
void func_ov003_02163424(struct Unk02025bfc *a0) {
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
    struct Unk0200db3c *v12;
    struct Unkov003_02163424Z b0;
    struct Unkov003_02163424Y b12;

    a0->mUnk_152 = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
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
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_278));
    v12 = &a0->mUnk_278;
    func_01ff832c((struct Unkov003_0218927cY *) 0xffff0fc4, (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v12,
                  (struct Unk020285d8B *) v12);
    func_02023644(a0, 0x24, 2);
}

void func_ov003_021633d8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x144;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x25, 1);
}

void func_ov003_02163398(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x8d;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x28, 1);
}

void func_ov003_02163348(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x143;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x25, 2);
}

void func_ov003_021632ec(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x111;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 1;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

// non-matching: frame, regs, order: 38 words differ (first +0x0)
void func_ov003_021631ac(struct Unk02025bfc *a0) {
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
    struct Unk0200db3c *v12;
    struct Unkov003_021631acZ b0;
    struct Unkov003_021631acY b12;

    a0->mUnk_152 = 0;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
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
    func_01ff832c((struct Unkov003_0218927cY *) (v5 * 0x19a), (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_278));
    v12 = &a0->mUnk_278;
    func_01ff832c((struct Unkov003_0218927cY *) 0xf03c, (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v12,
                  (struct Unk020285d8B *) v12);
    func_02023644(a0, 0x24, 1);
}
