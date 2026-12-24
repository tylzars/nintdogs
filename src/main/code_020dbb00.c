#include "main/code_020dbb00.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0208e408.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "main/code_020cf19c.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020dc7dc.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020e11cc.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"

void func_020dc688(s32 a0) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    struct Unk0203b934_108 *v4;
    struct Unk0203b934_108 *v5;
    struct Unk0203b934_108 *v6;
    s32 v7;
    s32 v8;
    s32 b0;

    v1 = data_02159e94;
    v2 = v1->mUnk_56;
    b0 = 0;
    if (v1->mUnk_58 != -2) {
        return;
    }
    v1->mUnk_58 = a0;
    data_02159e94->mUnk_5e = 0;
    v3 = data_02159e94;
    if (v3->mUnk_58 > 0) {
        data_02159e94->mUnk_5c = func_020dc7dc(a0, &b0, &v3->mUnk_60);
        v4 = data_02159e94;
        v4->mUnk_56 = v4->mUnk_56 + v4->mUnk_5c;
        v5 = data_02159e94;
        if (v5->mUnk_56 > 0x270f) {
            v5->mUnk_56 = 0x270f;
        }
    } else {
        func_020dc7dc(a0, &b0, &v3->mUnk_60);
    }
    v6 = data_02159e94;
    if ((v6->mUnk_20 & 0x10) == 0) {
        return;
    }
    v7 = v6->mUnk_58 + 1;
    v8 = v6->mUnk_56 - v2;
    switch (v7) {
        case 0:
        case 1:
            func_020f931c(3, v8);
            func_0208f08c(8, b0);
            break;
        case 2:
            func_020f931c(2, v8);
            func_0208f08c(9, v8);
            break;
        case 3:
            func_020f931c(1, v8);
            func_0208f08c(0xa, v8);
            break;
    }
    func_020f877c(9);
}

s32 func_020dc654(void) {
    struct Unk0203b934_108 *v1;
    s32 v2;

    v1 = data_02159e94;
    v2 = 0;
    if (v1->mUnk_7c != -1) {
        return 1;
    }
    if (v1->mUnk_7e != -1) {
        v2 = 2;
    }
    return v2;
}

void func_020dc5cc(s32 a0) {
    struct Unk0203b934_108 *v1;

    switch (a0) {
        default:
            if (a0 == 3) {
                data_02159e94->mUnk_7c = 0x6d;
            }
            break;
        case 1:
            data_02159e94->mUnk_7c = 0x6b;
            break;
        case 2:
            data_02159e94->mUnk_7c = 0x6c;
            break;
    }
    v1 = data_02159e94;
    if (v1->mUnk_7c == -1) {
        return;
    }
    func_020df848(v1);
}

// non-matching: size: 4 bytes smaller (0x54 vs 0x58); 6 words differ (first +0x3c)
s32 func_020dc574(struct Unk020dc574X *a0, struct Unk020dc574W *a1) {
    s32 v1;

    v1 = a0->mUnk_b8;
    if (v1 == 0) {
        a1->mUnk_00 = a0->mUnk_1c->mUnk_30;
        return 0;
    }
    if (v1 >= 0x3c) {
        a1->mUnk_00 = a0->mUnk_9c;
        return 1;
    }
    a1->mUnk_00 = a0->mUnk_1c->mUnk_30;
    return 1;
}

void func_020dc53c(struct Unk020dc250 *a0, void *a1, void *a2) {
    s32 v1;

    v1 = (s32) a0->mUnk_1c;
    func_0200b634(a1, (void *) (v1 + 0x30), a0->mUnk_9c, a2, (void *) (v1 + 0x48));
}

void func_020dc4f0(struct Unk020dc4f0 *a0, void *a1, void *a2) {
    struct Unk020dc4f0Z b4;

    b4.mUnk_00 = 0;
    b4.mUnk_04 = 0x1000;
    b4.mUnk_08 = 0;
    func_0200b634(a1, (void *) (a0->mUnk_1c + 0x30), a0->mUnk_9c, a2, &b4);
}

void func_020dc4bc(struct Unk020dc4bc *a0, void *a1, u8 *a2, void *a3) {
    func_0200b634(a1, (void *) (a0->mUnk_1c + 0x30), a0->mUnk_9c, a2, a3);
}

