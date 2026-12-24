#include "code_020a54c0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201d674.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020b23f4.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020bbab0.h"
#include "code_020bc788.h"
#include "code_020bd3bc.h"
#include "code_020c1b80.h"
#include "code_020c27d0.h"
#include "code_020c348c.h"
#include "main/code_020b89fc.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"

// non-matching: order: 6 words differ (first +0x18)
s32 func_020a6080(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;

    v1 = func_020a60fc(a1);
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 <= v1 ? 0 : v2->mUnk_04[v1];
    } else {
        v3 = 0;
    }
    if (!v3) {
        return -1;
    }
    v3->mUnk_8c.mUnk_10 = a0;
    v3->mUnk_8c.mUnk_12 = 0;
    func_020a742c(v3, a2, -1, -1);
    return v1;
}

static inline struct Unk021249c8 *func_020a5fdc_inline(struct Unk021555f8B *a0, s32 a1) {
    return a1 < 0 || a0->mUnk_20 <= a1 ? 0 : a0->mUnk_04[a1];
}

// non-matching: size, frame: sub sp #4 vs no sub sp; mov lr, #7 vs mov r1, #1 and add r0, r1, #6; push {r4, r5, lr} vs
// push {r4, lr}; cached mUnk_20 vs ldrsh in the loop; 8 bytes larger
void func_020a5fdc(void) {
    struct Unk021555f8B *v1;
    struct Unk021249c8 *v2;
    s16 v3;
    u8 v4;

    v1 = data_021555f8;
    v4 = 1 + 6;
    for (v3 = 0; v3 < v1->mUnk_20; v3++) {
        if (func_020a5fdc_inline(v1, v3)) {
            v4++;
        }
    }
    v2 = func_020a5fdc_inline(v1, 0);
    if (v2) {
        func_020a7124((struct Unk020a7124 *) v2, (u8) (v4 + 1));
    }
}

s32 func_020a5fcc(void) {
    return (s32) data_021555f4;
}

struct Unk021555f4 *func_020a5ee4(struct Unk0207d42cB **a0) {
    struct Unk021555f4 *v1;

    data_021555f4 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x340);
    func_020a7e78(a0);
    func_020c9e1c((struct Unk020c9e1cX *) data_021555f4);
    func_020ca4b0((struct Unk021249c8 *) data_021555f4, (s32(*)()) func_020a561c);
    v1 = data_021555f4;
    v1->mUnk_6c = data_02124f64.mUnk_c4;
    v1->mUnk_6e = data_02124f64.mUnk_c6;
    data_021555f4->mUnk_74 = 0x1000;
    data_021555f4->mUnk_78 = 0x2bc000;
    data_021555f4->mUnk_30.mUnk_00.mUnk_00.mUnk_04 = 0x8000;
    data_021555f4->mUnk_7c = 0;
    data_021555f4->mUnk_82 = 1;
    data_021555f4->mUnk_84 = 0;
    data_021555f4->mUnk_86 = 0;
    data_021555f4->mUnk_80 = 0;
    func_020a7e78(a0);
    func_020066f0(data_0213e718, (s32(*)()) func_020a54c0);
    return data_021555f4;
}

void func_020a5ec8(void) {
    data_021555f4 = 0;
    func_020a7e64();
}

// non-matching: size: 4 bytes larger (0xec vs 0xe8); 3 words differ (first +0x0)
void func_020a5de0(s32 a0) {
    struct Unk021555f4 *v1;
    s32 v2;

    data_021555f4->mUnk_7c = a0;
    v1 = data_021555f4;
    v2 = v1->mUnk_7c;
    switch (v2) {
        default:
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            v1->mUnk_82 = 1;
            return;
        case 5:
            v1->mUnk_82 = 4;
            return;
        case 6:
        case 9:
        case 0xc:
        case 0xd:
            v1->mUnk_82 = 5;
            return;
        case 7:
            v1->mUnk_82 = 1;
            return;
        case 8:
            v1->mUnk_82 = 6;
            return;
        case 0xa:
        case 0xb:
            v1->mUnk_82 = 7;
            return;
        case 0xe:
            v1->mUnk_82 = 8;
            return;
        case 0xf:
            v1->mUnk_82 = 9;
            return;
        case 0x10:
            v1->mUnk_82 = 0xa;
            return;
        case 0x11:
        case 0x12:
            v1->mUnk_82 = 0xb;
            return;
    }
}

s32 func_020a5dcc(void) {
    return data_021555f4->mUnk_7c;
}

