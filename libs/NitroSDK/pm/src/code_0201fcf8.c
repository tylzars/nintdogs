#include "code_0201fcf8.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_020230ec.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02034b38.h"

s32 func_02020884(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = a0->mUnk_164;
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

s32 func_02020814(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = a0->mUnk_164;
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

s32 func_020207bc(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = *(s8 *) ((u8 *) data_0213aa2d + *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8)) * 0x64);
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

// non-matching: order: 6 words differ (first +0x10)
void func_02020758(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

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
    if (a0->mUnk_88 == v3->mUnk_8c.mUnk_0c) {
        a0->mUnk_156 = 1;
    }
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_02020724(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    a0->mUnk_93 = 5;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_020206f0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x27;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025a74(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_020206bc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x28;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025a74(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_02020688(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x29;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025a74(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_02020654(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x4c;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_02020620(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x4d;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_020205ec(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x4e;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_020205b8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x68;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_02020584(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x69;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_02020550(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x6a;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_0202051c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x6b;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_020204e8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x6c;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_020204b4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x6d;
    a0->mUnk_93 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020488(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x18b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020460(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x18c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020438(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202040c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x21a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_020203e0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x221;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_020203b4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x222;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_02020388(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x22a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020360(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x230;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020334(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x231;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202030c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x23c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020202e0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x23d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020202b4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x24e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020288(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x24f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202025c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x256;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020230(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x257;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020204(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x25e;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020201d8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x25f;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020201ac(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x212;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020180(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x213;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020158(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x24c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202012c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x24d;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_02020104(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 6;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_020200dc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 8;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_020200a8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x15c;
    a0->mUnk_93 = 5;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0202005c(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x119;
    a0->mUnk_158 = func_02034e44(a0);
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x32, 1);
}

// non-matching: size: 4 bytes smaller (0x54 vs 0x58); 8 words differ (first +0x8)
void func_02020004(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11a;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_97 = 7;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x33, 1);
}

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 6 words differ (first +0x8)
void func_0201ffbc(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x113;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_02023644(a0, 0x34, 1);
}

void func_0201ff80(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x119;
    a0->mUnk_158 = func_02034e44(a0);
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 7 words differ (first +0x8)
void func_0201ff38(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11a;
    a0->mUnk_158 = func_02034e44(a0);
    a0->mUnk_97 = 7;
    func_02026c14(a0);
    func_02025538(a0);
}

// non-matching: size: 4 bytes smaller (0x34 vs 0x38); 5 words differ (first +0x8)
void func_0201ff00(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x113;
    a0->mUnk_97 = 4;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fed8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x59;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201feb0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x5a;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe88(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x5b;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe60(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe38(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xb;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fe10(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xe;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fde8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xf;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fdc0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3a;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd98(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3b;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd70(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3e;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd48(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x3f;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_0201fd20(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x5c;
    func_02026c14(a0);
    func_02025538(a0);
}

void func_0201fcf8(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x5d;
    func_02026c14(a0);
    func_02025538(a0);
}
