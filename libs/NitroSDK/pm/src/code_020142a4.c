#include "code_020142a4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/data_0213aa1c.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "itcm/code_01ff8058.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "ov003/code_0218c834.h"
#include "ov004/code_021643d4.h"
#include "code_02074848.h"
#include "itcm/code_01ff8aa0.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020aa218.h"
#include "code_02066d64.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"
#include "sin_cos_table.h"

s32 func_02020884(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = a0->mUnk_162[1];
    switch (v1) {
        case 0x11:
            return 0x12;
        case 0x12:
            return 0x11;
        default:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            return (s16) ((u16) ((u32) (v3 << 0x10) >> 0x1f) + 0x11);
    }
}

s32 func_02020814(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = a0->mUnk_162[1];
    switch (v1) {
        case 0xb:
            return 0xc;
        case 0xc:
            return 0xb;
        default:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            return (s16) ((u16) ((u32) (v3 << 0x10) >> 0x1f) + 0xb);
    }
}

s32 func_020207bc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = data_0213aa1c[a0->mUnk_9e8->mUnk_00].mUnk_11;
    switch (v1) {
        case 0:
            return 3;
        case 1:
            return 1;
        case 2:
        case 3:
            return 2;
        default:
            return 1;
    }
}

void func_02020758(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;

    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_152[2] = 1;
    }
}

void func_02020724(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_93 = 5;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020206f0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_020206bc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x28;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_02020688(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x29;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_02020654(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4c;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020620(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4d;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020205ec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4e;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020205b8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x68;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020584(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x69;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020550(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6a;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202051c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6b;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020204e8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6c;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020204b4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x6d;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020488(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x18b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020460(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x18c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020438(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202040c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_020203e0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x221;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_020203b4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x222;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_02020388(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020360(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x230;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020334(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x231;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202030c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020202e0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020202b4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020288(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202025c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x256;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020230(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x257;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020204(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020201d8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020201ac(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x212;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020180(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x213;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020158(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202012c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020104(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 6;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020200dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 8;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020200a8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x15c;
    a0->mUnk_93 = 5;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202005c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x119;
    a0->mUnk_158 = func_02034e44(a0);
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x32, 1);
}

void func_02020004(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11a;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_97 = 7;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x33, 1);
}

void func_0201ffbc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x113;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x34, 1);
}

void func_0201ff80(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x119;
    a0->mUnk_158 = func_02034e44(a0);
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ff38(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11a;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_97 = 7;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ff00(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x113;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fed8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x59;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201feb0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x5a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe88(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x5b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe60(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe38(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xb;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe10(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xe;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fde8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xf;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fdc0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x3a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd98(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x3b;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd70(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x3e;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd48(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x3f;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd20(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x5c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fcf8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x5d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fcd0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x60;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fca8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x61;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fc7c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x196;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fc50(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x197;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fc0c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xc;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2c, 1);
}

void func_0201fbc8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xd;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2c, 2);
}

void func_0201fb84(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x3c;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x2d, 1);
}

void func_0201fb40(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x3d;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x2d, 2);
}

void func_0201fafc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x5e;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2e, 1);
}

void func_0201fab8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x5f;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2e, 2);
}

void func_0201fa74(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x194;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2f, 1);
}

void func_0201fa2c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x195;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2f, 2);
}

void func_0201f9f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x198;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2a, 1);
}

void func_0201f9b8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x199;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2a, 2);
}

void func_0201f98c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x19a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f960(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x19b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f928(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x19c;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2b, 1);
}

void func_0201f8ec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x19d;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x2b, 2);
}

void func_0201f8c4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x44;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f89c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x45;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f874(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x46;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f84c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x47;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f824(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x48;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f7fc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x49;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f7d4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f7ac(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4b;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f784(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x62;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f75c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x63;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f734(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x66;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f70c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x67;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f6d4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x40;
    func_02026c14(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x30, 1);
}

void func_0201f69c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x41;
    func_02026c14(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x30, 2);
}

void func_0201f664(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x42;
    func_02026c14(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x30, 3);
}

void func_0201f62c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x43;
    func_02026c14(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x30, 4);
}

void func_0201f5f4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x64;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x31, 1);
}

void func_0201f5bc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x65;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x31, 2);
}

void func_0201f584(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11b;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
}

static inline u16 func_0201f49c_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_0201f49c(struct Unk0200cf88 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    u16 v6;

    v1 = 0;
    if (func_0203571c(a0) != 0) {
        v3 = a0->mUnk_8d;
        switch (v3) {
            case 1:
                break;
            case 2:
                v1 = 0x50;
                break;
            case 0:
                v1 = 0x32;
                break;
            default:
                v1 = 0x64;
                break;
        }
    } else if (func_020356ec(a0) != 0) {
        v2 = a0->mUnk_8d;
        switch (v2) {
            case 1:
                break;
            case 2:
                v1 = 0x3c;
                break;
            case 0:
                v1 = 0x1e;
                break;
            default:
                v1 = 0x64;
                break;
        }
    }
    v6 = func_0201f49c_inline(0x64);
    if (v6 < v1) {
        a0->mUnk_464 = 1;
    }
}

void func_0201f454(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0201f49c(a0);
}

void func_0201f40c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x27;
    a0->mUnk_93 = 0xa;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0201f49c(a0);
}

void func_0201f3c4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x28;
    a0->mUnk_93 = 0xa;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0201f49c(a0);
}

void func_0201f37c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x29;
    a0->mUnk_93 = 0xa;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0201f49c(a0);
}

void func_0201f334(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x4c;
    a0->mUnk_93 = 0xa;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025538(a0);
    func_0201f49c(a0);
}

void func_0201f2f0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11c;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x35, 1);
}

