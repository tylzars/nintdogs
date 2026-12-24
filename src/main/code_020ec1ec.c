#include "main/code_020ec1ec.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_020239a4.h"
#include "code_02027884.h"
#include "code_0206f6c4.h"
#include "code_02099940.h"
#include "code_020c0278.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020042d8.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020fbab8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "registers.h"

// non-matching: size, frame: 8 bytes larger (0x98 vs 0x90); 18 words differ (first +0x0)
void func_020ecdcc(struct Unk020ecc78 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1;
    s32 v2;
    struct Unk020edc34 *v3;

    a0->mUnk_00 = a1;
    a0->mUnk_18 = a3;
    a0->mUnk_1a = a4;
    a0->mUnk_1c = a7;
    a0->mUnk_20 = a5;
    v1 = a2;
    a0->mUnk_24 = a6;
    v2 = 0;
    v3 = 0;
    do {
        a0->mUnk_04[v2] = func_02103268(a1, (u16) v1);
        func_02102c14(a1, (u16) v1, v3);
        v2++;
        v1++;
    } while (v2 < 0xa);
    func_020ecc78(a0, a5);
}

// non-matching: regs: 22 words differ (first +0x10)
s32 func_020ecc78(struct Unk020ecc78 *a0, u32 a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    struct Unk020edc34 *v7;
    u16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_1a;
    v2 = 0;
    v3 = 0;
    v4 = 1;
    if (v1 > 0) {
        v5 = 0;
        do {
            v6 = a1 / v4;
            v7 = (struct Unk020edc34 *) 1;
            v8 = v6 % 0xa;
            if (a0->mUnk_24 != 0 && v3 > 0 && v6 == 0) {
                v7 = 0;
                v2 -= a0->mUnk_1c;
            }
            func_02103240(a0->mUnk_00, (u16) (a0->mUnk_18 + v3), a0->mUnk_04[v8]);
            func_02102c14(a0->mUnk_00, (u16) (a0->mUnk_18 + v3), v7);
            v4 *= 0xa;
            v3++;
            v1 = a0->mUnk_1a;
        } while (v3 < v1);
    }
    v9 = a0->mUnk_24;
    if (v9 == 0) {
        return v9;
    }
    v10 = 0;
    if (v1 <= 0) {
        return v9;
    }
    v11 = 0;
    do {
        func_02102df4(a0->mUnk_00, (u16) (a0->mUnk_18 + v10), v2, v11);
        v12 = a0->mUnk_1a;
        v10++;
    } while (v10 < v12);
    return v12;
}

void func_020ecc60(s32 a0, struct Unk020ecc60 *a1, s32 a2, s32 a3, s32 a4) {
    a1->mUnk_00 = a0;
    a1->mUnk_04 = a2;
    a1->mUnk_08 = a3;
    a1->mUnk_0c = a4;
}

void func_020ecc2c(s32 a0) {
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 0x2f, a0, 0x10 - a0);
}

void func_020ecbf8(s32 a0) {
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 0x3b, a0, 0x10 - a0);
}

void func_020ecbf4(void) {}

void func_020ecb28(struct Unk020ecb28 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_02003a00() == 0) {
                return;
            }
            a0->mUnk_04 = 0x1200;
            a0->mUnk_06 = 0;
            a0->mUnk_1c = 0;
            return;
        case 0x1200:
            v2 = 0;
            a0->mUnk_1c = a0->mUnk_1c + 1;
            if ((data_0214d624.mUnk_02 & 2) != 0) {
                v2 = 1;
            } else if ((u16) (data_0214d5fc.mUnk_00 & 0xc03) != 0) {
                v2 = 1;
            } else if (a0->mUnk_1c >= 0x2a30) {
                v2 = 1;
            }
            if (v2 != 0) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020ecadc *func_020ecadc(struct Unk0207d42cB **a0) {
    struct Unk020ecadc *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008((struct Unk020dc008 *) v1);
    v1->mUnk_00 = 0x11;
    v1->mUnk_10 = (s32(*)()) func_020ecb28;
    v1->mUnk_14 = (s32(*)()) func_020ecbf4;
    v1->mUnk_02 = 0;
    v1->mUnk_1c = 0;
    return v1;
}

