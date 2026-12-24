#include "main/code_020b89fc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b23f4.h"
#include "code_020b300c.h"
#include "code_020b3cd8.h"
#include "code_020b4840.h"
#include "code_020b53fc.h"
#include "code_020b60d4.h"
#include "code_020b6a24.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba364.h"
#include "code_020bafac.h"
#include "code_020bbab0.h"
#include "code_020c1b80.h"
#include "code_020c4038.h"

static inline s32 func_020b89fc_inline(s32 a0) {
    return a0 < 0 || data_021555f8->mUnk_20 <= a0 ? 0 : (s32) data_021555f8->mUnk_04[a0];
}

static inline s32 func_020b89fc_inline2(s32 a0, s32 a1, s32 a2) {
    return a0 + (s32) (((s64) a2 * (a1 - a0) + 0x800) >> 12);
}

// non-matching: regs, sched: 3 words differ (first +0xc); r3 from +0x2c and r2 from +0x28 vs r3 from +0x28 and r2 from
// +0x2c
void func_020b89fc(struct Unk020b89fcY *a0, struct Unk020a561c *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v11;
    s32 v12;
    struct Unk020b47fcV *v15;
    struct Unk020b3cd8Y *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unk020b35b4 *v24;
    struct Unk020b35b4 *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v38;
    struct Unk020b89fcV b8;
    struct Unk020b89fcX b48;
    u8 b88[12];
    u8 b100[12];
    u8 b112[12];
    u8 b124[12];
    u8 b136[12];
    u8 b148[12];
    u8 b160[12];
    u8 b172[12];
    u8 b184[12];
    u8 b196[12];
    u8 b208[12];
    u8 b220[12];
    u8 b232[12];
    u8 b244[12];
    u8 b256[12];
    u8 b268[12];
    u8 b280[12];
    u8 b292[12];
    u8 b304[12];
    u8 b316[12];
    u8 b328[12];
    u8 b340[16];

    if (a0->mUnk_2c != a0->mUnk_28) {
        a0->mUnk_28 = a0->mUnk_2c;
        v2 = a0->mUnk_28;
        switch (v2) {
            case 1:
                func_020bb490((struct Unk020b89fc *) a0);
                break;
            case 2:
                func_020c4c88(a0);
                break;
            case 3:
                func_020bc2ec((struct Unk020bc2ec *) a0);
                break;
            case 4:
                func_020c20fc(a0);
                break;
            case 5:
                func_020c20c8(a0);
                break;
            case 6:
                func_020c1fe4((struct Unk020b89fc *) a0);
                break;
            case 7:
                func_020c1fa4(a0);
                break;
            case 8:
                func_020c2550(a0);
                break;
        }
    }
    v3 = a0->mUnk_28;
    switch (v3) {
        case 1:
            func_020bb12c((struct Unk020b89fc *) a0);
            break;
        case 2:
            func_020c4be4(a0);
            break;
        case 3:
            func_020bc1c8((struct Unk020b89fc *) a0);
            break;
        case 4:
            func_020c20f8(a0);
            break;
        case 5:
            func_020c2028(a0);
            break;
        case 6:
            func_020c1fe0(a0);
            break;
        case 7:
            func_020c1ea0(a0);
            break;
        case 8:
            func_020c2124(a0);
            break;
    }
    func_020a7af4();
    v4 = a0->mUnk_34;
    if (v4 != a0->mUnk_30) {
        a0->mUnk_38 = v4;
        a0->mUnk_34 = a0->mUnk_30;
        a0->mUnk_40 = a0->mUnk_3e;
        a0->mUnk_3e = a0->mUnk_3c;
        a0->mUnk_48 = a0->mUnk_44;
        v5 = a0->mUnk_34;
        switch (v5) {
            case 0x16:
                func_020b3dac();
                break;
            case 0x17:
                func_020b4230();
                break;
            case 0x18:
                a0->mUnk_74 = 0;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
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
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
                break;
        }
    }
    if (a0->mUnk_34 == 4) {
        v6 = a0->mUnk_3e;
        if (a0->mUnk_3c != v6) {
            a0->mUnk_40 = v6;
            a0->mUnk_3e = a0->mUnk_3c;
            a0->mUnk_48 = a0->mUnk_44;
        }
    }
    b48.mUnk_00 = a0->mUnk_00;
    v8 = a0->mUnk_34;
    switch (v8) {
        case 2:
            func_020a7dc0(b88);
            func_020b70e0((struct Unk020b70e0 *) &b48, (struct Unk0206ab00 *) b88,
                          ((struct Unk020b89fcS *) func_020a5fcc())->mUnk_70);
            break;
        case 3:
            v11 = func_020b89fc_inline(data_02159e94->mUnk_7a);
            func_020a7dc0(b100);
            func_020b6a24((struct Unk020b6a24 *) (&b48), (struct Unk0206ab00 *) b100,
                          ((struct Unk020b89fcS *) func_020a5fcc())->mUnk_70, v11);
            break;
        case 4:
            func_020a7dc0(b112);
            func_020b6964((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b112, func_020a5d54());
            break;
        case 5:
            func_020a7dc0(b124);
            func_020b6740((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b124, func_020a5d54());
            break;
        case 6:
            func_020a7dc0(b136);
            func_020b651c((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b136, func_020a5d54());
            break;
        case 7:
            func_020a7dc0(b148);
            func_020b62f8((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b148, func_020a5d54());
            break;
        case 8:
            func_020a7dc0(b160);
            func_020b60d4((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b160, func_020a5d54());
            break;
        case 9:
            func_020a7dc0(b172);
            func_020b5eb0((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b172, func_020a5d54());
            break;
        case 0xa:
            func_020a7dc0(b184);
            func_020b5c8c((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b184, func_020a5d54());
            break;
        case 0xb:
            func_020a7dc0(b196);
            func_020b5a68((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b196, func_020a5d54());
            break;
        case 0xc:
            func_020a7dc0(b208);
            func_020b5844((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b208, func_020a5d54());
            break;
        case 0xd:
            func_020a7dc0(b220);
            func_020b5620((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b220, func_020a5d54());
            break;
        case 0xe:
            func_020a7dc0(b232);
            func_020b53fc((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b232, func_020a5d54());
            break;
        case 0xf:
            func_020a7dc0(b244);
            func_020b52f4((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b244, func_020a5d54());
            break;
        case 0x10:
            func_020a7dc0(b256);
            func_020b4754((struct Unk020b4754 *) &b48, (struct Unk0206ab00 *) b256);
            break;
        case 0x11:
            func_020a7dc0(b268);
            func_020b450c((struct Unk020b450c *) &b48, (struct Unk0206ab00 *) b268,
                          ((struct Unk020b89fcS *) func_020a5fcc())->mUnk_70);
            break;
        case 0x12:
            func_020a7dc0(b280);
            v12 = ((struct Unk020b89fcS *) func_020a5fcc())->mUnk_70;
            func_020b43d0((struct Unk020b43d0 *) (&b48), (struct Unk0206ab00 *) b280, v12, func_020a5d54());
            break;
        case 0x13:
            func_020a7dc0(b292);
            func_020b4310((struct Unk02067cbcB *) &b48, (struct Unk0206ab00 *) b292, func_020a5d54());
            break;
        case 0x14:
            func_020a7dc0(b304);
            func_020b4754((struct Unk020b4754 *) &b48, (struct Unk0206ab00 *) b304);
            break;
        case 0x15:
            func_02044980(0);
            v15 = (struct Unk020b47fcV *) func_020b89fc_inline(data_02159e94->mUnk_7a);
            func_020a7dc0(b316);
            func_020b47fc((struct Unk020b47fcX *) (&b48), (struct Unk020b47fcW *) b316, v15);
            break;
        case 0x16:
            func_02044980(0);
            v18 = (struct Unk020b3cd8Y *) func_020b89fc_inline(data_02159e94->mUnk_7a);
            v19 = ((struct Unk020b89fcS *) func_020a5fcc())->mUnk_70;
            func_020b3cd8(&b48, func_020a5d54(), v18, v19);
            break;
        case 0x17:
            func_020b410c((struct Unk020b2d2c *) &b48, func_020a5d54());
            break;
        case 0x18:
            a0->mUnk_74 = a0->mUnk_74 + 0x20;
            func_020b2e1c((struct Unk020b2d2c *) &b48, a0->mUnk_74);
            break;
        case 0x19:
            func_020a7dc0(b328);
            v20 = ((struct Unk020b89fcS *) func_020a5fcc())->mUnk_70;
            func_020b3a08((struct Unk020b3a08 *) (&b48), (struct Unk0206ab00 *) b328, v20, func_020a5d54());
            break;
        case 0x1a:
            func_020a7dc0(b340);
            v21 = ((struct Unk020b89fcS *) func_020a5fcc())->mUnk_70;
            func_020b382c((struct Unk020b31c4 *) (&b48), (struct Unk0206ab00 *) b340, v21, func_020a5d54());
            break;
        case 0x1b:
            v24 = (struct Unk020b35b4 *) func_020b89fc_inline(data_02159e94->mUnk_7a);
            func_020b3708((struct Unk020b31c4 *) (&b48), v24);
            break;
        case 0x1c:
            v27 = (struct Unk020b35b4 *) func_020b89fc_inline(data_02159e94->mUnk_7a);
            func_020b35b4((struct Unk020b31c4 *) (&b48), v27);
            break;
    }
    a0->mUnk_50 = a0->mUnk_50 - 1;
    v28 = a0->mUnk_50;
    if (v28 <= 0) {
        a0->mUnk_50 = 0;
    } else {
        v29 = 0x3c - v28;
        v30 = data_02134f84.mUnk_08((v29 << 0xc) / 0x3c);
        b48.mUnk_00.mUnk_0c = func_020b89fc_inline2(a0->mUnk_54, b48.mUnk_00.mUnk_0c, v30);
        b48.mUnk_00.mUnk_10 = func_020b89fc_inline2(a0->mUnk_58, b48.mUnk_00.mUnk_10, v30);
        b48.mUnk_00.mUnk_14 = func_020b89fc_inline2(a0->mUnk_5c, b48.mUnk_00.mUnk_14, v30);
    }
    if (a0->mUnk_48 == 0) {
        a0->mUnk_48 = func_020b9480(a0->mUnk_34);
    }
    if (a0->mUnk_4c == 1) {
        a0->mUnk_00 = b48.mUnk_00;
        a0->mUnk_4c = 0;
    } else {
        v38 = a0->mUnk_48;
        switch (v38) {
            case 1:
                a0->mUnk_00 = b48.mUnk_00;
                break;
            case 2:
                func_020ba16c((struct Unk020ba16c *) a0, (struct Unk020ba16cB *) a0, (struct Unk020b31c4 *) (&b48),
                              0x400, 0x400, 0x100);
                break;
            case 3:
                func_020ba16c((struct Unk020ba16c *) a0, (struct Unk020ba16cB *) a0, (struct Unk020b31c4 *) (&b48),
                              0x200, 0x200, 0x100);
                break;
            case 4:
                func_020ba16c((struct Unk020ba16c *) a0, (struct Unk020ba16cB *) a0, (struct Unk020b31c4 *) (&b48),
                              0x80, 0x80, 0x40);
                break;
            case 5:
                func_020ba16c((struct Unk020ba16c *) a0, (struct Unk020ba16cB *) a0, (struct Unk020b31c4 *) (&b48),
                              0x40, 0x40, 0x20);
                break;
        }
    }
    b8.mUnk_00 = a0->mUnk_00;
    func_020b9384((struct Unk020b31c4 *) a0, &b8);
    func_020ba364((struct Unk020ba364 *) (&b8), a1);
    a0->mUnk_76 = data_02159e94->mUnk_7c;
}