void func_0201f2c8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x208;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f29c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x209;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f270(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f244(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f21c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f1f0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f1c4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f198(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x20f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f170(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x210;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f144(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x211;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f118(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x212;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f0ec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x213;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f0c0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f094(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21b;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f06c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21c;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201f040(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201f014(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x21f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201efec(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x220;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201efc0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x221;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ef94(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x222;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ef68(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x223;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201ef3c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x225;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201ef10(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x226;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eee4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x227;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eebc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x228;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ee90(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x229;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ee64(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ee38(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ee10(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ede4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201edb8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ed8c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x22f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ed64(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x230;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ed38(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x231;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ed0c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x232;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ece0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x233;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ecb8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x234;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ec8c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x235;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ec60(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x236;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ec34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x237;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ec0c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x238;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ebe0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x239;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ebb8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eb8c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eb60(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eb34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x23f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eb0c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x240;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eae0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x241;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201eab4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x242;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ea88(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x243;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ea60(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x244;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ea34(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x245;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201ea08(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x246;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e9dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x247;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e9b4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x248;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e988(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x249;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e95c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e930(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e908(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e8dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x24d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e8b4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x250;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e888(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x251;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e85c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x252;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e830(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x253;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e808(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x258;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e7dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x259;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e7b0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e784(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e758(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e72c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e704(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e6d8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x25d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201e67c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x162;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 2;
    func_02026c14(a0);
    func_02025a74(a0);
    a0->mUnk_464 = 1;
}

void func_0201e570(struct Unk0201e570 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    s16 v6;

    a0->mUnk_152 = 0x10;
    a0->mUnk_93 = 5;
    a0->mUnk_97 = 2;
    func_02026628(a0);
    func_02025ba0((struct Unk0200cf88 *) a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) (v2 & 0xfff);
    v1->mUnk_00 = v2;
    a0->mUnk_26c = (s32) (((s64) v3 * 0x14000 + 0x800) >> 12) - 0xa000;
    v4 = data_0214da84;
    v5 = v4->mUnk_00 * 0x10dcd + 1;
    v6 = (u16) (v5 & 0xfff);
    v4->mUnk_00 = v5;
    a0->mUnk_274 = (s32) (((s64) v6 * 0x14000 + 0x800) >> 12) - 0xa000;
}

static inline u16 func_0201e3c4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_0201e3c4(void *a0) {
    struct Unk0200cf88 *v0;
    s32 v1;
    s16 v4;
    struct Unk0201d580Z *v5;
    struct Unk0214da84 *v6;
    s32 v7;
    s16 v8;
    struct Unk0214da84 *v10;
    s32 v11;
    s16 v12;

    v0 = a0;
    v0->mUnk_152[0] = 0x11;
    v0->mUnk_93 = 5;
    v0->mUnk_98 = 9;
    func_020266e8(a0);
    func_02025ba0(a0);
    v1 = data_02159e7c->mUnk_00;
    if (v1 == 0xc || v1 == 0x8003) {
        v4 = func_0201e3c4_inline((u16) data_0214da7c->mUnk_20[0xb].mUnk_02);
        v5 = func_0200c488(0xb, v4);
        if (v5 != 0) {
            v0->mUnk_26c = v5->mUnk_08;
        }
        return;
    }
    v6 = data_0214da84;
    v7 = v6->mUnk_00 * 0x10dcd + 1;
    v8 = (u16) (v7 & 0xfff);
    v6->mUnk_00 = v7;
    v0->mUnk_26c.x = (s32) (((s64) v8 * 0x14000 + 0x800) >> 12) - 0xa000;
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v12 = (u16) (v11 & 0xfff);
    v10->mUnk_00 = v11;
    v0->mUnk_26c.z = (s32) (((s64) v12 * 0x14000 + 0x800) >> 12) - 0xa000;
}

void func_0201e38c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x165;
    a0->mUnk_93 = 5;
    func_02025e24(a0);
    func_02025c4c(a0);
}

void func_0201e354(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x167;
    a0->mUnk_93 = 5;
    func_02025e24(a0);
    func_02025c4c(a0);
}

void func_0201e320(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x168;
    a0->mUnk_93 = 5;
    func_02025e24(a0);
    func_02025c4c(a0);
}

void func_0201e2e8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x169;
    a0->mUnk_93 = 5;
    func_02025e24(a0);
    func_02025c4c(a0);
}

void func_0201e2b0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x16b;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025c4c(a0);
}

void func_0201e27c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x16c;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025c4c(a0);
}

void func_0201e244(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x16d;
    a0->mUnk_97 = 4;
    func_020266e8(a0);
    func_02025c4c(a0);
}

void func_0201e20c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x16e;
    a0->mUnk_97 = 4;
    func_020266e8(a0);
    func_02025c4c(a0);
}

void func_0201e170(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;

    a0->mUnk_152[0] = 0x16f;
    a0->mUnk_97 = 4;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_152[2] = 1;
    }
}

void func_0201e128(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 2;
    a0->mUnk_97 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_0201e0e4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_152[2] = 0x12;
    a0->mUnk_93 = 2;
    a0->mUnk_97 = 2;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_0201e09c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_152[2] = 4;
    a0->mUnk_93 = 2;
    a0->mUnk_97 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_0201e070(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x165;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201e044(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x167;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201e01c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xb0;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201dff4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xb1;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201dfcc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xc3;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201dfa4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xc4;
    func_02025e08(a0);
    func_02025c4c(a0);
}

void func_0201df7c(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xcd;
    func_02025e08(a0);
    func_02025a18(a0);
}

void func_0201df54(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xce;
    func_02025e08(a0);
    func_02025a18(a0);
}

void func_0201de94(struct Unk0200cf88 *a0) {
    s32 v1;
    s16 v2;
    struct Unk0214da84 *v3;
    s32 v4;

    a0->mUnk_152[0] = 0x111;
    v1 = a0->mUnk_162[1];
    switch (v1) {
        case 0x11:
            v2 = 0x12;
            break;
        case 0x12:
            v2 = 0x11;
            break;
        default:
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            v2 = (u16) ((u32) (v4 << 0x10) >> 0x1f) + 0x11;
            break;
    }
    a0->mUnk_152[1] = v2;
    a0->mUnk_97 = 4;
    a0->mUnk_98 = 6;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
}

void func_0201de48(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x124;
    a0->mUnk_97 = 4;
    func_02026b9c(a0);
    func_02025ba0(a0);
    func_0202bdcc(a0);
    func_02023644(a0, 0x27, 1);
}

void func_0201ddbc(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;

    a0->mUnk_152[0] = 0xc3;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_152[2] = 1;
    }
}

void func_0201dd30(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;

    a0->mUnk_152[0] = 0xc4;
    func_02026b9c(a0);
    func_02025538(a0);
    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_152[2] = 1;
    }
}

void func_0201dca4(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;

    a0->mUnk_152[0] = 0xcd;
    func_02026b9c(a0);
    func_02025a74(a0);
    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_152[2] = 1;
    }
}

void func_0201dc18(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v3;

    a0->mUnk_152[0] = 0xce;
    func_02026b9c(a0);
    func_02025a74(a0);
    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || data_021555f8->mUnk_20 <= v1 ? 0 : data_021555f8->mUnk_04[v1];
    if (!v3) {
        return;
    }
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_152[2] = 1;
    }
}

void func_0201db2c(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x177;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025ba0(a0);
    v1 = func_01ff8930(func_02028120(a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
    func_0202bdcc(a0);
    func_02023644(a0, 0x26, 1);
    if (a0->mUnk_a3 == 0) {
        return;
    }
    if (func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) == 0) {
        return;
    }
    a0->mUnk_260.x = a0->mUnk_18c.x >> 3;
    a0->mUnk_260.y = 0x668;
    a0->mUnk_260.z = a0->mUnk_18c.z >> 3;
}

void func_0201da3c(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0x178;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025ba0(a0);
    v1 = func_01ff8930(func_02028120(a0));
    a0->mUnk_25c = (s32) (((s64) v1 * -0xc0 + 0x800) >> 12);
    func_0202bdcc(a0);
    func_02023644(a0, 0x26, 2);
    if (a0->mUnk_a3 == 0) {
        return;
    }
    if (func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) == 0) {
        return;
    }
    a0->mUnk_260.x = -(a0->mUnk_18c.x >> 3);
    a0->mUnk_260.y = 0x668;
    a0->mUnk_260.z = -(a0->mUnk_18c.z >> 3);
}

void func_0201da04(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x179;
    a0->mUnk_97 = 4;
    func_02026bc0(a0);
    func_02025538(a0);
}

void func_0201d9dc(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_0201d9a8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 5;
    func_020266e8(a0);
    func_02025ba0(a0);
}

void func_0201d974(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x12;
    a0->mUnk_93 = 5;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_0201d940(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_93 = 5;
    func_02026a9c(a0);
    func_02025ba0(a0);
}

void func_0201d908(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = func_02037fb8(a0);
    a0->mUnk_93 = 5;
    func_02026984(a0);
    func_02025ba0(a0);
}

void func_0201d8d0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x84;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x29, 1);
}

void func_0201d8a8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 6;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201d870(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x8b;
    func_020264a0(a0);
    func_02025ba0(a0);
    func_02023644(a0, 0x29, 1);
}

void func_0201d838(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x8d;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x28, 1);
}

void func_0201d808(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[2] = 9;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201d7d8(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0;
    a0->mUnk_152[2] = 6;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201d788(struct Unk0200cf88 *a0) {
    struct Unk02036164B *v1;

    a0->mUnk_152[0] = 0x90;
    a0->mUnk_93 = 2;
    func_02026568(a0);
    func_02025ba0(a0);
    v1 = func_02036164(a0);
    if (v1) {
        a0->mUnk_26c = v1->mUnk_08;
    }
}

void func_0201d674(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    s16 v6;

    a0->mUnk_152[0] = 0x11;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 9;
    func_020266e8(a0);
    func_02025ba0(a0);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) (v2 & 0xfff);
    v1->mUnk_00 = v2;
    a0->mUnk_26c.x = (s32) (((s64) v3 * 0x14000 + 0x800) >> 12) - 0xa000;
    v4 = data_0214da84;
    v5 = v4->mUnk_00 * 0x10dcd + 1;
    v6 = (u16) (v5 & 0xfff);
    v4->mUnk_00 = v5;
    a0->mUnk_26c.z = (s32) (((s64) v6 * 0x14000 + 0x800) >> 12) - 0xa000;
    func_02029248(a0);
}

void func_0201d630(struct Unk0200cf88 *a0) {
    u8 *v1;

    a0->mUnk_152[0] = 0x13;
    func_02026a9c(a0);
    func_02025ba0(a0);
    v1 = &a0->mUnk_b5;
    *v1 = a0->mUnk_b5 | 2;
    *v1 = a0->mUnk_b5 | 4;
}

void func_0201d580(void *a0) {
    struct Unk0200cf88 *v0;
    struct Unk0201d580Z *v1;

    v0 = a0;
    v0->mUnk_152[0] = 0x13;
    func_02026a9c(a0);
    func_02025ba0(a0);
    v1 = func_0200c488(0xc, 0);
    if (v1 != 0) {
        v0->mUnk_2a0 = v1->mUnk_08;
        v0->mUnk_1a4.x = data_02124e64[v1->mUnk_04 >> 4 << 1];
        v0->mUnk_1a4.y = 0;
        v0->mUnk_1a4.z = data_02124e64[(v1->mUnk_04 >> 4 << 1) + 1];
    }
    v0->mUnk_20 &= ~1;
    func_021153e4(v0->mUnk_88);
    v0->mUnk_b5 |= 7;
}

void func_0201d528(struct Unk0200cf88 *a0) {
    u8 *v1;

    a0->mUnk_152[0] = 0;
    func_02026c14(a0);
    func_020256ec(a0);
    a0->mUnk_20 = a0->mUnk_20 | 1;
    func_021153a0(a0->mUnk_88);
    v1 = &a0->mUnk_b5;
    *v1 = a0->mUnk_b5 | 3;
    *v1 = a0->mUnk_b5 & ~4;
}

void func_0201d4c4(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x13;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_020dc2bc(data_0214da80, a0->mUnk_88);
}

void func_0201d474(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x11;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026688(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
}

void func_0201d424(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0x91;
    a0->mUnk_152[2] = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 2;
}

void func_0201d3f0(struct Unk0200cf88 *a0) {
    a0->mUnk_152[0] = 0xa6;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
}

void func_0201d370(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_152[0] = 0;
    func_02026c14(a0);
    func_02025538(a0);
    v1 = -1;
    if (data_02159eb4->mUnk_b8 == 0x1d) {
        v1 = data_02159eb4->mUnk_c4.mUnk_1c;
    }
    switch (v1) {
        default:
            if (v1 == 2) {
                a0->mUnk_464 = 3;
            }
            return;
        case 0:
            a0->mUnk_464 = 1;
            return;
        case 1:
            a0->mUnk_464 = 2;
            return;
    }
}

void func_0201d1e0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 5:
            func_02039588(a0);
            if (func_0203574c(a0) == 0) {
                return;
            }
            a0->mUnk_97 = 6;
            a0->mUnk_94 = 0;
            a0->mUnk_93 = a0->mUnk_94;
            break;
        case 4:
            func_020395c4(a0);
            break;
        case 3:
            func_02039600(a0);
            v2 = a0->mUnk_93;
            switch (v2) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0x14:
                    v3 = a0->mUnk_152[1];
                    if (v3 <= 0xa) {
                        if (v3 >= 7) {
                            if (v3 != 7 && v3 != 0xa) {
                                return;
                            }
                        } else if (v3 != 1) {
                            return;
                        }
                    } else if (v3 <= 0x32) {
                        if (v3 != 0x32) {
                            return;
                        }
                    } else if (v3 != 0x33) {
                        return;
                    }
                    a0->mUnk_94 = 0;
                    a0->mUnk_93 = a0->mUnk_94;
                    break;
            }
            break;
        case 2:
            func_0203964c(a0);
            break;
        case 1:
            func_0203968c(a0);
            break;
        case 0:
            func_020396cc(a0);
            break;
    }
}

void func_0201d1dc(void) {}

void func_0201d1a0(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d164(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d128(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d0ec(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d0b0(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d030(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202517c(a0, 0x12, -(s32) (((s64) v1 * -0x111 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cfb0(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202517c(a0, 0x12, -(s32) (((s64) v1 * -0x111 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cf28(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cea4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, (s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cdd4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x18, -(s32) (((s64) v1 * 0x55 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x18, 0x25, -(s32) (((s64) v2 * 0x7e + 0x800) >> 12));
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cd0c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x18, (s32) (((s64) v1 * 0x55 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x18, 0x25, (s32) (((s64) v2 * 0x7e + 0x800) >> 12));
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cc84(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cc00(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, (s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cb34(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0xb, 0x24, (s32) (((s64) v1 * 0xa3 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2e, 0x50, (s32) (((s64) v2 * 0x5e + 0x800) >> 12));
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201ca60(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0xb, 0x24, -(s32) (((s64) v1 * 0xa3 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2e, 0x50, -(s32) (((s64) v2 * 0x5e + 0x800) >> 12));
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

static inline s32 func_0201c964_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_0201c964(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201c964_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_0201c868(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201c964_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_0201c76c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201c964_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_0201c670(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201c964_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_0201c534(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_0202517c((struct Unk0202517c *) a0, 0x12, MUL_FIXED12_ROUNDED_S64(v1, -0x111));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_0201c964_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_0201c3f8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_0202517c((struct Unk0202517c *) a0, 0x12, MUL_FIXED12_ROUNDED_S64(v1, -0x111));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_0201c964_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_0201c2b4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(v1, 0x102));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_0201c964_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_0201c16c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(v1, 0x102));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_0201c964_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_0201bfe4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x18, MUL_FIXED12_ROUNDED_S64(v1, 0x55)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x18, 0x25, MUL_FIXED12_ROUNDED_S64(v2, 0x7e));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_0201c964_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 9);
}

void func_0201be54(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x18, -MUL_FIXED12_ROUNDED_S64(v1, 0x55)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x18, 0x25, -MUL_FIXED12_ROUNDED_S64(v2, 0x7e));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_0201c964_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xa);
}

void func_0201bd9c(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0xb, 0x24, a1 * MUL_FIXED12_ROUNDED_S64(v1, 0xa3)) != 0) {
        return;
    }
    v2 = func_02028114(a0);
    func_02024d30(a0, 0x2e, 0x50, a1 * MUL_FIXED12_ROUNDED_S64(v2, 0x5e));
}

static inline s32 func_0201bc54_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_0201bc54(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(v1, 0x95)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x64));
    }
    v3 = func_02028114(a0);
    if (func_02024d30(a0, 6, 0x1c, a1 * MUL_FIXED12_ROUNDED_S64(v3, 0x5d)) != 0) {
        return;
    }
    v4 = func_02028114(a0);
    func_02024d30(a0, 0x2b, 0x42, a1 * MUL_FIXED12_ROUNDED_S64(v4, -0x1a5));
}

void func_0201ba30(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(v1, 0x95)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x64));
    }
    v3 = func_02028114(a0);
    if (func_02024d30(a0, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(v3, 0x5d)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30(a0, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(v4, -0x1a5));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v9 = func_0201bc54_inline(a0);
    if (v9 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xd);
}

void func_0201b814(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(v1, 0x95)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x64));
    }
    v3 = func_02028114(a0);
    if (func_02024d30(a0, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(v3, 0x5d)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30(a0, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(v4, -0x1a5));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v9 = func_0201bc54_inline(a0);
    if (v9 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xe);
}

void func_0201b718(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201bc54_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_0201b61c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201bc54_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_0201b520(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201bc54_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_0201b424(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201bc54_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_0201b328(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201bc54_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_0201b22c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201bc54_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_0201b130(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201bc54_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

static inline s32 func_0201b034_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_0201b034(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_0201af38(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_0201ae3c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_0201ad40(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_0201ac44(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_0201ab48(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_0201aa4c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_0201a950(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_0201a854(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_0201a758(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_0201a65c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201b034_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_0201a4d0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(v1, 0x73)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(v2, 0x7a));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_0201b034_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

static inline s32 func_0201a33c_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_0201a33c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(v1, 0x73)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(v2, 0x7a));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_0201a33c_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_0201a1fc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_0202517c((struct Unk0202517c *) a0, 0x12, -MUL_FIXED12_ROUNDED_S64(v1, -0x111));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_0201a33c_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_0201a0bc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_0202517c((struct Unk0202517c *) a0, 0x12, -MUL_FIXED12_ROUNDED_S64(v1, -0x111));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_0201a33c_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02019fc0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201a33c_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_02019ec4(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201a33c_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_02019dc8(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201a33c_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_02019ccc(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201a33c_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_02019b40(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(v1, 0x62)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x2f));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_0201a33c_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_020199ac(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(v1, 0x62)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(v2, 0x2f));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_0201a33c_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_020198b0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_0201a33c_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 9);
}

static inline s32 func_020197b4_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_020197b4(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xa);
}

void func_0201966c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(v1, 0x102));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_020197b4_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02019528(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(v1, 0x102));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_020197b4_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_0201942c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_02019330(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_02019234(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_02019138(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_02018fa4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(v1, 0x73)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(v2, 0x7a));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_020197b4_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_02018e18(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(v1, 0x73)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(v2, 0x7a));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_020197b4_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_02018c84(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(v1, 0x62)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(v2, 0x2f));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_020197b4_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

static inline s32 func_02018af8_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_02018af8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(v1, 0x62)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x2f));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_02018af8_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_020189bc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0x6a, MUL_FIXED12_ROUNDED_S64(v1, 0x22));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02018af8_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_0201887c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0x6a, -MUL_FIXED12_ROUNDED_S64(v1, 0x22));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02018af8_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_02018780(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02018af8_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 9);
}

void func_02018684(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02018af8_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xa);
}

void func_020184fc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x14, MUL_FIXED12_ROUNDED_S64(v1, -0x14)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x1e, 0x41, MUL_FIXED12_ROUNDED_S64(v2, 0xb));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_02018af8_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xb);
}

void func_0201836c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x14, -MUL_FIXED12_ROUNDED_S64(v1, -0x14)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x1e, 0x41, -MUL_FIXED12_ROUNDED_S64(v2, 0xb));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_02018af8_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xc);
}

void func_02018234(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0((struct Unk0200e890 *) a0, MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02018af8_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xd);
}

void func_020180f8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0((struct Unk0200e890 *) a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02018af8_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xe);
}

static inline s32 func_02017ffc_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_02017ffc(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_02017f00(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02017e04(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_02017d08(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_02017c0c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_02017b10(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02017a14(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 9);
}

void func_02017918(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017ffc_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xa);
}

void func_0201778c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0xb, 0x24, MUL_FIXED12_ROUNDED_S64(v1, 0xa3)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2e, 0x50, MUL_FIXED12_ROUNDED_S64(v2, 0x5e));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_02017ffc_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_020175f8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0xb, 0x24, -MUL_FIXED12_ROUNDED_S64(v1, 0xa3)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2e, 0x50, -MUL_FIXED12_ROUNDED_S64(v2, 0x5e));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_02017ffc_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_020174bc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0((struct Unk0200e890 *) a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02017ffc_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

static inline s32 func_02017384_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_02017384(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0((struct Unk0200e890 *) a0, MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02017384_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_02017160(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(v1, 0x95)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x64));
    }
    v3 = func_02028114(a0);
    if (func_02024d30(a0, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(v3, 0x5d)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30(a0, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(v4, -0x1a5));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v9 = func_02017384_inline(a0);
    if (v9 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7b);
}

void func_02016f44(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(v1, 0x95)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x64));
    }
    v3 = func_02028114(a0);
    if (func_02024d30(a0, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(v3, 0x5d)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30(a0, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(v4, -0x1a5));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v9 = func_02017384_inline(a0);
    if (v9 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7c);
}

void func_02016e0c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0((struct Unk0200e890 *) a0, MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02017384_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7b);
}

void func_02016cd0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0((struct Unk0200e890 *) a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_02017384_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7c);
}

void func_02016bd4(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017384_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x8f);
}

void func_02016ad8(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017384_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x90);
}

void func_020169dc(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017384_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x91);
}

void func_020168e0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02017384_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x92);
}

static inline s32 func_020167e0_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_020167e0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 4) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_020166e0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 4) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_020165e0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 5) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_020164e0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 5) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_020163e4(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x93);
}

void func_020162e8(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x94);
}

void func_020161ec(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_020160f0(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02015ff4(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x75);
}

void func_02015ef8(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x76);
}

void func_02015dfc(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02015d00(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02015c04(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020167e0_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x77);
}

static inline u16 func_02015b08_inline2(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_02015b08_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_02015b08(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x78);
}

void func_02015a0c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_02015910(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_02015814(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x79);
}

void func_02015718(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7a);
}

void func_0201561c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_02015520(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02015424(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7d);
}

void func_02015328(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_02015b08_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7e);
}

void func_02015184(struct Unk0200cf88 *a0, s32 a1) {
    s32 v5;
    s32 v6;

    v5 = func_02015b08_inline(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        return;
    }
    if (a0->mUnk_fc > 0x64 && func_020354a8(a0, 1) != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
        return;
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_02015b08_inline2(0x64) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    if (a0->mUnk_fc <= 0x96) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x4c));
}

void func_02014f54(struct Unk0200cf88 *a0, s32 a1) {
    s32 v5;
    s32 v6;

    v5 = func_02015b08_inline(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        return;
    }
    if (a0->mUnk_fc > 0x64 && func_020354a8(a0, 1) != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
        return;
    }
    if (a1 == 0) {
        if (func_02015b08_inline2(0x96) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    if (a0->mUnk_fc > 0x12c) {
        if (func_02015b08_inline2(0x64) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    if (a1 == 0 && a0->mUnk_fc > 0x96) {
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
        return;
    }
    if (a0->mUnk_fc <= 0x3e8) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x4c));
}

void func_02014da4(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk02014da4Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    a0->mUnk_100.mUnk_08 = a0->mUnk_100.mUnk_08 + 1;
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        a0->mUnk_100.mUnk_08 = 0;
        return;
    }
    if (a0->mUnk_fc > 0x12c) {
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v7->mUnk_00 = v8;
        if ((u16) ((u32) ((u16) v8 * 0x64) >> 0x10) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    v9 = 0x2710 - func_02027f68(a0, 0);
    v10 = a0->mUnk_100.mUnk_08;
    if (v10 <= v9 >> 2) {
        return;
    }
    a0->mUnk_100.mUnk_08 = 0;
    func_02027f30(a0, 0, 0x2710);
    func_0203e5e8(a0, (s16) (a1 + 0x4c));
}

static inline s32 func_02014ba0_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

static inline u16 func_02014ba0_inline2(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_02014ba0(struct Unk0200cf88 *a0, s32 a1) {
    s32 v5;
    s32 v6;

    a0->mUnk_100.mUnk_06 = a0->mUnk_100.mUnk_06 + 1;
    v5 = func_02014ba0_inline(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        if (func_02041914(a0) != 0 && (u32) (a0->mUnk_b8 = a0->mUnk_b8 + 1) >= 2) {
            func_0202812c(a0);
            a0->mUnk_b8 = 0;
        }
        func_02027ed0(a0, 2, 0xfffff448);
        a0->mUnk_100.mUnk_04 = 0xa;
        a0->mUnk_100.mUnk_06 = 0;
    } else if (a0->mUnk_100.mUnk_06 > 0x8ca0) {
        a0->mUnk_100.mUnk_04 = 0x3c;
        a0->mUnk_100.mUnk_06 = 0;
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
    } else if (a0->mUnk_fc > 0x12c && func_02014ba0_inline2(0x64) == 0) {
        func_0202fa6c(a0, (s16) a1);
    }
}

void func_02014b14(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_93;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        return;
    }
    if (v1 == 0x17) {
        return;
    }
    if (v1 == 0x18) {
        return;
    }
    switch (a1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xd:
        case 0xe:
            break;
        case 7:
        case 9:
        case 0xb:
            a0->mUnk_12e = 0xe000;
            break;
        case 8:
        case 0xa:
        case 0xc:
            a0->mUnk_12e = 0x2000;
            break;
    }
}

void func_02014ab8(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 0);
}

void func_02014a5c(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 1);
}

void func_02014a00(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 2);
}

void func_020149a4(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 3);
}

void func_02014948(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 4);
}

void func_020148ec(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 5);
}

void func_02014890(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 6);
}

void func_02014808(struct Unk0200cf88 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0xe000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 7);
}

void func_02014780(struct Unk0200cf88 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0x2000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 8);
}

void func_020146f8(struct Unk0200cf88 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0xe000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 9);
}

void func_02014670(struct Unk0200cf88 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0x2000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 0xa);
}

void func_020145e8(struct Unk0200cf88 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0xe000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 0xb);
}

void func_02014560(struct Unk0200cf88 *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_0201d1e0(a0);
    v1 = a0->mUnk_93;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mUnk_12e = 0x2000;
    }
    v2 = (u8) a0->mUnk_93;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978((struct Unk02035780 *) a0, v3);
    data_02139a0c[a0->mUnk_8c](a0, 0xc);
}

void func_02014504(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 0xd);
}

void func_020144a8(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 0xe);
}

void func_0201444c(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 4);
}

void func_020143f0(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 5);
}

void func_02014394(struct Unk02035780 *a0) {
    u32 v1;
    s32 v2;

    func_0201d1e0((struct Unk0200cf88 *) a0);
    v1 = a0->mUnk_93;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mUnk_8c](a0, 6);
}

void func_020142a4(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk020142a4Y *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;

    v1 = func_02024104(a0, a0->mUnk_f8);
    if (!v1) {
        return;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v2->mUnk_00 = v3;
    v4 = (u16) ((u32) ((u16) v3 * 0xa) >> 0x10) == 0;
    func_02022124(a0, a0->mUnk_88, a1, a0->mUnk_f8, v4);
    func_02028174(a0);
    if (a0->mUnk_f8 == 0) {
        func_0202801c(a0, 1, -0xa);
        func_0202801c(a0, 2, 0xa);
    }
    v1->mUnk_02 = v1->mUnk_02 + 0x32;
    a0->mUnk_a3 = 0;
    a0->mUnk_f8 = -1;
    a0->mUnk_100.mUnk_18 = 0;
}

struct Unk020dc250 *data_0214da80 = 0;
struct Unk0214da84 *data_0214da84 = 0;
struct Unk02139a24 data_02139a24 = {(s32(*)()) func_0201d1dc, (s32(*)()) func_0202f694, (s32(*)()) func_0202f5a8,
                                    (s32(*)()) func_0202f4b8, (s32(*)()) func_0202f3cc, (s32(*)()) func_0202f2dc};
void (*data_02139a0c[6])() = {func_02015184, func_02015184, func_02015184, func_02014f54, func_02014da4, func_02014ba0};
struct Unk0214da7c *data_0214da7c = 0;

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin

void func_01ffa590(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    Vec3 *v13;
    s32 v14;
    s32 v15;
    Vec3 *v16;
    s32 v17;
    s32 v18;
    Vec3 *v19;
    s32 v20;
    s32 v21;
    Vec3 *v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    s32 v26;
    s32 v27;
    Vec3 *v28;
    Vec3 *v29;
    Vec3 *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    MtxFx43 b8;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    MI_Copy48B(a1, &b8);
    v2 = v1->mUnk_93;
    switch (v2) {
        case 0:
        case 1:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x18:
            break;
        default:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v3 = a1->mRows[3].z;
            v4 = a1->mRows[3].y;
            v1->mUnk_2c4.x = a1->mRows[3].x;
            v1->mUnk_2c4.y = v4;
            v1->mUnk_2c4.z = v3;
            v5 = a1->mRows[0].z;
            v6 = a1->mRows[0].y;
            b56.x = a1->mRows[0].x;
            b56.y = v6;
            b56.z = v5;
            v7 = a1->mRows[1].z;
            v8 = a1->mRows[1].y;
            b68.x = a1->mRows[1].x;
            b68.y = v8;
            b68.z = v7;
            VEC_Subtract(&v1->mUnk_39c, &v1->mUnk_2c4, &b92);
            v9 = &b56;
            func_01ff832c(0x400, &b92, v9, v9);
            v10 = v1->mUnk_95;
            switch (v10) {
                case 0:
                    v11 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v12 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v11 < v12) {
                        v13 = &b56;
                        func_01ff832c(v12 - v11, &v1->mUnk_1a4, v13, v13);
                    }
                    break;
                case 4:
                    v14 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v15 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v14 < v15) {
                        v16 = &b56;
                        func_01ff832c(v15 - v14, &v1->mUnk_1a4, v16, v16);
                    }
                    break;
                case 5:
                    v17 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v18 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v17 < v18) {
                        v19 = &b56;
                        func_01ff832c(v18 - v17, &v1->mUnk_18c, v19, v19);
                    }
                    v20 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v21 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v20 < v21) {
                        v22 = &b56;
                        func_01ff832c(v21 - v20, &v1->mUnk_1a4, v22, v22);
                    }
                    break;
                case 6:
                    v23 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v24 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v23 > -v24) {
                        v25 = &b56;
                        func_01ff832c(-(v23 + v24), &v1->mUnk_18c, v25, v25);
                    }
                    v26 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v27 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v26 < v27) {
                        v28 = &b56;
                        func_01ff832c(v27 - v26, &v1->mUnk_1a4, v28, v28);
                    }
                    break;
                case 1:
                    if (func_02009ea8(&v1->mUnk_18c, &b56) != 0) {
                        v29 = &b56;
                        func_01ff832c(func_02028120((struct Unk0200cf88 *) v1) << 3, &v1->mUnk_18c, v29, v29);
                    }
                    break;
                case 2:
                    if (func_02009ea8(&v1->mUnk_18c, &b56) == 0) {
                        v30 = &b56;
                        func_01ff832c(-(func_02028120((struct Unk0200cf88 *) v1) << 3), &v1->mUnk_18c, v30, v30);
                    }
                    break;
            }
            func_01ff89d0(&b56);
            VEC_CrossProduct(&b56, &b68, &b80);
            func_01ff89d0(&b80);
            VEC_CrossProduct(&b80, &b56, &b68);
            a1->mRows[0].x = b56.x;
            a1->mRows[0].y = b56.y;
            a1->mRows[0].z = b56.z;
            a1->mRows[1].x = b68.x;
            a1->mRows[1].y = b68.y;
            a1->mRows[1].z = b68.z;
            a1->mRows[2].x = b80.x;
            a1->mRows[2].y = b80.y;
            a1->mRows[2].z = b80.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
    }
    v31 = v1->mUnk_450;
    func_01ff838c(&v1->mUnk_49c, a1, &b8, a1, (s32) (((s64) v31 * 0x334 + 0x800) >> 12),
                  (s32) (((s64) v31 * 0xccc + 0x800) >> 12));
    v32 = b8.mRows[3].z;
    v33 = b8.mRows[3].y;
    a1->mRows[3].x = b8.mRows[3].x;
    a1->mRows[3].y = v33;
    a1->mRows[3].z = v32;
    MI_Copy48B(a1, &v1->mUnk_49c);
    {
        Vec3 b104 = {-100, -600, 0};
        MtxFx43 b116;
        Vec3 b164;
        Vec3 b176;
        Vec3 b188;
        Vec3 b200;
        Vec3 b212;
        Vec3 b224;

        func_01ff810c(a1, &v1->mUnk_1e0, &b116);
        v34 = -b116.mRows[1].z;
        v35 = -b116.mRows[1].y;
        v1->mUnk_7f0.x = -b116.mRows[1].x;
        v1->mUnk_7f0.y = v35;
        v1->mUnk_7f0.z = v34;
        v36 = -b116.mRows[2].z;
        v37 = -b116.mRows[2].y;
        v1->mUnk_7fc.x = -b116.mRows[2].x;
        v1->mUnk_7fc.y = v37;
        v1->mUnk_7fc.z = v36;
        v38 = b116.mRows[3].z;
        v39 = b116.mRows[3].y;
        v1->mUnk_2c4.x = b116.mRows[3].x;
        v1->mUnk_2c4.y = v39;
        v1->mUnk_2c4.z = v38;
        func_01ff8058(&b104, &b116, &v1->mUnk_384);
        v40 = v1->mUnk_95;
        switch (v40) {
            case 0:
            case 4:
            case 5:
            case 6:
                v51 = b116.mRows[0].y;
                v52 = b116.mRows[0].z;
                v53 = b116.mRows[1].x;
                v54 = b116.mRows[1].y;
                v55 = b116.mRows[1].z;
                b164.x = b116.mRows[0].x;
                b164.y = v51;
                b164.z = v52;
                b176.x = v53;
                b176.y = v54;
                b176.z = v55;
                func_01ff832c(0xfffff7fe, &b176, &b164, &v1->mUnk_7cc);
                break;
            case 1:
                v41 = b116.mRows[0].y;
                v42 = b116.mRows[0].z;
                v43 = b116.mRows[2].x;
                v44 = b116.mRows[2].y;
                v45 = b116.mRows[2].z;
                b188.x = b116.mRows[0].x;
                b188.y = v41;
                b188.z = v42;
                b200.x = v43;
                b200.y = v44;
                b200.z = v45;
                func_01ff832c(0xffffdff8, &b200, &b188, &v1->mUnk_7e4);
                return;
            case 2:
                v46 = b116.mRows[0].y;
                v47 = b116.mRows[0].z;
                v48 = b116.mRows[2].x;
                v49 = b116.mRows[2].y;
                v50 = b116.mRows[2].z;
                b212.x = b116.mRows[0].x;
                b212.y = v46;
                b212.z = v47;
                b224.x = v48;
                b224.y = v49;
                b224.z = v50;
                func_01ff832c(0x2008, &b224, &b212, &v1->mUnk_7e4);
                return;
            case 3:
            default:
                return;
        }
    }
}

void func_01ffa10c(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s32 v12;
    Vec3 *v13;
    s32 v14;
    s32 v15;
    Vec3 *v16;
    s32 v17;
    s32 v18;
    Vec3 *v19;
    s32 v20;
    s32 v21;
    Vec3 *v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    Vec3 *v26;
    Vec3 *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    MtxFx43 b8;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    MtxFx43 b92;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    MI_Copy48B(a1, &b8);
    v2 = v1->mUnk_93;
    switch (v2) {
        case 0:
        case 1:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x18:
            break;
        default:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v3 = a1->mRows[3].z;
            v4 = a1->mRows[3].y;
            v1->mUnk_2d0.x = a1->mRows[3].x;
            v1->mUnk_2d0.y = v4;
            v1->mUnk_2d0.z = v3;
            v5 = a1->mRows[1].z;
            v6 = a1->mRows[1].y;
            b68.x = a1->mRows[1].x;
            b68.y = v6;
            b68.z = v5;
            VEC_Subtract(&v1->mUnk_3a8, &v1->mUnk_2d0, &b56);
            v7 = v1->mUnk_95;
            switch (v7) {
                case 0:
                    v8 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v9 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v8 < v9) {
                        v10 = &b56;
                        func_01ff832c(v9 - v8, &v1->mUnk_1a4, v10, v10);
                    }
                    break;
                case 4:
                    v11 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v12 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v11 < v12) {
                        v13 = &b56;
                        func_01ff832c(v12 - v11, &v1->mUnk_1a4, v13, v13);
                    }
                    break;
                case 5:
                    v14 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v15 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v14 < v15) {
                        v16 = &b56;
                        func_01ff832c(v15 - v14, &v1->mUnk_18c, v16, v16);
                    }
                    v17 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v18 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v17 < v18) {
                        v19 = &b56;
                        func_01ff832c(v18 - v17, &v1->mUnk_1a4, v19, v19);
                    }
                    break;
                case 6:
                    v20 = VEC_DotProduct(&v1->mUnk_18c, &b56);
                    v21 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v20 > -v21) {
                        v22 = &b56;
                        func_01ff832c(-(v20 + v21), &v1->mUnk_18c, v22, v22);
                    }
                    v23 = VEC_DotProduct(&v1->mUnk_1a4, &b56);
                    v24 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v23 < v24) {
                        v25 = &b56;
                        func_01ff832c(v24 - v23, &v1->mUnk_1a4, v25, v25);
                    }
                    break;
                case 1:
                    if (func_02009ea8(&v1->mUnk_18c, &b56) != 0) {
                        v26 = &b56;
                        func_01ff832c(func_02028120((struct Unk0200cf88 *) v1) << 3, &v1->mUnk_18c, v26, v26);
                    }
                    break;
                case 2:
                    if (func_02009ea8(&v1->mUnk_18c, &b56) == 0) {
                        v27 = &b56;
                        func_01ff832c(-(func_02028120((struct Unk0200cf88 *) v1) << 3), &v1->mUnk_18c, v27, v27);
                    }
                    break;
            }
            func_01ff89d0(&b56);
            VEC_CrossProduct(&b56, &b68, &b80);
            func_01ff89d0(&b80);
            VEC_CrossProduct(&b80, &b56, &b68);
            a1->mRows[0].x = b56.x;
            a1->mRows[0].y = b56.y;
            a1->mRows[0].z = b56.z;
            a1->mRows[1].x = b68.x;
            a1->mRows[1].y = b68.y;
            a1->mRows[1].z = b68.z;
            a1->mRows[2].x = b80.x;
            a1->mRows[2].y = b80.y;
            a1->mRows[2].z = b80.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
    }
    v28 = v1->mUnk_450;
    func_01ff838c(&v1->mUnk_4cc, a1, &b8, a1, (s32) (((s64) v28 * 0x802 + 0x800) >> 12),
                  (s32) (((s64) v28 * 0x7fe + 0x800) >> 12));
    v29 = b8.mRows[3].z;
    v30 = b8.mRows[3].y;
    a1->mRows[3].x = b8.mRows[3].x;
    a1->mRows[3].y = v30;
    a1->mRows[3].z = v29;
    MI_Copy48B(a1, &v1->mUnk_4cc);
    if (v1->mUnk_95 == 0) {
        func_01ff810c(a1, &v1->mUnk_1e0, &b92);
        v31 = b92.mRows[3].z;
        v32 = b92.mRows[3].y;
        v1->mUnk_2d0.x = b92.mRows[3].x;
        v1->mUnk_2d0.y = v32;
        v1->mUnk_2d0.z = v31;
        v33 = b92.mRows[0].z;
        v34 = b92.mRows[0].y;
        v1->mUnk_7d8.x = b92.mRows[0].x;
        v1->mUnk_7d8.y = v34;
        v1->mUnk_7d8.z = v33;
    } else {
        func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_2d0);
    }
}

