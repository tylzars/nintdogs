#include "ov004/code_0216b424.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "main/code_0211e104.h"
#include "ov004/code_0216a5a4.h"

void func_ov004_0216c050(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    a0->mUnk_152 = 0x133;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    a0->mUnk_46c = (u16) ((u32) ((u16) v2 * 0x65) >> 0x10) + 0x64;
}

void func_ov004_0216c028(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x130;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bffc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x131;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bfd4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x134;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bfa8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x135;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bf7c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x136;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bf50(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x137;
    func_02026b9c(a0);
    func_02025538(a0);
}

// non-matching: regs, order: 58 words differ (first +0x2c)
void func_ov004_0216be20(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    s16 v6;

    a0->mUnk_152 = 0x12;
    func_0202674c((struct Unk02025bfc *) a0);
    func_02025ba0((struct Unk02025bfc *) a0);
    if (func_0211e120() == 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v3 = (u16) (v2 & 0xfff);
        v1->mUnk_00 = v2;
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v3 * 0xa000 + 0x800) >> 12) - 0x5000;
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = 0;
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v6 = (u16) (v5 & 0xfff);
        v4->mUnk_00 = v5;
        a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v6 * 0xa000 + 0x800) >> 12) - 0x5000;
        return;
    }
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = 0;
    a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = func_02028114(a0) * -3;
}

void func_ov004_0216bdf4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x113;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bdcc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x118;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bda4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 3;
    func_02026bfc(a0);
    func_02025538(a0);
}

void func_ov004_0216bd7c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 4;
    func_02026bfc(a0);
    func_02025538(a0);
}

void func_ov004_0216bd54(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 5;
    func_02026bfc(a0);
    func_02025538(a0);
}

void func_ov004_0216bd2c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa7;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov004_0216bd04(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x31;
    func_02026bfc(a0);
    func_02025538(a0);
}

void func_ov004_0216bcdc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x32;
    func_02026bfc(a0);
    func_02025538(a0);
}

void func_ov004_0216bcb4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x33;
    func_02026bfc(a0);
    func_02025538(a0);
}

void func_ov004_0216bc8c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x30;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_ov004_0216bc60(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x139;
    func_02026bdc(a0);
    func_02025ba0(a0);
}

void func_ov004_0216bc34(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13a;
    func_02026bdc(a0);
    func_02025ba0(a0);
}

void func_ov004_0216bc08(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13b;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bbe0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13c;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bbb4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x101;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bb8c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x10c;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bb50(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x10;
    a0->mUnk_156 = 8;
    a0->mUnk_93 = 5;
    func_020267a8(a0);
    func_02025538(a0);
}

void func_ov004_0216bb28(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x31;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216bb00(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa7;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216bad8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x30;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216bab0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa7;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216ba7c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x113;
    a0->mUnk_154 = 0x2d;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216ba4c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x18;
    a0->mUnk_154 = 0x2d;
    func_020267f0(a0);
    func_02025538(a0);
}

void func_ov004_0216ba24(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x93;
    func_020267cc(a0);
    func_02025538(a0);
}

void func_ov004_0216b9e8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    func_02026c14(a0);
    func_02025538(a0);
    a0->mUnk_2a0 = 0xa000;
    a0->mUnk_2a4 = 0;
    a0->mUnk_2a8 = 0xa000;
}

void func_ov004_0216b9a4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    a0->mUnk_93 = 3;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_2a0 = 0;
    a0->mUnk_2a4 = 0;
    a0->mUnk_2a8 = 0;
}

void func_ov004_0216b970(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    a0->mUnk_93 = 3;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b944(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x113;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b91c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x27;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b8f4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3c;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b8cc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3d;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b8a4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b87c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b854(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x208;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b828(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x209;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b7fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x20a;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b7d4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3a;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b7ac(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3b;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b780(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x221;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b754(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x222;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b718(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
}

void func_ov004_0216b6d4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x10;
    a0->mUnk_156 = 0x12;
    a0->mUnk_97 = 2;
    func_020265c8(a0);
    func_02025ba0(a0);
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
}

void func_ov004_0216b698(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_93 = 5;
    func_0202674c(a0);
    func_02025ba0(a0);
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
}

void func_ov004_0216b65c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_93 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
}

void func_ov004_0216b620(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x15;
    a0->mUnk_93 = 5;
    func_020268cc(a0);
    func_02025ba0(a0);
    func_ov004_0216a5a4((struct Unk0200cf88 *) a0);
}

void func_ov004_0216b5e8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13f;
    a0->mUnk_ab = 1;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b5b4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x140;
    a0->mUnk_ab = 1;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b57c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x141;
    a0->mUnk_ab = 1;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b544(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x142;
    a0->mUnk_ab = 1;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b4fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025ba0(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b4a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x182;
    a0->mUnk_154 = 0x30;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b78(a0);
    func_02025ba0(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b468(struct Unk0200e890 *a0) {
    a0->mUnk_152 = 0x8e;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026504(a0);
    func_02025ba0((struct Unk02025bfc *) a0);
}

void func_ov004_0216b424(struct Unk02025964 *a0) {
    a0->mUnk_152 = 0x147;
    a0->mUnk_93 = 7;
    a0->mUnk_98 = 1;
    func_02025f1c(a0);
    func_02025964(a0);
}
