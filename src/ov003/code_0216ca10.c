#include "ov003/code_0216ca10.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_020142a4.h"
#include "code_0201e354.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_0203b0ac.h"
#include "code_02044898.h"
#include "ov003/code_0216bda8.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

void func_ov003_0216d68c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_93 = 8;
    a0->mUnk_98 = 9;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216d64c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x208;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
}

void func_ov003_0216d608(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x14d;
    a0->mUnk_93 = 8;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
}

void func_ov003_0216d5bc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x14e;
    a0->mUnk_93 = 8;
    a0->mUnk_98 = 1;
    a0->mUnk_ab = 1;
    func_02026a9c(a0);
    func_02025a74(a0);
}

void func_ov003_0216d578(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x14f;
    a0->mUnk_93 = 8;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
}

void func_ov003_0216d544(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x150;
    a0->mUnk_93 = 0xa;
    func_02026af8(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d50c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x151;
    a0->mUnk_93 = 0xa;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d300(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_152[0] = 0;
    a0->mUnk_152[2] = 0xd;
    func_02026b9c(a0);
    func_02025908(a0);
    v1 = 1;
    if (func_02027f68(a0, 3) > 0x7d0) {
        func_02027f30(a0, 3, 0x7d0);
        v1 = 0;
    }
    v2 = func_020274c8(a0);
    switch (v2) {
        default:
            return;
        case 0x3a:
            func_020093f8(a0, 0x6a, 3, 0, 1);
            func_02028174(a0);
            a0->mUnk_9e8->mUnk_70 = 0x3a;
            func_02027ed0(a0, 5, 0xfffff448);
            if (v1 != 0) {
                func_02027ed0(a0, 3, -0xc8);
            }
            func_0202801c(a0, 0, 5);
            func_0202801c(a0, 1, -5);
            func_0202801c(a0, 2, 5);
            func_0202801c(a0, 3, 5);
            func_0202801c(a0, 4, -5);
            func_02027b28(a0, -0x12c);
            return;
        case 0x3b:
            func_020093f8(a0, 0x6b, 3, 0, 1);
            func_02028174(a0);
            a0->mUnk_9e8->mUnk_70 = 0x3b;
            func_02027f30(a0, 5, 0);
            if (v1 != 0) {
                func_02027ed0(a0, 3, -0x190);
            }
            func_0202801c(a0, 0, 0xa);
            func_0202801c(a0, 1, -0xa);
            func_0202801c(a0, 2, 0xa);
            func_0202801c(a0, 3, 0xa);
            func_0202801c(a0, 4, -0xa);
            func_02027b28(a0, -0x258);
            return;
    }
}

void func_ov003_0216d2cc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x164;
    a0->mUnk_93 = 5;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d294(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x165;
    a0->mUnk_93 = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d25c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x166;
    a0->mUnk_93 = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d224(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x167;
    a0->mUnk_93 = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d1f0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x168;
    a0->mUnk_93 = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d1b8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x169;
    a0->mUnk_93 = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d170(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[2] = 0x10;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216d11c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x111;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 1;
    func_02025dc4(a0);
    func_02025538(a0);
}

void func_ov003_0216d0c8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x162;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 2;
    func_02025dc4(a0);
    func_02025538(a0);
}

void func_ov003_0216d088(struct Unk0201e570 *a0) {
    a0->mUnk_152 = 0x10;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 2;
    func_02026628(a0);
    func_02025ba0((struct Unk0200cf88 *) a0);
}

void func_ov003_0216d00c(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x8e;
    a0->mUnk_98 = 1;
    v1 = func_02028114(a0);
    a0->mUnk_240 = MUL_FIXED12_ROUNDED_S64(v1, -0x4c);
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0xb36;
    func_02025ba0(a0);
}

void func_ov003_0216cfc4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_152[1] = 0x1e;
    a0->mUnk_93 = 0xe;
    a0->mUnk_98 = 9;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cf90(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 2;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cf5c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 2;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cf1c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cedc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216ce9c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026a9c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216ce58(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_02037fb8(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_ov003_0216ce08(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026688(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
}

void func_ov003_0216cdb0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 2;
    func_02044904(a0->mUnk_88);
}

void func_ov003_0216cd7c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa6;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
}

void func_ov003_0216cd18(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[1] = 0x15;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 8;
    a0->mUnk_97 = 1;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 0x10;
}

void func_ov003_0216ccb4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa4;
    a0->mUnk_152[1] = 0x15;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 8;
    a0->mUnk_97 = 1;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 0x10;
}

void func_ov003_0216cc50(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa5;
    a0->mUnk_152[1] = 0x15;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 8;
    a0->mUnk_97 = 1;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 0x10;
}

void func_ov003_0216cbf4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_97 = 1;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 0x10;
}

void func_ov003_0216cb98(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x158;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_97 = 1;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 0x10;
}

void func_ov003_0216cb3c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa4;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_97 = 1;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 0x10;
}

void func_ov003_0216cae0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa5;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 0xc;
    a0->mUnk_97 = 1;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 0x10;
}

void func_ov003_0216ca10(struct Unk02026b58 *a0) {
    struct Unkov003_0216c940X *v1;
    s32 v2;

    a0->mUnk_152 = 0x152;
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