void func_01ff9b1c(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v15;
    s32 v16;
    s32 v18;
    s32 v19;
    s32 v21;
    s32 v22;
    s32 v24;
    s32 v25;
    s32 v27;
    s32 v28;
    s32 v30;
    s32 v31;
    s32 v33;
    s32 v34;
    s32 v36;
    s32 v37;
    s32 v39;
    s32 v40;
    s32 v42;
    s32 v43;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx33 b48;
    MtxFx43 b84;
    Vec3 b132;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = v1->mUnk_93;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    switch (v3) {
        case 0:
        case 1:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x17:
        case 0x18:
            break;
        default:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v6 = a1->mRows[3].z;
            v7 = a1->mRows[3].y;
            v1->mUnk_2dc.x = a1->mRows[3].x;
            v1->mUnk_2dc.y = v7;
            v1->mUnk_2dc.z = v6;
            VEC_Subtract(&v1->mUnk_3b4, &v1->mUnk_2dc, &b0);
            v8 = v1->mUnk_95;
            switch (v8) {
                case 0:
                    v9 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v10 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v9 < v10) {
                        func_01ff832c(v10 - v9, &v1->mUnk_1a4, &b0, &b0);
                    }
                    v12 = VEC_DotProduct(&v1->mUnk_7d8, &b0);
                    v13 = func_02028120((struct Unk0200cf88 *) v1) >> 4;
                    if (v12 < v13) {
                        func_01ff832c(v13 - v12, &v1->mUnk_7d8, &b0, &b0);
                    }
                    v15 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v16 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v15 < v16) {
                        func_01ff832c(v16 - v15, &v1->mUnk_7cc, &b0, &b0);
                    }
                    break;
                case 4:
                    v18 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v19 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v18 < v19) {
                        func_01ff832c(v19 - v18, &v1->mUnk_1a4, &b0, &b0);
                    }
                    v21 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v22 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v21 < v22) {
                        func_01ff832c(v22 - v21, &v1->mUnk_7cc, &b0, &b0);
                    }
                    break;
                case 5:
                    v24 = VEC_DotProduct(&v1->mUnk_18c, &b0);
                    v25 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v24 < v25) {
                        func_01ff832c(v25 - v24, &v1->mUnk_18c, &b0, &b0);
                    }
                    v27 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v28 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v27 < v28) {
                        func_01ff832c(v28 - v27, &v1->mUnk_1a4, &b0, &b0);
                    }
                    v30 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v31 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v30 < v31) {
                        func_01ff832c(v31 - v30, &v1->mUnk_7cc, &b0, &b0);
                    }
                    break;
                case 6:
                    v33 = VEC_DotProduct(&v1->mUnk_18c, &b0);
                    v34 = func_02028120((struct Unk0200cf88 *) v1);
                    if (v33 > -v34) {
                        func_01ff832c(-(v33 + v34), &v1->mUnk_18c, &b0, &b0);
                    }
                    v36 = VEC_DotProduct(&v1->mUnk_1a4, &b0);
                    v37 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v36 < v37) {
                        func_01ff832c(v37 - v36, &v1->mUnk_1a4, &b0, &b0);
                    }
                    v39 = VEC_DotProduct(&v1->mUnk_7cc, &b0);
                    v40 = func_02028120((struct Unk0200cf88 *) v1) << 2;
                    if (v39 < v40) {
                        func_01ff832c(v40 - v39, &v1->mUnk_7cc, &b0, &b0);
                    }
                    break;
                case 1:
                case 2:
                    v42 = VEC_DotProduct(&v1->mUnk_7e4, &b0);
                    v43 = v1->mUnk_93 == 6 ? func_02028120((struct Unk0200cf88 *) v1)
                                           : func_02028120((struct Unk0200cf88 *) v1) * 0x14;
                    if (v42 < v43) {
                        func_01ff832c(v43 - v42, &v1->mUnk_7e4, &b0, &b0);
                    }
                    break;
            }
            func_01ff89d0(&b0);
            VEC_Add(&v1->mUnk_198, &b0, &b12);
            VEC_CrossProduct(&b0, &b12, &b24);
            func_01ff89d0(&b24);
            VEC_CrossProduct(&b24, &b0, &b12);
            a1->mAxes.mRows[0].x = b0.x;
            a1->mAxes.mRows[0].y = b0.y;
            a1->mAxes.mRows[0].z = b0.z;
            a1->mAxes.mRows[1].x = b12.x;
            a1->mAxes.mRows[1].y = b12.y;
            a1->mAxes.mRows[1].z = b12.z;
            a1->mAxes.mRows[2].x = b24.x;
            a1->mAxes.mRows[2].y = b24.y;
            a1->mAxes.mRows[2].z = b24.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
    }
    if (v1->mUnk_12e != 0) {
        v45 = a1->mAxes.mRows[0].z;
        v46 = a1->mAxes.mRows[0].y;
        b36.x = a1->mAxes.mRows[0].x;
        b36.z = v45;
        b36.y = v46;
        v47 = v1->mUnk_12e >> 4 << 1;
        MTX_RotAxis33(&b48, &b36, data_02124e64[v47], data_02124e64[v47 + 1]);
        MTX_Concat33(&a1->mAxes, &b48, &a1->mAxes);
    }
    v48 = v1->mUnk_454;
    if (v48 < 0x1000) {
        func_01ff86bc(&v1->mUnk_4fc, a1, a1, v48);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mUnk_4fc);
    {
        Vec3 b144 = {0x1194, -500, 0};
        Vec3 b156 = {0, 1000, 0};

        b132 = data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_48;
        func_01ff810c(a1, &v1->mUnk_1e0, &b84);
        v49 = b84.mRows[3].z;
        v50 = b84.mRows[3].y;
        v1->mUnk_2dc.x = b84.mRows[3].x;
        v1->mUnk_2dc.y = v50;
        v1->mUnk_2dc.z = v49;
        func_01ff8058(&b132, &b84, &v1->mUnk_2e8);
        func_01ff8058(&b144, &b84, &v1->mUnk_36c);
        func_01ff8058(&b156, &b84, &v1->mUnk_378);
    }
}