// non-matching: size: 4 bytes smaller (0x74 vs 0x78); 7 words differ (first +0x8)
s32 func_020a5d54(void) {
    struct Unk021555f4 *v1;
    s32 v2;

    v1 = data_021555f4;
    if (!v1) {
        return -1;
    }
    v2 = v1->mUnk_84;
    switch (v2) {
        case 1:
            return v1->mUnk_88.mUnk_3e;
        case 8:
            return (s32) func_020b29bc(-1);
        default:
            return -1;
    }
}

s32 func_020a5d38(void) {
    return func_020b96d8((struct Unk020b96d8 *) (&data_021555f4->mUnk_88));
}

s32 func_020a5d1c(void) {
    return func_020b96c4(&data_021555f4->mUnk_88);
}

// non-matching: order: 34 words differ (first +0x1c)
void func_020a5c2c(struct Unk0206ab00 *a0) {
    struct Unk021555f4 *v1;
    s32 v2;
    s32 v3;

    v1 = data_021555f4;
    v2 = v1->mUnk_7c;
    switch (v2) {
        case 1:
        case 2:
        case 3:
            break;
        case 0:
        case 4:
        case 7:
            func_020b96fc(&v1->mUnk_88, a0);
            return;
        case 5:
            func_020b89c4(&v1->mUnk_144, a0);
            return;
        case 6:
        case 8:
            a0->mUnk_00 = v1->mUnk_30;
            return;
        case 0xa:
            func_020bd634(&v1->mUnk_21c, a0);
            return;
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
            a0->mUnk_00 = v1->mUnk_30;
            return;
        case 9:
        case 0xb:
        case 0xc:
        case 0xd:
        default:
            return;
    }
    v3 = func_020a7e24();
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v3;
}

void func_020a5c0c(s32 a0) {
    func_020b9644((struct Unk020b9644Y *) (&data_021555f4->mUnk_88), a0);
}

void func_020a5bf0(void) {
    func_020b95e0((struct Unk020b95e0Y *) (&data_021555f4->mUnk_88));
}

void func_020a5a1c(s32 a0, struct Unk020b89fc *a1) {
    struct Unk021555f4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_021555f4;
    v2 = v1->mUnk_7c;
    if (v2 == 0 || v2 == 3 || v2 == 4) {
        switch (a0) {
            case 0:
                v3 = 0x11;
                a1 = (struct Unk020b89fc *) -1;
                break;
            case 1:
                v3 = 2;
                a1 = (struct Unk020b89fc *) -1;
                break;
            case 2:
                v3 = 4;
                break;
            case 3:
                v3 = 5;
                break;
            case 4:
                v3 = 1;
                break;
            case 5:
                v3 = 6;
                break;
            case 6:
                v3 = 7;
                break;
            case 7:
                v3 = 8;
                break;
            case 8:
                v3 = 9;
                break;
            case 9:
                v3 = 0xa;
                break;
            case 0xa:
                v3 = 0xb;
                break;
            case 0xb:
                v3 = 0xc;
                break;
            case 0xc:
                v3 = 0xd;
                break;
            case 0xd:
                v3 = 0xe;
                break;
            case 0xe:
                v3 = 0xf;
                break;
            case 0xf:
                v3 = 0x13;
                break;
        }
        func_020b95d0(&v1->mUnk_88, v3, a1, 0);
        if (v3 == 0x13 && data_021555f4->mUnk_88.mUnk_34 != 0x14) {
            func_020a7c84();
            func_020b95c4(&data_021555f4->mUnk_88);
        }
    } else if (v2 == 0xe) {
        switch (a0) {
            case 2:
            case 3:
                v4 = 0;
                break;
            case 6:
                v4 = 2;
                break;
            case 8:
                v4 = 3;
                break;
            case 0xa:
                v4 = 4;
                break;
            case 0xc:
                v4 = 1;
                break;
            default:
                v4 = 0;
                break;
        }
        func_020c36b8(&v1->mUnk_27c, v4);
    }
}

void func_020a5a00(void) {
    func_020b892c((struct Unk020b892c *) (&data_021555f4->mUnk_144));
}

void func_020a59e4(void) {
    func_020b8968((s32) (&data_021555f4->mUnk_144));
}

s32 func_020a59c8(void) {
    return func_020b8978(&data_021555f4->mUnk_144);
}

void func_020a5960(s32 a0) {
    switch (a0) {
        default:
            return;
        case 0:
            func_020c2578(&data_021555f4->mUnk_88, 1);
            return;
        case 1:
            func_020c2578(&data_021555f4->mUnk_88, 2);
            return;
    }
}

void func_020a5940(void) {
    func_020bd648((struct Unk020bd648 *) (&data_021555f4->mUnk_21c), 1);
}

