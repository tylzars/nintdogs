#include "main/code_020f8248.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e67e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ee564.h"
#include "main/code_020ef118.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020faa90.h"
#include "main/code_020fadd4.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103da8.h"
#include "main/code_021049f0.h"
#include "screen_data_unpack.h"
#include "main/code_020f7694.h"

u8 data_02144e2c[16] = "/script.bnbl";
u8 data_02144e3c[16] = "/script.bncl";
u8 data_02144e4c[20] = "/script.nce.bncd";
u8 data_02144e60[16] = "/script.NCLR";
u8 data_02144e70[16] = "/script.NCLR";
u8 data_02144e80[16] = "/bg_script.NCGR";
#pragma explicit_zero_data on
#pragma explicit_zero_data off
u8 data_02144e94[16] = "/bg_script.NSCR";

struct Unk02145f98B data_02144df8 = {0,
                                     'Test',
                                     'Live',
                                     (s32(*)()) func_020f8248,
                                     (s32(*)()) func_020f8244,
                                     (s32(*)()) func_020f8240,
                                     (s32(*)()) func_020f7c7c,
                                     (s32(*)()) func_020f7c78,
                                     (s32(*)()) func_020f7c74,
                                     (s32(*)()) func_020f7c5c,
                                     (s32(*)()) func_020f7c24,
                                     (s32(*)()) func_020f7c18,
                                     (s32(*)()) func_020f7be8};

void func_020f8e28(s32 a0, s32 a1) {
    struct Unk0215a028 *v1;
    s32 v2;
    struct Unk020f8d5c *v3;
    struct Unk020f8f04B *v4;

    if (data_02159eb4->mUnk_a8 == 6 && data_0215a008->mUnk_00 != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mUnk_1000.mUnk_d1c = 0xe;
    func_020fb044(9);
    v1 = data_02159eb4;
    if (v1->mUnk_b8 == 2) {
        v1->mUnk_1000.mUnk_d0c.mUnk_00 = 2;
        v2 = v1->mUnk_1000.mUnk_d0c.mUnk_00;
        v3 = &v1->mUnk_1000.mUnk_d0c;
        if (v2 != 4) {
            v3->mUnk_04 = v2;
        }
    }
    func_020f4bfc();
    v4 = &data_0215a008->mUnk_160;
    v4->mUnk_04 = a0;
    v4->mUnk_18 = a1;
    v4->mUnk_1c = func_020ed5e4(0, 0, 0x1af6, 0);
    v4->mUnk_20 = 1;
}

void func_020f8d5c(void) {
    struct Unk0215a028 *v1;
    s32 v2;
    struct Unk020f8d5c *v3;
    struct Unk020f8f04B *v4;

    if (data_02159eb4->mUnk_a8 == 6 && data_0215a008->mUnk_00 != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mUnk_1000.mUnk_d1c = 0x13;
    func_020fb044(9);
    v1 = data_02159eb4;
    if (v1->mUnk_b8 == 2) {
        v1->mUnk_1000.mUnk_d0c.mUnk_00 = 3;
        v2 = v1->mUnk_1000.mUnk_d0c.mUnk_00;
        v3 = &v1->mUnk_1000.mUnk_d0c;
        if (v2 != 4) {
            v3->mUnk_04 = v2;
        }
    }
    func_020f4bfc();
    v4 = &data_0215a008->mUnk_160;
    v4->mUnk_1c = func_020ed5e4(0, 0, 0x1af7, 0);
    v4->mUnk_20 = 1;
}

static inline s16 func_020f8ca0_inline(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_12;
    }
    return 0;
}

static inline s16 func_020f8ca0_inline2(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_14;
    }
    return 0;
}

static inline s16 func_020f8ca0_inline3(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_16;
    }
    return 0;
}

static inline s16 func_020f8ca0_inline4(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_10;
    }
    return 0;
}