static inline s32 func_01ff9600_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

void func_01ff9600(s32 a0, MtxFx43 *a1, s32 a2) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;
    Vec3 b140;
    Vec3 b152;
    Vec3 b164;
    Vec3 b176;
    MtxFx43 b188;
    Vec3 b236;
    MtxFx43 b248;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = v1->mUnk_8f[a2];
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    switch (v2) {
        case 1:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v6 = a1->mRows[3].z;
            v7 = a1->mRows[3].y;
            b68.x = a1->mRows[3].x;
            b68.y = v7;
            b68.z = v6;
            VEC_Subtract(&v1->mUnk_3c0[a2], &b68, &b32);
            v8 = a1->mRows[2].z;
            v9 = a1->mRows[2].y;
            b56.x = a1->mRows[2].x;
            b56.y = v9;
            b56.z = v8;
            func_01ff89d0(&b32);
            VEC_CrossProduct(&b56, &b32, &b44);
            func_01ff89d0(&b44);
            VEC_CrossProduct(&b32, &b44, &b56);
            a1->mRows[0].x = b32.x;
            a1->mRows[0].y = b32.y;
            a1->mRows[0].z = b32.z;
            a1->mRows[1].x = b44.x;
            a1->mRows[1].y = b44.y;
            a1->mRows[1].z = b44.z;
            a1->mRows[2].x = b56.x;
            a1->mRows[2].y = b56.y;
            a1->mRows[2].z = b56.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
        case 2:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v10 = a1->mRows[3].z;
            v11 = a1->mRows[3].y;
            b116.x = a1->mRows[3].x;
            b116.y = v11;
            b116.z = v10;
            VEC_Subtract(&b116, &v1->mUnk_3c0[a2], &b80);
            v12 = a1->mRows[2].z;
            v13 = a1->mRows[2].y;
            b104.x = a1->mRows[2].x;
            b104.y = v13;
            b104.z = v12;
            func_01ff89d0(&b80);
            VEC_CrossProduct(&b104, &b80, &b92);
            func_01ff89d0(&b92);
            VEC_CrossProduct(&b80, &b92, &b104);
            a1->mRows[0].x = b80.x;
            a1->mRows[0].y = b80.y;
            a1->mRows[0].z = b80.z;
            a1->mRows[1].x = b92.x;
            a1->mRows[1].y = b92.y;
            a1->mRows[1].z = b92.z;
            a1->mRows[2].x = b104.x;
            a1->mRows[2].y = b104.y;
            a1->mRows[2].z = b104.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
        case 3:
            func_01ff810c(a1, &v1->mUnk_1e0, a1);
            v14 = a1->mRows[3].z;
            v15 = a1->mRows[3].y;
            b164.x = a1->mRows[3].x;
            b164.y = v15;
            b164.z = v14;
            v16 = a1->mRows[1].z;
            v17 = a1->mRows[1].y;
            b140.x = a1->mRows[1].x;
            b140.y = v17;
            b140.z = v16;
            v18 = a1->mRows[2].z;
            v19 = a1->mRows[2].y;
            b152.x = a1->mRows[2].x;
            b152.y = v19;
            b152.z = v18;
            v20 = func_01ff9600_inline(data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_08,
                                       func_02028120((struct Unk0200cf88 *) v1));
            func_0200baac(&v1->mUnk_3d8[a2], b164.x, b164.y, b164.z, v1->mUnk_3c0[a2].x, v1->mUnk_3c0[a2].y,
                          v1->mUnk_3c0[a2].z,
                          func_01ff9600_inline(data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_08,
                                               func_02028120((struct Unk0200cf88 *) v1)),
                          v20, b140.x, b140.y, b140.z);
            VEC_Subtract(&v1->mUnk_3d8[a2], &b164, &b128);
            func_01ff89d0(&b128);
            VEC_CrossProduct(&b152, &b128, &b140);
            func_01ff89d0(&b140);
            VEC_CrossProduct(&b128, &b140, &b152);
            a1->mRows[0].x = b128.x;
            a1->mRows[0].y = b128.y;
            a1->mRows[0].z = b128.z;
            a1->mRows[1].x = b140.x;
            a1->mRows[1].y = b140.y;
            a1->mRows[1].z = b140.z;
            a1->mRows[2].x = b152.x;
            a1->mRows[2].y = b152.y;
            a1->mRows[2].z = b152.z;
            func_01ff810c(a1, &v1->mUnk_210, a1);
            break;
    }
    v27 = v1->mUnk_438[a2];
    if (v27 < 0x1000) {
        func_01ff86bc(&v1->mUnk_58c[a2], a1, a1, v27);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v3;
    MI_Copy48B(a1, &v1->mUnk_58c[a2]);
    v28 = v1->mUnk_9e8->mUnk_00;
    v29 = data_0213aa1c[v28].mUnk_11;
    switch (v29) {
        case 2:
        case 3:
            break;
        default:
            return;
        case 1:
            b176.x = data_0213aa1c[v28].mUnk_08;
            b176.y = 0;
            b176.z = 0;
            func_01ff810c(a1, &v1->mUnk_1e0, &b188);
            func_01ff8058(&b176, &b188, &v1->mUnk_2f4[a2]);
            return;
    }
    b236.x = -data_0213aa1c[v28].mUnk_08;
    v30 = data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_08;
    b236.z = 0;
    b236.y = v30;
    func_01ff810c(a1, &v1->mUnk_1e0, &b248);
    func_01ff8058(&b236, &b248, &v1->mUnk_2f4[a2]);
}

