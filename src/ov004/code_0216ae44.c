#include "ov004/code_0216ae44.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_0201d674.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02034b38.h"
#include "code_02037a8c.h"
#include "code_0208d820.h"
#include "main/code_021247cc.h"
#include "ov004/code_0215a0a0_ov004.h"

void func_ov004_0216b3e4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x150;
    a0->mUnk_93 = 0xa;
    a0->mUnk_98 = 1;
    func_02026af8(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b3a0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x151;
    a0->mUnk_93 = 0xa;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b36c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
}

// non-matching: order: 6 words differ (first +0x3c)
void func_ov004_0216b28c(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    struct Unk0214da84 *v4;
    s32 v5;

    a0->mUnk_152 = 0x152;
    a0->mUnk_98 = 1;
    func_02026bfc(a0);
    func_02025ad0(a0);
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (!v3) {
        return;
    }
    v4 = data_0214da84;
    v5 = v4->mUnk_00 * 0x10dcd + 1;
    v4->mUnk_00 = v5;
    func_02028174((struct Unkov003_02187774 *) a0);
    a0->mUnk_9e8->mUnk_70 = (u16) ((u32) ((u16) v5 * 0x14) >> 0x10) + 0x75;
    func_021249c8(v3);
}

void func_ov004_0216b258(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11b;
    func_02026bfc(a0);
    func_02025ba0(a0);
    func_0208dae8(5);
}

void func_ov004_0216b220(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_154 = 2;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b1ec(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    a0->mUnk_154 = 8;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b1a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x112;
    a0->mUnk_158 = func_02034e44(a0);
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b174(struct Unk02025bfc *a0) {
    a0->mUnk_152 = func_02037fb8(a0);
    func_02026984(a0);
    func_02025ba0(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b134(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11e;
    a0->mUnk_154 = 0x3a;
    a0->mUnk_98 = 9;
    func_02026b78(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b0fc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x17e;
    a0->mUnk_93 = 5;
    func_02026b78(a0);
    func_020254dc(a0);
}

void func_ov004_0216b0c8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    a0->mUnk_93 = 5;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216b084(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x20b;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b78(a0);
    func_020254dc(a0);
}

void func_ov004_0216b044(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x4c;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b78(a0);
    func_020254dc(a0);
}

void func_ov004_0216b010(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x12;
    a0->mUnk_93 = 7;
    func_02026b78(a0);
    func_02025c4c(a0);
}

void func_ov004_0216afd0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11e;
    a0->mUnk_154 = 0x3a;
    a0->mUnk_97 = 1;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216af88(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x16;
    a0->mUnk_154 = 0xb;
    a0->mUnk_97 = 2;
    func_020267f0(a0);
    func_02025ba0(a0);
    a0->mUnk_b2 = 1;
}

void func_ov004_0216ae98(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk0214da84 *v1;
    s32 v2;

    switch (a1) {
        default:
            return;
        case 1:
            func_02028fd4(a0, 0x4d, 1);
            a0->mUnk_b7 = a1;
            return;
        case 2:
            if (func_020280f0(a0) == 0) {
                v1 = data_0214da84;
                v2 = v1->mUnk_00 * 0x10dcd + 1;
                v1->mUnk_00 = v2;
                func_02028fd4(a0, 0x4e, (u16) ((u32) (v2 << 0x10) >> 0x1f) + 1 & 0xff);
            } else {
                func_02028fd4(a0, 0x4e, 3);
            }
            a0->mUnk_b7 = a1;
            return;
        case 3:
            func_02028fd4(a0, 0x4f, 1);
            a0->mUnk_b7 = a1;
            return;
    }
}

void func_ov004_0216ae44(struct Unkov004_0216ae44 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_b7;
    switch (v1) {
        case 1:
            func_ov004_0215a38c();
            break;
        case 2:
            func_ov004_0215a3c4(a1);
            break;
        case 3:
            func_ov004_0215a354();
            break;
    }
    a0->mUnk_b7 = 0;
}