void func_020f8ca0(void) {
    struct Unk020f8ca0 *v8;
    struct Unk0215a008 *v7;
    s32 v6;
    u32 v5;
    u32 v4;
    u32 v3;
    struct Unk020f6d34 *v1;

    v1 = data_02159e74->mUnk_34;
    v3 = func_020f8ca0_inline(v1);
    v4 = func_020f8ca0_inline2(v1);
    v5 = func_020f8ca0_inline3(v1);
    v6 = func_020f8ca0_inline4(v1);
    if (data_02159eb4->mUnk_a8 != 6) {
        return;
    }
    v7 = data_0215a008;
    v7->mUnk_184.mUnk_00 = v3 / 0xa;
    v8 = &v7->mUnk_184;
    v8->mUnk_04 = v4 / 0xa;
    v8->mUnk_08 = v5 / 0xa;
    v8->mUnk_0c = v6;
    func_020fb044(0xa);
}

s32 func_020f8c88(void) {
    return data_02159eb4->mUnk_11164;
}

s32 func_020f8c70(void) {
    return data_02159eb4->mUnk_11168;
}

void func_020f8c2c(s32 a0, s32 a1, s32 a2) {
    struct Unk020f9c9c *v1;
    struct Unk020f8c2c *v2;

    v1 = &data_02159eb4->mUnk_c4;
    v2 = &v1->mUnk_254;
    if (v1->mUnk_268.mUnk_00 != 0) {
        return;
    }
    v2->mUnk_00 = 1;
    v2->mUnk_04 = 0x1e;
    v2->mUnk_08 = a0;
    v2->mUnk_0c = a1;
    v2->mUnk_10 = a2;
}

void func_020f8c04(void) {
    struct Unk020f9c9c *v1;
    s32 *w1;

    v1 = &data_02159eb4->mUnk_c4;
    w1 = (s32 *) (void *) ((s32) v1 + 0x268);
    w1[0] = 1;
    w1[1] = 0x1e;
}

void func_020f8bb8(s32 a0) {
    data_02159eb4->mUnk_1000.mUnk_d1c = 2;
    if (data_02159eb4->mUnk_b8 == 2) {
        data_0215a008->mUnk_48 = 1;
    }
    data_02159eb4->mUnk_11168 = a0;
}

void func_020f8b98(void) {
    struct Unk020f9c9c *v1;

    v1 = &data_02159eb4->mUnk_c4;
    v1->mUnk_254.mUnk_00 = 0;
    v1->mUnk_268.mUnk_00 = 0;
}

void func_020f8b70(s32 a0) {
    if (data_02159eb4->mUnk_b8 == 2) {
        data_0215a008->mUnk_48 = a0;
    }
}

void func_020f8b08(void) {
    s32 v1;

    v1 = func_020fad44();
    switch (v1) {
        default:
            return;
        case 2:
            data_02159eb4->mUnk_1000.mUnk_d1c = 0x12;
            return;
        case 1:
            data_02159eb4->mUnk_1000.mUnk_d1c = 0xd;
            return;
    }
}

s32 func_020f8ae8(void) {
    s32 v1;
    struct Unk0215a028 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_c4.mUnk_24;
    }
    return v1;
}

void func_020f8ad8(void) {
    func_020eea98(4);
}

void func_020f8ac8(void) {
    func_020eea98(0xa);
}

void func_020f8ab8(void) {
    func_020eea98(0xb);
}

void func_020f8a7c(void) {
    if (data_02159eb4->mUnk_b8 == 3) {
        return;
    }
    func_020eea98(3);
}

void func_020f8a40(void) {
    if (data_02159eb4->mUnk_b8 == 5) {
        return;
    }
    func_020eea98(5);
}

void func_020f8a18(void) {
    data_02159eb4->mUnk_1000.mUnk_ce0 = 0;
    data_02159eb4->mUnk_48c0 = 0;
}

void func_020f8a08(void) {
    func_020eea98(6);
}

void func_020f89e4(void) {
    data_02159eb4->mUnk_48c4 = 0;
    func_020ef498();
}

void func_020f89d4(void) {
    func_020eea98(0x16);
}

void func_020f89b0(void) {
    data_02159eb4->mUnk_1000.mUnk_d70 = -1;
    func_02104630();
}