void func_01ff9428(s32 a0, MtxFx43 *a1, s32 a2) {
    struct Unk0203ec80J *v1;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx43 b48;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = a1->mRows[3].y;
    v4 = a1->mRows[3].x;
    if (v1->mUnk_8f[a2] == 3) {
        func_01ff810c(a1, &v1->mUnk_1e0, a1);
        VEC_Subtract(&v1->mUnk_3c0[a2], &v1->mUnk_3d8[a2], &b0);
        v5 = a1->mRows[2].z;
        v6 = a1->mRows[2].y;
        b24.x = a1->mRows[2].x;
        b24.y = v6;
        b24.z = v5;
        func_01ff89d0(&b0);
        VEC_CrossProduct(&b24, &b0, &b12);
        func_01ff89d0(&b12);
        VEC_CrossProduct(&b0, &b12, &b24);
        a1->mRows[0].x = b0.x;
        a1->mRows[0].y = b0.y;
        a1->mRows[0].z = b0.z;
        a1->mRows[1].x = b12.x;
        a1->mRows[1].y = b12.y;
        a1->mRows[1].z = b12.z;
        a1->mRows[2].x = b24.x;
        a1->mRows[2].y = b24.y;
        a1->mRows[2].z = b24.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v7 = v1->mUnk_438[a2];
    if (v7 < 0x1000) {
        func_01ff86bc(&v1->mUnk_5ec[a2], a1, a1, v7);
    }
    a1->mRows[3].x = v4;
    a1->mRows[3].y = v3;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mUnk_5ec[a2]);
    if (data_0213aa1c[(s32) v1->mUnk_9e8->mUnk_00].mUnk_11 != 0) {
        return;
    }
    b36.x = data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_08;
    b36.y = 0;
    b36.z = 0;
    func_01ff810c(a1, &v1->mUnk_1e0, &b48);
    func_01ff8058(&b36, &b48, &v1->mUnk_2f4[a2]);
}

