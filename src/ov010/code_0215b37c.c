#include "ov010/code_0215b37c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0203de80.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206c6d8.h"
#include "code_0206c768.h"
#include "code_02094890.h"
#include "code_02095290.h"
#include "code_02098c60.h"
#include "main/code_020042d8.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "ov010/code_0215a0a0_ov010.h"
#include "registers.h"

void func_ov010_0215ba60(void) {}

struct Unkov010_0215b7a4Y *func_ov010_0215b7a4(s32 *a0) {
    struct Unkov010_0215b7a4Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v7;
    s16 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov010_0215b7a4Z *v6;

    v1 = func_020038a8(a0, 0xb164);
    MI_DmaFill32(3, v1->mUnk_18, 0x11111111, 0x6000);
    func_0206c6d8(3, v1->mUnk_6018, 0xffff, 0x20);
    v1->mUnk_601a = 0xffff;
    v1->mUnk_601c = 0;
    v1->mUnk_601e = 0x1f;
    v1->mUnk_6020 = 0x3e0;
    v1->mUnk_6022 = 0x7c00;
    v1->mUnk_6024 = 0x7c1f;
    v1->mUnk_6026 = 0x3ff;
    v1->mUnk_6028 = 0x7fe0;
    v1->mUnk_602a = 0x4220;
    v1->mUnk_602c = 0x4410;
    v1->mUnk_602e = 0x8210;
    v1->mUnk_6030 = 0x4420;
    v1->mUnk_6032 = 0x8220;
    v1->mUnk_6034 = 0x8410;
    v1->mUnk_6036 = 0x4210;
    func_0206c6d8(3, v1->mUnk_6038, 0, 0x600);
    for (v2 = 0; v2 < 0x18; v2++) {
        v3 = 0;
        do {
            v4 = v3 + v2 * 0x20;
            v1->mUnk_6038[v4] = v4;
            v3++;
        } while (v3 < 0x20);
    }
    v5 = 0;
    v1->mUnk_6638 = v5;
    v1->mUnk_663c = v5;
    v1->mUnk_00[0] = -1;
    v1->mUnk_04 = -1;
    v1->mUnk_08 = v5;
    v1->mUnk_14 = 2;
    v1->mUnk_0c = 1;
    v1->mUnk_10 = 1;
    v6 = v1->mUnk_6754[0];
    v7 = 0;
    do {
        v8 = 0;
        do {
            func_020cf9d8(&v6[v8], v5, v8);
            v8++;
        } while (v8 < 0x14);
        func_02094e54(v5, (struct Unk02093bc4 *) v6);
        if (v5 == 0) {
            func_02095800(v5, 0xfffff, 1);
        } else {
            func_02095800(v5, -0xc0000001, v7);
        }
        v5++;
        v6 += 0x14;
    } while (v5 < 3);
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v1->mUnk_6640[v10] = func_020998c8(v10, v11);
        v1->mUnk_6690[v10] = func_020998a8(v10, v12);
        v10++;
    } while (v10 < 0x14);
    v1->mUnk_674c = 1;
    v1->mUnk_6750 = 1;
    v1->mUnk_6738 = 0;
    v1->mUnk_673c = 0;
    v1->mUnk_6740 = func_02099870();
    v1->mUnk_6744 = 0x100 / v1->mUnk_6740;
    v1->mUnk_6748 = 0;
    return v1;
}