void func_020f8928(s32 a0, s32 a1) {
    s32 v1;

    v1 = data_02159eb4->mUnk_1000.mUnk_cf0;
    if (a0 == 4 && v1 != 1) {
        func_020eea98(0xc);
        data_02159eb4->mUnk_1000.mUnk_d44 = a1;
        return;
    }
    func_020eea98(7);
    data_02159eb4->mUnk_1000.mUnk_cec = a0;
    data_02159eb4->mUnk_1000.mUnk_cf4 = a1;
}

void func_020f8904(s32 a0, s32 a1) {
    data_02159eb4->mUnk_4000.mUnk_8b4 = a0;
    data_02159eb4->mUnk_4000.mUnk_8b6 = a1;
}

void func_020f88f4(void) {
    func_020eea98(0xf);
}

void func_020f88e4(void) {
    func_020eea98(0x11);
}

void func_020f88b8(s32 a0) {
    func_020eea98(0x14);
    data_02159eb4->mUnk_1000.mUnk_d6c = a0;
}

void func_020f888c(s32 a0) {
    func_020eea98(0x1e);
    data_02159eb4->mUnk_1dc8 = a0;
}

void func_020f8860(s32 a0) {
    func_020eea98(0x1f);
    data_02159eb4->mUnk_1dd0 = a0;
}

void func_020f8850(void) {
    func_020eea98(0xd);
}

void func_020f87f4(void) {
    struct Unk020f87f4Y *v1;
    struct Unk020f87f4X *v4;
    struct Unk020f87f4Y *v2;
    struct Unk020f87f4Z *v3;

    v1 = (struct Unk020f87f4Y *) data_02159eb4;
    if (v1->mUnk_b8 != 0xd) {
        return;
    }
    v4 = &v1->mUnk_1d48;
    v4->mUnk_00 = 1;
    v4->mUnk_04 = -1;
    v2 = (struct Unk020f87f4Y *) data_02159eb4;
    v3 = &v2->mUnk_5028;
    if (v2->mUnk_5028.mUnk_00 != 0) {
        v3->mUnk_04 = 1;
    }
}

void func_020f87e4(void) {
    func_020eea98(0xe);
}

s32 func_020f87c0(void) {
    s32 v1;
    struct Unk0215a028 *v2;

    v1 = -1;
    v2 = data_02159eb4;
    if (v2->mUnk_b8 == 0xd) {
        v1 = v2->mUnk_1000.mUnk_d4c;
    }
    return v1;
}

struct Unk020f858c *func_020f8794(s32 a0) {
    struct Unk020f858c *v1;

    func_020eea98(2);
    v1 = &data_02159eb4->mUnk_1000;
    v1->mUnk_d14 = a0;
    return v1;
}

void func_020f877c(s32 a0) {
    data_02159eb4->mUnk_1000.mUnk_d14 = a0;
}

s32 func_020f875c(void) {
    s32 v1;
    struct Unk0215a028 *v2;

    v1 = 1;
    v2 = data_02159eb4;
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_c4.mUnk_18;
    }
    return v1;
}

void func_020f8720(void) {
    if (data_02159eb4->mUnk_b8 != 2) {
        return;
    }
    func_020eea98(1);
}

s32 func_020f8700(void) {
    s32 v1;

    v1 = 0;
    if (data_02159eb4->mUnk_b8 == 1) {
        v1 = 1;
    }
    return v1;
}

s32 func_020f86dc(void) {
    s32 v1;
    struct Unk0215a028 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_1000.mUnk_d18;
    }
    return v1;
}

struct Unk020f858c *func_020f8690(s32 a0) {
    struct Unk020f858c *v1;
    struct Unk020f858c *v2;

    if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
        v1 = &data_02159eb4->mUnk_1000;
        v1->mUnk_d14 = 0xa;
        return v1;
    }
    v2 = &data_02159eb4->mUnk_1000;
    v2->mUnk_d14 = 0xc;
    return v2;
}

void func_020f8680(void) {
    func_020eea98(4);
}