void func_01ff9418(s32 a0, MtxFx43 *a1) {
    func_01ff9600(a0, a1, 0);
}

void func_01ff9408(s32 a0, MtxFx43 *a1) {
    func_01ff9600(a0, a1, 1);
}

void func_01ff93f8(s32 a0, MtxFx43 *a1) {
    func_01ff9428(a0, a1, 0);
}

void func_01ff93e8(s32 a0, MtxFx43 *a1) {
    func_01ff9428(a0, a1, 1);
}

void func_01ff93c0(s32 a0, MtxFx43 *a1) {
    MI_Copy48B(a1, &((struct Unk0203ec80J *) data_027c0b64)->mUnk_52c);
}

void func_01ff92c0(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    s32 v6;
    const s16 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 b0;
    MtxFx33 b12;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = a1->mRows[3].y;
    v4 = a1->mRows[3].x;
    v5 = a1->mRows[1].z;
    v6 = a1->mRows[1].y;
    b0.x = a1->mRows[1].x;
    b0.y = v6;
    b0.z = v5;
    v7 = data_02124e64;
    v8 = (u16) v1->mUnk_818 >> 4 << 1;
    MTX_RotAxis33(&b12, &b0, v7[v8], v7[v8 + 1]);
    MTX_Concat33(&a1->mAxes, &b12, &a1->mAxes);
    a1->mRows[3].x = v4;
    a1->mRows[3].y = v3;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mUnk_55c);
    {
        Vec3 b48 = {0x3e8, -0x3e8, 0};
        MtxFx43 b60;

        func_01ff810c(a1, &v1->mUnk_1e0, &b60);
        v9 = b60.mRows[3].z;
        v10 = b60.mRows[3].y;
        v1->mUnk_33c.x = b60.mRows[3].x;
        v1->mUnk_33c.y = v10;
        v1->mUnk_33c.z = v9;
        func_01ff8058(&b48, &b60, &v1->mUnk_348);
    }
}