// non-matching: order: 15 words differ (first +0x24)
s32 func_020dc448(struct Unk020dc448 *a0, void *a1, s32 a2) {
    struct Unk0203b934_108 *v1;
    struct Unk020dc448Z *v2;
    struct Unk020dc448Z b0;

    v1 = data_02159e94;
    if ((v1->mUnk_84 & 1) == 0) {
        return 0;
    }
    v2 = &b0;
    v2->mUnk_00 = v1->mUnk_9c;
    if (func_0200b890(a1, (void *) (a0->mUnk_1c + 0x30), v2) < a2) {
        return 1;
    }
    return 0;
}

// non-matching: order: 15 words differ (first +0x24)
s32 func_020dc3d4(struct Unk020dc3d4 *a0, void *a1, s32 a2) {
    struct Unk0203b934_108 *v1;
    struct Unk020dc3d4Z *v2;
    struct Unk020dc3d4Z b0;

    v1 = data_02159e94;
    if ((v1->mUnk_84 & 2) == 0) {
        return 0;
    }
    v2 = &b0;
    v2->mUnk_00 = v1->mUnk_9c;
    if (func_0200b890(a1, (void *) (a0->mUnk_1c + 0x30), v2) < a2) {
        return 1;
    }
    return 0;
}

s32 func_020dc3c8(struct Unk020dc250 *a0, s32 a1) {
    return a0->mUnk_c6[a1];
}

void func_020dc38c(struct Unk020dc250 *a0, struct Unk020285d8B *a1, s32 a2) {
    s32 v1;

    v1 = *(s16 *) ((u8 *) a0 + (a2 << 1) + 0xc6);
    if (v1 == -1) {
        *(struct Unk020dc38cZ *) ((u8 *) a1) = *(struct Unk020dc38cZ *) ((u8 *) a0 + 0xe8);
        return;
    }
    *(struct Unk020dc38cZ *) ((u8 *) a1) = *(struct Unk020dc38cZ *) ((u8 *) a0 + (s16) v1 * (s16) 0xc + 0xd0);
}

void func_020dc378(struct Unk020dc378 *a0, struct Unk02028490 *a1) {
    a1->mUnk_00 = a0->mUnk_f4;
}

// non-matching: regs, order: 37 words differ (first +0x18)
void func_020dc2bc(struct Unk020dc250 *a0, s32 a1) {
    s16 v1;
    s32 v2;

    if (data_02159e94->mUnk_86 <= 0) {
        if (a0->mUnk_c6[a1] == -1) {
            a0->mUnk_cc = a0->mUnk_cc + 1;
            a0->mUnk_c6[a1] = a0->mUnk_cc;
        }
        return;
    }
    if (a0->mUnk_c6[a1] != -1) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = a0->mUnk_c6[v1];
        if (v2 != -1) {
            a0->mUnk_c6[v1] = v2 + 1;
        }
    }
    a0->mUnk_cc = a0->mUnk_cc + 1;
    a0->mUnk_c6[a1] = 0;
}

struct Unk020dc250 *func_020dc250(struct Unk020dc250 *a0, s32 a1) {
    s16 v1;
    s32 v2;

    if (a0->mUnk_c6[a1] == -1) {
        return a0;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = a0->mUnk_c6[v1];
        if (v2 > a0->mUnk_c6[a1]) {
            a0->mUnk_c6[v1] = v2 - 1;
        }
    }
    a0->mUnk_cc = a0->mUnk_cc - 1;
    a0->mUnk_c6[a1] = -1;
    return a0;
}

void func_020dc1f4(s32 a0) {
    s32 v1;

    v1 = func_020a6b10(a0);
    if ((v1 == 2 || v1 == 7 || v1 == 0xf) && func_020cf588(0, a0) > 0) {
        data_02159e94->mUnk_7e = a0;
    }
    data_02159e94->mUnk_7c = -1;
}

void func_020dc1e8(struct Unk0203b934_108 *a0) {
    a0->mUnk_78 = 1;
}