void func_ov010_0215b598(void) {
    struct Unk0207d42cB **v1;
    s32 v2;
    s16 v3;
    s16 v4;
    struct Unkov010_0215b598Z b16;
    struct Unkov010_0215b598Y b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4((s32 *) v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(3, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(0, func_ov010_0215ba60);
    func_02005e08((struct Unk02005e08 *) (&b20));
    b20.mUnk_02 = 4;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 3;
    b20.mUnk_0e = 3;
    b20.mUnk_10 = 0x40;
    v2 = (s32) func_0200562c(v1, &b20);
    func_020054dc((struct Unk0200562c *) v2, 0, 0);
    func_020055fc((struct Unk02005718 *) (v2 + 0x2c), 1, 0, 0, 1, 0, 0, 0);
    func_020055a4((struct Unk02005718 *) (v2 + 0x2c), 0, 0, 0, 0, 5, 1);
    for (v3 = 0; v3 < 3; v3++) {
        func_020d1164(v1, 1, (u16) v3);
    }
    for (v4 = 0; v4 < 3; v4++) {
        func_020d1164(v1, 2, (u16) v4);
    }
    data_ov010_0215ba80 = (struct Unkov010_0215ba80 *) func_ov010_0215b7a4((s32 *) v1);
    func_020042d8((struct Unk02004270Z *) v2);
    DC_StoreAll();
    GX_LoadBGPltt(((struct Unkov010_0215b7a4Y *) data_ov010_0215ba80)->mUnk_6018, 0, 0x20);
    func_0206b4ac(((struct Unkov010_0215b7a4Y *) data_ov010_0215ba80)->mUnk_18, 0, 0x6000);
    func_0206b7ec(((struct Unkov010_0215b7a4Y *) data_ov010_0215ba80)->mUnk_6038, 0, 0x600);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020058f0();
}

static inline u32 func_ov010_0215b37c_inline2(s32 a0) {
    return ~(0xf << a0);
}

static inline u32 func_ov010_0215b37c_inline3(s32 a0) {
    return ((struct Unkov010_0215b7a4Y *) data_ov010_0215ba80)->mUnk_18[a0];
}

static inline void func_ov010_0215b37c_inline(s32 a0, s32 a1) {
    u32 v3;
    u32 v2;

    v3 = a0 >> 3;
    v2 = a0 & 7;
    ((struct Unkov010_0215b7a4Y *) data_ov010_0215ba80)->mUnk_18[((a1 >> 3) << 8) + (v3 << 3) + (a1 & 7)] =
        (func_ov010_0215b37c_inline3(((a1 >> 3) << 8) + (v3 << 3) + (a1 & 7)) & func_ov010_0215b37c_inline2(v2 << 2)) |
        (((struct Unkov010_0215b7a4Y *) data_ov010_0215ba80)->mUnk_14 << (v2 << 2));
}

void func_ov010_0215b37c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 i;
    s32 j;

    v1 = data_ov010_0215ba80->mUnk_10;
    v2 = data_ov010_0215ba80->mUnk_08;
    v3 = data_ov010_0215ba80->mUnk_0c;
    v4 = v2 + v1;
    v2 = v2 + v3;
    v5 = a0 - (v2 >> 1);
    v6 = a0 + (v2 >> 1);
    v7 = a1 - (v4 >> 1);
    v8 = a1 + (v4 >> 1);
    if ((v1 & 1) == 0 && v6 > v5) {
        v6--;
    } else if (v6 < v5) {
        v5 = a0;
        v6 = a0;
    }
    if ((v3 & 1) == 0 && v7 < v8) {
        v8--;
    } else if (v7 > v8) {
        v8 = a1;
        v7 = a1;
    }
    if (v5 < 0) {
        v5 = 0;
    }
    if (v6 > 0xff) {
        v6 = 0xff;
    }
    if (v7 < 0) {
        v7 = 0;
    }
    if (v8 > 0xbf) {
        v8 = 0xbf;
    }
    if (a2 != 0) {
        for (i = v5; i <= v6; i++) {
            for (j = v7; j <= v8; j++) {
                func_ov010_0215b37c_inline(i, j);
            }
        }
    } else {
        for (i = v5; i <= v6; i++) {
            v9 = a4 != 0 ? v7 : v8;
            func_ov010_0215b37c_inline(i, v9);
        }
        for (j = v7; j <= v8; j++) {
            v10 = a3 != 0 ? v5 : v6;
            func_ov010_0215b37c_inline(v10, j);
        }
    }
}