void func_01ff929c(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_324[0]);
}

void func_01ff9274(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = 1;
    func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_324[v2]);
}

void func_01ff9184(struct Unk0203ec80J *a0, MtxFx43 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    const s16 *v7;
    const s16 *v8;
    Vec3 b0;
    Vec3 b12;
    MtxFx33 b24;
    MtxFx33 b60;

    v1 = a1->mRows[1].z;
    v2 = a1->mRows[1].y;
    b0.x = a1->mRows[1].x;
    b0.y = v2;
    b0.z = v1;
    v3 = a1->mRows[2].z;
    v4 = a1->mRows[2].y;
    b12.x = a1->mRows[2].x;
    b12.y = v4;
    b12.z = v3;
    v6 = (u16) a0->mUnk_808;
    v5 = a0->mUnk_80c[a2];
    if (a2 == 0) {
        v6 = (u32) (v6 << 0x10 >> 1) >> 0x10;
    }
    v7 = data_02124e64;
    MTX_RotAxis33(&b24, &b0, v7[v6 >> 4 << 1], v7[(v6 >> 4 << 1) + 1]);
    v8 = data_02124e64;
    MTX_RotAxis33(&b60, &b12, v8[v5 >> 4 << 1], v8[(v5 >> 4 << 1) + 1]);
    MTX_Concat33(&a1->mAxes, &b60, &a1->mAxes);
    MTX_Concat33(&a1->mAxes, &b24, &a1->mAxes);
}