void func_020dc0fc(struct Unk020dc074 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_7c;
    if (a0->mUnk_78 == 0) {
        return;
    }
    if (func_020a61e0() == 0) {
        return;
    }
    v2 = func_020a6d78(a0->mUnk_7c);
    switch (v2) {
        case 0:
            a0->mUnk_7a = func_020a6080(0, v1, 2);
            break;
        case 1:
            a0->mUnk_7a = func_020a6080(0, v1, 1);
            break;
        case 2:
            v3 = 0;
            a0->mUnk_7a = v3;
            if (func_020a6d60(v1) > 0) {
                v4 = 0;
                do {
                    func_020a6080(v4, v1, 2);
                    v3++;
                } while (v3 < func_020a6d60(v1));
            }
            break;
        case 3:
            a0->mUnk_7a = func_020a6080(0, v1, 1);
            break;
    }
    a0->mUnk_78 = 0;
}

void func_020dc074(struct Unk020dc074 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_76;
    switch (v1) {
        default:
            return;
        case 1:
            if (func_020a61c0() == 0) {
                return;
            }
            func_020a6200(0, a0->mUnk_7c);
            v2 = func_020a6d78(a0->mUnk_7c);
            switch (v2) {
                case 0:
                case 1:
                case 2:
                case 3:
                    a0->mUnk_78 = 1;
                    break;
            }
            a0->mUnk_76 = 2;
            return;
        case 2:
            func_020dc0fc(a0);
            return;
    }
}

void func_020dc03c(void) {
    struct Unk02159e8cB *v1;
    s32 (*v2)();

    v1 = data_02159e8c;
    v2 = v1->mUnk_14;
    if (v2 == 0) {
        return;
    }
    v2(v1);
}

enum func_020dc008_inline_enum { func_020dc008_inline_enum_0, func_020dc008_inline_enum_1 };

void func_020dc008(struct Unk020dc008 *a0) {
    enum func_020dc008_inline_enum a;
    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
    a = (enum func_020dc008_inline_enum)(-1);
    a0->mUnk_0a = a;
    a0->mUnk_0c = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
}

void *func_020dbe24(struct Unk0207d42cB **a0, s32 a1, s32 a2, void *a3) {
    void *v1;

    v1 = 0;
    switch (a1) {
        case 0xc000:
            v1 = func_020e0e38(a0);
            break;
        case 0:
        case 0xa:
        case 0xf:
        case 0x12:
            v1 = func_020e1d20(a0, a3);
            break;
        case 0xc:
            v1 = func_020e8504(a0);
            break;
        case 1:
            v1 = func_020e1328(a0, a2, a3);
            break;
        case 3:
            v1 = func_020e328c(a0, a2, a3);
            break;
        case 4:
            v1 = func_020e6438((s32 *) a0, a2, a3);
            break;
        case 2:
            v1 = func_020e2030(a0, a3);
            break;
        case 0xc002:
            v1 = func_020e27d8(a0);
            break;
        case 6:
            v1 = func_020e859c(a0, a3);
            break;
        case 7:
            v1 = func_020e44d8(a0, a3);
            break;
        case 0x8003:
            v1 = func_020e2b64(a0);
            break;
        case 8:
        case 0x10:
            v1 = func_020e4d5c(a0, a3);
            break;
        case 9:
            v1 = func_020e4ec8(a0);
            break;
        case 0xb:
            v1 = func_020e5504(a0);
            break;
        case 0xd:
            v1 = func_020e91bc(a0);
            break;
        case 0xe:
            v1 = func_020ead7c(a0);
            break;
        case 0x11:
            v1 = func_020ec730(a0);
            break;
        case 0x8005:
            v1 = func_020ecadc(a0);
            break;
    }
    func_020066f0(0xa, (s32(*)()) func_020dc03c);
    data_02159e8c = v1;
    return v1;
}

