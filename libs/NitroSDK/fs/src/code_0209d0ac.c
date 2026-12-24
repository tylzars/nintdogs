#include "code_0209d0ac.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02085d14.h"
#include "code_02099940.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209c42c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"

void func_0209dc18(struct Unk0209dc18 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_0209fe30(a0);
    v2 = -0x20 - v1 % 0x60;
    if (data_02159eb4->mUnk_ac == 3) {
        v2 = 0;
    }
    *(volatile s32 *) 0x4001018 = 0x1ff0000 & (v2 << 0x10);
}

void func_0209dc14(void) {}

// non-matching: order: 12 words differ (first +0x20)
void func_0209db9c(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xbc) - 0x18;
    switch (v1) {
        case 0:
        case 2:
            break;
        case 1:
        case 3:
            func_02003db4(0xa);
            func_02102030(0x14, *(s16 *) ((u8 *) a0 + 0x1c18), *(s16 *) ((u8 *) a0 + 0x1c1a));
            return;
        default:
            return;
    }
    func_02102080(0x14, *(s16 *) ((u8 *) a0 + 0x1c18), *(s16 *) ((u8 *) a0 + 0x1c1a));
}

// non-matching: order: 10 words differ (first +0x20)
void func_0209da90(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = data_02159eb4->mUnk_bc - 0x18;
    switch (v1) {
        case 1:
        case 3:
            break;
        case 0:
            if (func_02101ff4() == 0) {
                return;
            }
            func_020edc34();
            func_02101fd8();
            return;
        case 2:
            if (func_02101ff4() == 0) {
                return;
            }
            v2 = 1;
            v3 = data_02159e64->mUnk_6c;
            if (v3 != 1 && v3 != 8) {
                v2 = 0;
            }
            if (v2 != 0) {
                return;
            }
            func_020edc34();
            func_02101fd8();
            return;
        default:
            func_020edc34();
            func_02101fd8();
            return;
    }
    if (func_02101ff4() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void func_0209da34(struct Unk0209da34Z *a0) {
    s32 v1;

    func_020ed2fc(a0->mUnk_934, data_0213ddc0, 2);
    func_020d2c38();
    v1 = data_02159eb4->mUnk_b4;
    if (v1 != 0x19 && v1 != 0x1b) {
        return;
    }
    func_02003c48(0xa);
}

// non-matching: size: 16 bytes smaller (0x118 vs 0x128); 27 words differ (first +0x8)
void func_0209d90c(struct Unk0209d90cY *a0) {
    struct Unk0209f304_108 *v1;
    struct Unk0209d90cZ *v2;
    s32 v3;

    v1 = data_02159eb4;
    v2 = &a0->mUnk_1cc0;
    if (v1->mUnk_11160 != 0) {
        return;
    }
    if (data_02159e64->mUnk_a4 == 0) {
        return;
    }
    v3 = v1->mUnk_b4;
    if (v3 == 0x19) {
        if (func_02003a50() == 0) {
            return;
        }
        data_02159eb4->mUnk_4868 = 1;
        return;
    }
    if (v3 != 0x1b) {
        v1->mUnk_4868 = 1;
        return;
    }
    if (a0->mUnk_930 == 0) {
        if (func_02003a50() == 0) {
            return;
        }
        func_020d62d8(v2->mUnk_0a);
        a0->mUnk_930 = 1;
        return;
    }
    if (func_020d626c() == 0) {
        return;
    }
    data_02159eb4->mUnk_4868 = 1;
}

struct Unk020ed624Y *func_0209d824(s32 a0, s32 a1) {
    struct Unk020ed624Y *v5;
    s32 v4;
    struct Unk0209d824Z *v3;
    struct Unk020ed624Y *v2;
    struct Unk0209d824Y *v1;

    v1 = &data_02159eb4->mUnk_1d84;
    v2 = 0;
    v3 = (struct Unk0209d824Z *) func_020ff59c(v1->mUnk_08, v1->mUnk_0a);
    if (a0 != 0x30005) {
        if (a0 == 0x30006) {
            v4 = v1->mUnk_00;
            switch (v4) {
                case 0:
                case 1:
                case 2:
                    v5 = 0;
                    v2 = func_020ed624(2, (s32) v5, v3->mUnk_06, v5);
                    break;
                case 3:
                case 4:
                    v2 = func_020ed624(2, 1, v3->mUnk_06, v2);
                    break;
            }
        }
    } else {
        v2 = (struct Unk020ed624Y *) func_020cabcc(func_020280f0(func_01ffdb08(data_02159eb4->mUnk_1dac)), a1);
    }
    return v2;
}

// non-matching: frame, regs, order: 31 words differ (first +0x0)
s32 func_0209d6c4(struct Unk0209ba74 *a0) {
    struct Unk0209ba74B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 (*v6)();
    s32 (*v7)();
    s32 (*v8)();
    s32 (*v9)();
    s32 (*v10)();

    v1 = &a0->mUnk_1cc0;
    v2 = 0;
    v3 = a0->mUnk_04;
    v4 = func_0209b034(func_020ff59c(v1->mUnk_08, v1->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    if (v3 != 0) {
        v5 = v1->mUnk_00;
        switch (v5) {
            case 2:
                if (v3 * v4 + a0->mUnk_08 <= 0x5f5e0ff) {
                    v2 = 1;
                } else {
                    v6 = 0;
                    func_020d2c64(8, 0x2455, (s32(*)()) 1, v6, v6);
                }
                break;
            case 4:
                if (func_020d04f8() >= 3) {
                    v8 = 0;
                    func_020d2c64(8, 0x2390, v8, v8, v8);
                } else if (a0->mUnk_08 - v4 >= 0) {
                    v2 = 1;
                } else {
                    v7 = 0;
                    func_020d2c64(8, 0x2329, v7, v7, v7);
                }
                break;
            case 3:
                if (a0->mUnk_08 - v3 * v4 >= 0) {
                    v2 = 1;
                } else {
                    v9 = 0;
                    func_020d2c64(8, 0x2329, v9, v9, v9);
                }
                break;
            default:
                if (a0->mUnk_08 - v3 * v4 >= 0) {
                    v2 = 1;
                } else {
                    v10 = 0;
                    func_020d2c64(8, 0x2329, v10, v10, v10);
                }
                break;
        }
    }
    return v2;
}

void func_0209d5f8(struct Unk0209d5f8 *a0) {
    struct Unk0209d5f8B *v1;
    s32 v2;
    s32 v3;
    s32 (*v4)();
    s32 v5;

    v1 = &a0->mUnk_1cc0;
    v2 = func_0209b034(func_020ff59c(v1->mUnk_08, v1->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    v3 = 0;
    v4 = 0;
    if (a0->mUnk_1cc0.mUnk_00 == 2) {
        if ((a0->mUnk_04 + 1) * v2 + a0->mUnk_08 > 0x5f5e0ff) {
            v3 = 0x2455;
            v4 = (s32(*)()) 1;
        }
    } else {
        v5 = a0->mUnk_04;
        if (v5 >= 0x63 - a0->mUnk_00) {
            v3 = 0x23f1;
        } else if (a0->mUnk_08 < (v5 + 1) * v2) {
            v3 = 0x2329;
        }
    }
    if (v3 == 0) {
        return;
    }
    func_020d2c64(8, v3, v4, 0, 0);
}

// non-matching: size, frame: 324 bytes larger (0x690 vs 0x54c); 135 words differ (first +0xdc)
void func_0209d0ac(struct Unk0209d0acX *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, struct Unk02085ce8 *a3) {
    s32 v1;
    struct Unk0209d0acY *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0209d0acW *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0209d0acY *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk0209d0acY *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk0209d0acV b8;
    struct Unk0209d0acU b16;
    struct Unk0209d0acT b24;

    a0->mUnk_28[0].mUnk_00 = 0xe;
    v1 = 0;
    a0->mUnk_28[0].mUnk_02 = v1;
    a0->mUnk_2c = 0xf;
    a0->mUnk_2e = 1;
    a0->mUnk_30 = 0x10;
    a0->mUnk_32 = 2;
    a0->mUnk_34 = 0x11;
    a0->mUnk_36 = 3;
    a0->mUnk_38 = 0x12;
    a0->mUnk_3a = 4;
    a0->mUnk_3c = 0x13;
    a0->mUnk_3e = 5;
    a0->mUnk_40 = 0x14;
    a0->mUnk_42 = 6;
    a0->mUnk_44 = 0x15;
    a0->mUnk_46 = 7;
    v2 = &a0->mUnk_1cc0;
    v3 = 0;
    v4 = 0;
    do {
        func_020f2314(v3, a1, a2, a0->mUnk_28[v1].mUnk_00, v3);
        func_020f1d00(v4, a0->mUnk_28[v1].mUnk_00);
        v1++;
    } while (v1 < 8);
    func_020f1ba4(0, a3, a0->mUnk_38, a0->mUnk_3a, func_020ed624(2, 1, 0x2328, 0));
    v5 = 0;
    for (v6 = 0; v6 < 0xc8; v6++) {
        v7 = func_020cf4e4((s16) v6);
        if (v7->mUnk_02 == v2->mUnk_08 && v7->mUnk_00 == v2->mUnk_0a) {
            v5 = 1;
            a0->mUnk_00 = v7->mUnk_03;
            if (v2->mUnk_04 != 4) {
                v8 = a0->mUnk_00;
                v9 = v8 / 0xa;
                b8.mUnk_00 = 0x78;
                b8.mUnk_02 = v9 % 0xa + 0x30;
                b8.mUnk_06 = 0;
                b8.mUnk_04 = v8 % 0xa + 0x30;
                func_020f1d00(0, a0->mUnk_3c);
                func_020f1a44(0, data_02159eb4->mUnk_232c, a0->mUnk_3c, a0->mUnk_3e, &b8, 7);
                break;
            }
            v10 = 0;
            if (func_020d04f8() <= 0) {
                v8 = a0->mUnk_00;
                v9 = v8 / 0xa;
                b8.mUnk_00 = 0x78;
                b8.mUnk_02 = v9 % 0xa + 0x30;
                b8.mUnk_06 = 0;
                b8.mUnk_04 = v8 % 0xa + 0x30;
                func_020f1d00(0, a0->mUnk_3c);
                func_020f1a44(0, data_02159eb4->mUnk_232c, a0->mUnk_3c, a0->mUnk_3e, &b8, 7);
                break;
            }
            do {
                v11 = func_0209a238(v10)->mUnk_06;
                v10++;
                if (v7->mUnk_00 == v11) {
                    a0->mUnk_00 = a0->mUnk_00 - 1;
                }
            } while (v10 < func_020d04f8());
            v8 = a0->mUnk_00;
            v9 = v8 / 0xa;
            b8.mUnk_00 = 0x78;
            b8.mUnk_02 = v9 % 0xa + 0x30;
            b8.mUnk_06 = 0;
            b8.mUnk_04 = v8 % 0xa + 0x30;
            func_020f1d00(0, a0->mUnk_3c);
            func_020f1a44(0, data_02159eb4->mUnk_232c, a0->mUnk_3c, a0->mUnk_3e, &b8, 7);
            break;
        }
    }
    if (v5 == 0) {
        b16.mUnk_00 = 0x78;
        b16.mUnk_06 = 0;
        b16.mUnk_02 = 0x30;
        b16.mUnk_04 = 0x30;
        func_020f1d00(0, a0->mUnk_3c);
        func_020f1a44(0, data_02159eb4->mUnk_232c, a0->mUnk_3c, a0->mUnk_3e, &b16, 7);
    }
    a0->mUnk_04 = 0;
    v12 = &a0->mUnk_1cc0;
    v13 = func_0209b034(func_020ff59c(v12->mUnk_08, v12->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    if (a0->mUnk_1cc0.mUnk_00 == 2) {
        v14 = a0->mUnk_04;
        v15 = 0;
        if (v14 < a0->mUnk_00 && (v14 + 1) * v13 + a0->mUnk_08 <= 0x5f5e0ff) {
            v15 = 1;
        }
    } else {
        v16 = a0->mUnk_04;
        v15 = 0;
        if (v16 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v16 + 1) * v13) {
            v15 = 1;
        }
    }
    if (v15 != 0) {
        v17 = a0->mUnk_04;
        a0->mUnk_04 = v17 + 1;
    }
    v18 = a0->mUnk_04;
    v19 = v18 / 0xa;
    b24.mUnk_00 = 0x78;
    b24.mUnk_02 = v19 % 0xa + 0x30;
    b24.mUnk_06 = 0;
    b24.mUnk_04 = v18 % 0xa + 0x30;
    func_020f1d00(0, a0->mUnk_34);
    func_020f1a44(0, data_02159eb4->mUnk_232c, a0->mUnk_34, a0->mUnk_36, &b24, 7);
    a0->mUnk_0c = 2;
    a0->mUnk_10 = 3;
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    v20 = &a0->mUnk_1cc0;
    v21 = func_0209b034(func_020ff59c(v20->mUnk_08, v20->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    if (a0->mUnk_1cc0.mUnk_00 == 2) {
        v22 = a0->mUnk_04;
        v23 = 0;
        if (v22 < a0->mUnk_00 && (v22 + 1) * v21 + a0->mUnk_08 <= 0x5f5e0ff) {
            v23 = 1;
        }
    } else {
        v24 = a0->mUnk_04;
        v23 = 0;
        if (v24 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v24 + 1) * v21) {
            v23 = 1;
        }
    }
    if (v23 == 0) {
        func_02102c14(2, 6, (struct Unk020edc34 *) 1);
    }
    if (a0->mUnk_04 <= 0) {
        func_02102c14(2, 7, (struct Unk020edc34 *) 1);
    }
    func_02102c14(2, 9, 0);
    func_02102c14(2, 0xa, 0);
    func_02102c14(2, 0xc, 0);
    func_02102c14(2, 0xd, 0);
}