void func_01ff8e40(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v23;
    s32 v29;
    s32 v30;
    Vec3 b52;
    Vec3 b64;
    Vec3 b76;
    Vec3 b88;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = v1->mUnk_99;
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 == 0) {
        func_01ff9184(v1, a1, 0);
    } else {
        v9 = MUL_FIXED12_ROUNDED_S64(data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_0c,
                                     func_02028120((struct Unk0200cf88 *) v1));
        func_01ff810c(a1, &v1->mUnk_1e0, a1);
        v10 = a1->mRows[3].z;
        v11 = a1->mRows[3].y;
        b88.x = a1->mRows[3].x;
        b88.y = v11;
        b88.z = v10;
        v12 = a1->mRows[1].z;
        v13 = a1->mRows[1].y;
        b64.x = a1->mRows[1].x;
        b64.y = v13;
        b64.z = v12;
        v14 = a1->mRows[2].z;
        v15 = a1->mRows[2].y;
        b76.x = a1->mRows[2].x;
        b76.y = v15;
        b76.z = v14;
        func_0200baac(&v1->mUnk_42c, b88.x, b88.y, b88.z, v1->mUnk_420.x, v1->mUnk_420.y, v1->mUnk_420.z, v9, v9, b64.x,
                      b64.y, b64.z);
        VEC_Subtract(&v1->mUnk_42c, &b88, &b52);
        func_01ff89d0(&b52);
        VEC_CrossProduct(&b76, &b52, &b64);
        func_01ff89d0(&b64);
        VEC_CrossProduct(&b52, &b64, &b76);
        b52.x = MUL_FIXED12_ROUNDED_S64(b52.x, 0xcd0);
        b52.y = MUL_FIXED12_ROUNDED_S64(b52.y, 0xcd0);
        b52.z = MUL_FIXED12_ROUNDED_S64(b52.z, 0xcd0);
        a1->mRows[0].x = b52.x;
        a1->mRows[0].y = b52.y;
        a1->mRows[0].z = b52.z;
        a1->mRows[1].x = b64.x;
        a1->mRows[1].y = b64.y;
        a1->mRows[1].z = b64.z;
        a1->mRows[2].x = b76.x;
        a1->mRows[2].y = b76.y;
        a1->mRows[2].z = b76.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v29 = v1->mUnk_45c;
    if (v29 < 0x1000) {
        func_01ff86bc(&v1->mUnk_76c, a1, a1, v29);
    }
    a1->mRows[3].x = v5;
    v30 = v3;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v30;
    MI_Copy48B(a1, &v1->mUnk_76c);
    {
        Vec3 b100 = {0x258, -0x320, 0};
        MtxFx43 b112;

        func_01ff810c(a1, &v1->mUnk_1e0, &b112);
        func_01ff8058(&b100, &b112, &v1->mUnk_354);
    }
    if (func_02027418((struct Unk02027418 *) v1) == 0) {
        func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_360);
    }
    v1->mUnk_284 = v1->mUnk_3c.mRows[3].y +
                   (((s64) a1->mRows[3].x * v1->mUnk_3c.mRows[0].y + (s64) a1->mRows[3].y * v1->mUnk_3c.mRows[1].y +
                     (s64) a1->mRows[3].z * v1->mUnk_3c.mRows[2].y) >>
                    12);
}

void func_01ff8aa0(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v15;
    s32 v57;
    s32 v58;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = v1->mUnk_99;
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 == 0) {
        func_01ff9184(v1, a1, 1);
    } else {
        func_01ff810c(a1, &v1->mUnk_1e0, a1);
        VEC_Subtract(&v1->mUnk_420, &v1->mUnk_42c, &b72);
        v6 = a1->mRows[2].z;
        v7 = a1->mRows[2].y;
        b96.x = a1->mRows[2].x;
        b96.y = v7;
        b96.z = v6;
        func_01ff89d0(&b72);
        VEC_CrossProduct(&b96, &b72, &b84);
        func_01ff89d0(&b84);
        VEC_CrossProduct(&b72, &b84, &b96);
        b72.x = MUL_FIXED12_ROUNDED_S64(b72.x, 0x1338);
        b72.y = MUL_FIXED12_ROUNDED_S64(b72.y, 0x1338);
        b72.z = MUL_FIXED12_ROUNDED_S64(b72.z, 0x1338);
        b84.x = MUL_FIXED12_ROUNDED_S64(b84.x, 0x10d1);
        b84.y = MUL_FIXED12_ROUNDED_S64(b84.y, 0x10d1);
        b84.z = MUL_FIXED12_ROUNDED_S64(b84.z, 0x10d1);
        b96.x = MUL_FIXED12_ROUNDED_S64(b96.x, 0x10d1);
        b96.y = MUL_FIXED12_ROUNDED_S64(b96.y, 0x10d1);
        b96.z = MUL_FIXED12_ROUNDED_S64(b96.z, 0x10d1);
        a1->mRows[0].x = b72.x;
        a1->mRows[0].y = b72.y;
        a1->mRows[0].z = b72.z;
        a1->mRows[1].x = b84.x;
        a1->mRows[1].y = b84.y;
        a1->mRows[1].z = b84.z;
        a1->mRows[2].x = b96.x;
        a1->mRows[2].y = b96.y;
        a1->mRows[2].z = b96.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v57 = v1->mUnk_45c;
    if (v57 < 0x1000) {
        func_01ff86bc(&v1->mUnk_79c, a1, a1, v57);
    }
    a1->mRows[3].x = v5;
    v58 = v3;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v58;
    MI_Copy48B(a1, &v1->mUnk_79c);
    if (func_02027418((struct Unk02027418 *) v1) != 1) {
        return;
    }
    func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_360);
}

#pragma section ITCM end