s32 func_020f8674(void) {
    return func_02104ec4();
}

void func_020f8664(void) {
    func_020eea98(4);
}

void func_020f860c(void) {
    s32 v1;

    if (!data_02159eb4) {
        return;
    }
    func_02102c14(3, 0, 1);
    v1 = func_020cef48();
    data_02159eb4->mUnk_11158 = v1;
    func_020f4084(v1);
}

void func_020f85c8(void) {
    if (!data_02159eb4) {
        return;
    }
    func_020f3fb0();
    func_02102c14(3, 0, 0);
}

struct Unk020f858c *func_020f858c(s32 a0) {
    struct Unk020f858c *v1;

    func_020eea98(0x17);
    data_02159eb4->mUnk_1000.mUnk_d84.mUnk_00 = a0;
    v1 = &data_02159eb4->mUnk_1000;
    v1->mUnk_d9c = 0;
    return v1;
}

struct Unk020f858c *func_020f8540(s32 a0) {
    struct Unk020f858c *v1;

    func_020eea98(0x17);
    data_02159eb4->mUnk_1000.mUnk_d84.mUnk_00 = 2;
    data_02159eb4->mUnk_1000.mUnk_d9c = 0;
    v1 = &data_02159eb4->mUnk_1000;
    v1->mUnk_d84.mUnk_04 = a0;
    return v1;
}

struct Unk020f858c *func_020f84f0(void) {
    struct Unk020f858c *v1;

    func_020eea98(0x17);
    data_02159eb4->mUnk_1000.mUnk_d84.mUnk_00 = 1;
    data_02159eb4->mUnk_1000.mUnk_d9c = 0;
    v1 = &data_02159eb4->mUnk_1000;
    v1->mUnk_d94 = 1;
    return v1;
}

struct Unk020f858c *func_020f84bc(void) {
    struct Unk020f858c *v1;

    func_020eea98(0x18);
    v1 = &data_02159eb4->mUnk_1000;
    v1->mUnk_d9c = 0;
    return v1;
}

void func_020f8490(s32 a0) {
    func_020eea98(0x19);
    data_02159eb4->mUnk_1da4 = a0;
}

void func_020f8480(void) {
    func_020eea98(0x1a);
}

void func_020f8470(void) {
    func_020eea98(0x1b);
}

void func_020f8460(void) {
    func_020eea98(0x1c);
}

void func_020f8450(void) {
    func_020eea98(0x1d);
}

void func_020f8424(s32 a0) {
    func_020eea98(0x20);
    data_02159eb4->mUnk_1dd4 = a0;
}

void func_020f8414(void) {
    func_020eea98(0x21);
}

s32 func_020f83fc(s32 a0) {
    data_02159eb4->mUnk_1000.mUnk_cf0 = a0;
    return a0;
}

void func_020f8248(struct Unk020f8248Z *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    Unk02085d14 *v5;

    func_020ff1b4(9);
    func_020f9a28();
    v1 = func_020ff0dc(9, data_02144e2c);
    v2 = func_020ff0dc(9, data_02144e3c);
    v3 = func_020ff0dc(9, data_02144e4c);
    v4 = func_020ff0dc(9, data_02144e60);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
    func_021032f0(2, v4);
    func_02102640();
    func_02102c14(2, 3, 1);
    func_02102c14(2, 4, 1);
    func_02102df4(2, 3, 0, 0);
    func_02102df4(2, 4, 0, 0);
    func_020f2774();
    v5 = func_021032b0(2);
    func_020f2314(0, v5, func_021032d0(2), 4, 0);
    func_020fa340();
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(9, data_02144e70, data_02144e80, (u8 *) "", data_02144e94);
    func_020fa2b0(1);
    func_020ed59c(2, 2, 5);
    a0->mUnk_00 = 0;
    a0->mUnk_0c = 0x1f4;
    a0->mUnk_0e = 0;
    a0->mUnk_1c10 = 0;
    a0->mUnk_1c16 = 0;
    a0->mUnk_1c14 = 0;
}