// non-matching: size, frame: 4 bytes larger (0x328 vs 0x324); 60 words differ (first +0x0)
void func_020dbb00(void *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b16[44];

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x14);
    *(s32 *) ((u8 *) v1) = 0;
    *(u16 *) ((u8 *) v1 + 4) = 0;
    *(u16 *) ((u8 *) v1 + 6) = 0;
    *(u16 *) ((u8 *) v1 + 8) = -1;
    *(u16 *) ((u8 *) v1 + 0xa) = 0;
    *(u16 *) ((u8 *) v1 + 0xc) = 0;
    *(s32 *) ((u8 *) v1 + 0x10) = 3;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0xc002) {
        *(s32 *) ((u8 *) v1 + 0x10) = 0x13;
    }
    func_02005e08((struct Unk02005e08 *) ((s32) b16));
    v2 = *(s32 *) ((u8 *) &data_02159e7c);
    *(u16 *) ((u8 *) b16 + 2) = 0x11;
    *(u16 *) ((u8 *) b16 + 6) = 1;
    *(u16 *) ((u8 *) b16 + 0xa) = 1;
    *(u16 *) ((u8 *) b16 + 8) = 0;
    v3 = *(u16 *) ((u8 *) v2);
    if (v3 != 9 && v3 != 0xc) {
        *(u16 *) ((u8 *) b16 + 4) = 0x14;
    } else {
        *(u16 *) ((u8 *) b16 + 4) = 0x16;
    }
    *(u16 *) ((u8 *) b16 + 0xc) = 0;
    if ((*(u16 *) ((u8 *) v2) & 0x4000) != 0) {
        *(u16 *) ((u8 *) b16 + 4) = 0x18;
        *(u16 *) ((u8 *) b16 + 0xc) = 3;
    }
    if ((*(u16 *) ((u8 *) v2) & 0x4000) == 0) {
        func_020d4660((struct Unk02005e08 *) ((s32) b16));
    }
    v4 = *(s32 *) ((u8 *) &data_02159e7c);
    *(u16 *) ((u8 *) b16 + 0x16) = 3;
    *(u16 *) ((u8 *) b16 + 0x18) = 0x10;
    v5 = *(u16 *) ((u8 *) v4);
    if ((v5 & 0x4000) == 0) {
        if (v5 != 9 && v5 != 0xc) {
            *(u16 *) ((u8 *) b16 + 0xe) = 4;
            *(u16 *) ((u8 *) b16 + 0x10) = 0x60;
            *(u16 *) ((u8 *) b16 + 0x1c) = 0x180;
            *(u16 *) ((u8 *) b16 + 0x1e) = 8;
        } else {
            *(u16 *) ((u8 *) b16 + 0xe) = 8;
            *(u16 *) ((u8 *) b16 + 0x10) = 0x60;
            *(u16 *) ((u8 *) b16 + 0x1c) = 4;
            *(u16 *) ((u8 *) b16 + 0x1e) = 0x100;
        }
    } else {
        *(u16 *) ((u8 *) b16 + 0xe) = 0x20;
        *(u16 *) ((u8 *) b16 + 0x10) = 0x40;
        *(u16 *) ((u8 *) b16 + 0x1c) = 0x180;
        *(u16 *) ((u8 *) b16 + 0x26) = 0xc;
    }
    v6 = (s32) func_0200562c(a0, (void *) ((s32) b16));
    func_020054dc((struct Unk020054dc *) v6, 1, 1);
    func_020055fc((struct Unk020055fc *) (v6 + 0x2c), 2, 0, 0, 1, 5, 1, 0);
    v7 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    if (v7 != 9 && v7 != 0xc) {
        func_020055a4((struct Unk020055a4 *) (v6 + 0x78), 2, 0, 0, 0, 2, 1);
        func_02005504((struct Unk02005504 *) (v6 + 0x78), 0, 0, 1, 0, 0);
    } else {
        func_020055cc((struct Unk020055cc *) (v6 + 0x78), 1, 0, 3, 0, 8, 2, 0);
        func_020055a4((struct Unk020055a4 *) (v6 + 0x78), 2, 0, 3, 0, 0xc, 2);
    }
    if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) & 0x4000) == 0) {
        func_020d45fc(v6);
    }
    func_020054cc((struct Unk020054cc *) v6, 0x10);
    func_020054c4((struct Unk020054c4 *) v6, 0x200010);
    v8 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    if ((v8 & 0x8000) != 0 && (v8 & 0x4000) != 0) {
        func_020054d4((struct Unk020054d4 *) v6, 0x20);
    }
    *(s32 *) ((u8 *) &data_02159e88) = (s32) v1;
    *(s32 *) ((u8 *) v1) = v6;
    if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) & 0x4000) != 0) {
        *(u16 *) ((u8 *) v1 + 4) |= 1;
    } else {
        *(u16 *) ((u8 *) v1 + 4) &= ~1;
    }
}