s32 func_020ec9bc(void) {
    s32 v1;
    struct Unk0207d42cB **v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020ec9bcZ b16;
    struct Unk020ec9bcY b20;

    v1 = 1;
    v2 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4((s32 *) v2, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v2, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(v1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_02005e08((struct Unk02005e08 *) (&b20));
    v3 = 1;
    b20.mUnk_02 = v3;
    b20.mUnk_06 = v3;
    b20.mUnk_08 = 0;
    b20.mUnk_0a = 0;
    b20.mUnk_0e = 0xf;
    b20.mUnk_10 = 0x70;
    v4 = 1;
    v5 = (s32) func_0200562c(v2, &b20);
    func_020055fc((struct Unk020055fc *) (v5 + 0x2c), v4, 0, 0, v4, 5, v4, 0);
    func_020042d8((struct Unk02004270Z *) v5);
    func_020058f0();
    func_020c0aec();
    do {
        func_0200412c();
        if (func_020c0ab8() != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02004270();
    func_02006894();
    return 0;
}

void func_020ec8f8(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (data_02159eb4->mUnk_b8 != 0x1e) {
                return;
            }
            func_020dec84(a0);
            return;
        case 1:
            if (func_020dc9d0(a0) != 0) {
                return;
            }
            if (data_02159eb4->mUnk_1dc4 != -1) {
                return;
            }
            func_020decd0(a0, 2);
            func_020dec04(a0, 0);
            return;
        case 4:
            if (func_02003a34() == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 9 words differ (first +0x10)
void func_020ec89c(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    if (v1 == 0) {
        func_020dec84(a0);
        return;
    }
    if (v1 == 1) {
        return;
    }
    if (v1 != 4) {
        return;
    }
    if (func_020deb98(a0) == 0) {
        return;
    }
    func_020dedf8(a0);
}

void func_020ec844(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020ec7ec(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020ec7e8(void) {}

void func_020ec778(struct Unk020ec778 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
                a0->mUnk_04 = 0x1100;
                a0->mUnk_06 = 0;
            }
            return;
        case 0x1100:
            if (data_02159e94->mUnk_100 == 2) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020dc008 *func_020ec730(struct Unk0207d42cB **a0) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x1c);
    func_020dc008(v1);
    v1->mUnk_00 = 0x10;
    v1->mUnk_10 = (s32(*)()) func_020ec778;
    v1->mUnk_14 = (s32(*)()) func_020ec7e8;
    v1->mUnk_02 = 0;
    return v1;
}

// non-matching: regs, order: 9 words differ (first +0x18)
u16 *func_020ec610(s32 a0, s32 a1) {
    u16 *v1;
    struct Unk02027f7c *v2;

    v1 = data_021445f4;
    switch (a0) {
        case 0x30000:
            v1 = func_020ce86c();
            break;
        case 0x30002:
            v1 = a1 != 0 ? func_020fc670()
                         : &((struct Unk020cf098 *) func_0202816c(func_01ffdb08(data_02159e94->mUnk_11c)))->mUnk_78;
            break;
        case 0x3000d:
            v1 = (u16 *) ((u8 *) func_0202816c(func_01ffdb08(data_02159e94->mUnk_11c)) +
                          ((s16) data_02159e94->mUnk_11e * (s16) 0x3c + 0xa2));
            break;
        case 0x30005:
            v2 = func_01ffdb08(data_02159e94->mUnk_11c);
            if (v2 != 0) {
                v1 = func_020cabcc(func_020280f0(v2), a1);
            }
            break;
    }
    return v1;
}

s32 func_020ec38c(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    void *v10;
    s32 v11;
    s16 v12;
    void *v13;

    v1 = 0;
    v2 = func_020ce710();
    if (data_02159e7c->mUnk_00 != 0) {
        return v1;
    }
    if (v2 < 1) {
        v3 = func_01ffdb08(v1);
        v4 = func_02027dcc(v3);
        if (v4 == 0) {
            v7 = 0;
            a0->mUnk_118 = v7;
            a0->mUnk_11a = v7;
            a0->mUnk_11c = v7;
            func_020decd0(a0, 0x12);
            func_020dec04(a0, v1);
            v1 = 1;
        } else if (v4 == 2) {
            a0->mUnk_118 = 3;
            v6 = 0;
            a0->mUnk_11a = 2;
            a0->mUnk_11c = v6;
            a0->mUnk_2e = 2;
            a0->mUnk_30 = v6;
            a0->mUnk_100 = 0x13;
            v1 = 1;
        } else if (v4 >= 3 && v4 <= 4) {
            v5 = a0->mUnk_122;
            if (v5 > 0) {
                a0->mUnk_122 = v5 - 1;
            }
            if (a0->mUnk_122 <= 0) {
                a0->mUnk_118 = 3;
                a0->mUnk_11a = 2;
                a0->mUnk_11c = 0;
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                a0->mUnk_100 = 0x13;
                v1 = 1;
                func_02027cbc(v3, 2);
                func_020240d0(v3, 0);
                func_02028174(v3);
            } else if (v4 == 4) {
                a0->mUnk_118 = 0x10;
                a0->mUnk_11a = 3;
                a0->mUnk_11c = 0;
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                a0->mUnk_100 = 0x13;
                v1 = 1;
            }
        }
    } else {
        v8 = -1;
        for (v9 = 0; v9 < 3; v9++) {
            v10 = func_01ffdb08(v9);
            if (v10 != 0) {
                func_0202816c(v10);
                if (func_02027dcc(v10) == 0) {
                    v8 = v9;
                    break;
                }
            }
        }
        if (v8 >= 0) {
            a0->mUnk_118 = 0;
            a0->mUnk_11a = 0;
            a0->mUnk_11c = v8;
            v1 = 1;
            func_020decd0(a0, 0x12);
            func_020dec04(a0, 0);
        } else {
            v11 = -1;
            for (v12 = 0; v12 < 3; v12++) {
                v13 = func_01ffdb08(v12);
                if (v13 != 0) {
                    func_0202816c(v13);
                    if (func_02027dcc(v13) == 2) {
                        v11 = v12;
                        break;
                    }
                }
            }
            if (v11 >= 0) {
                a0->mUnk_118 = 3;
                a0->mUnk_11a = 2;
                a0->mUnk_11c = v11;
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                a0->mUnk_100 = 0x13;
                v1 = 1;
            }
        }
    }
    return v1;
}

// non-matching: size: 8 bytes smaller (0x198 vs 0x1a0); 25 words differ (first +0x8)
void func_020ec1ec(void) {
    struct Unk020cf098 *v1;
    struct Unk020ec1ecZ b0;

    v1 = (struct Unk020cf098 *) func_0202816c(func_01ffdb08(data_02159e94->mUnk_11c));
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x64;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x65;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x66;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x67;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x68;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x69;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x6a;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x38;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x35;
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0;
    func_020cf19c(&b0, 1);
    if (v1->mUnk_03 == 1) {
        b0.mUnk_00 = 1;
        b0.mUnk_02 = 5;
    } else {
        b0.mUnk_00 = 1;
        b0.mUnk_02 = 4;
    }
    func_020cf19c(&b0, 1);
    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x45;
    func_020cf19c(&b0, 1);
}