void func_020a5920(void) {
    func_020bd648((struct Unk020bd648 *) (&data_021555f4->mUnk_21c), 2);
}

void func_020a5900(s32 a0) {
    func_020bd5f0((struct Unk020bd5f0 *) (&data_021555f4->mUnk_21c), a0);
}

void func_020a58e4(void) {
    func_020bd5e4((struct Unk020bd5e4 *) (&data_021555f4->mUnk_21c));
}

void func_020a587c(s32 a0) {
    switch (a0) {
        default:
            return;
        case 0:
            func_020c36c0(&data_021555f4->mUnk_27c, 2);
            return;
        case 1:
            func_020c36c0(&data_021555f4->mUnk_27c, 1);
            return;
    }
}

void func_020a5860(void) {
    data_021555f4->mUnk_2ec = 0;
}

void func_020a5844(void) {
    data_021555f4->mUnk_2ec = 1;
}

void func_020a5828(void) {
    data_021555f4->mUnk_2ec = 2;
}

void func_020a561c(struct Unk020a561c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_84;
    if (v1 != a0->mUnk_82) {
        a0->mUnk_86 = v1;
        a0->mUnk_84 = a0->mUnk_82;
        v2 = a0->mUnk_84;
        switch (v2) {
            case 1:
                func_020b970c(&a0->mUnk_88, a0);
                break;
            case 2:
                func_020b86d8(&a0->mUnk_100, (s32) a0);
                break;
            case 3:
                func_020ba058(a0->mUnk_108, a0);
                break;
            case 4:
                func_020b88b4((struct Unk020b88b4Z *) (&a0->mUnk_144), a0);
                break;
            case 5:
                func_020bc3a4(&a0->mUnk_1b4, a0);
                break;
            case 6:
                func_020bc574(&a0->mUnk_1f0, a0);
                break;
            case 7:
                func_020bd4d4(&a0->mUnk_21c, a0);
                break;
            case 8:
                func_020c348c(&a0->mUnk_27c, a0);
                break;
            case 9:
                func_020c1de0(&a0->mUnk_2c4, a0);
                break;
            case 0xa:
                func_020c2d10(a0->mUnk_2f0, a0);
                break;
            case 0xb:
                func_020c1e9c(a0->mUnk_318, a0);
                break;
        }
    }
    v3 = a0->mUnk_84;
    switch (v3) {
        case 1:
            func_020b89fc((struct Unk020b89fcY *) (&a0->mUnk_88), a0);
            break;
        case 2:
            func_020b83ec(&a0->mUnk_100, a0);
            break;
        case 3:
            func_020b993c(a0->mUnk_108, a0);
            break;
        case 4:
            func_020b8774(&a0->mUnk_144, a0);
            break;
        case 5:
            func_020bc364(&a0->mUnk_1b4, a0);
            break;
        case 6:
            func_020bc45c(&a0->mUnk_1f0, a0);
            break;
        case 7:
            func_020bd200(&a0->mUnk_21c, a0);
            break;
        case 8:
            func_020c2d2c(&a0->mUnk_27c, a0);
            break;
        case 9:
            func_020c1d04(&a0->mUnk_2c4, a0);
            break;
        case 0xa:
            func_020c2ce4(a0->mUnk_2f0, a0);
            break;
        case 0xb:
            func_020c1e3c(a0->mUnk_318, a0);
            break;
    }
    func_020c9c4c(a0);
}

void func_020a54c0(void) {
    struct Unk021555f4 *v1;
    s32 v2;

    v1 = data_021555f4;
    v2 = v1->mUnk_84;
    switch (v2) {
        case 1:
            func_020b89d8(&v1->mUnk_88, 4);
            return;
        case 2:
            func_020b83e8(v1->mUnk_100, 4);
            return;
        case 3:
            func_020b9900(v1->mUnk_108, 4);
            return;
        case 4:
            func_020b8708((struct Unk020b8708Z *) (&v1->mUnk_144), 4);
            return;
        case 5:
            func_020bc328((s32 *) (&v1->mUnk_1b4), 4);
            return;
        case 6:
            func_020bc448(v1->mUnk_1f0, 4);
            return;
        case 7:
            func_020bd1d8(&v1->mUnk_21c, 4);
            return;
        case 8:
            func_020c2d14((s32) (&v1->mUnk_27c), 4);
            return;
        case 9:
            func_020c1cf0(v1->mUnk_2c4, 4);
            return;
        case 0xa:
            func_020c2cd0(v1->mUnk_2f0, 4);
            return;
        case 0xb:
            func_020c1e28(v1->mUnk_318, 4);
            return;
        case 0:
        default:
            return;
    }
}
