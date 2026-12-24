#include "main/code_020f9bd4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f48ec.h"
#include "main/code_020f4f70.h"
#include "main/code_020f66a4.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fa374.h"
#include "main/code_020faa90.h"
#include "main/code_020fadd4.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

#pragma explicit_zero_data on
#pragma explicit_zero_data reset

struct Unk02145f98B data_02144eb0 = {0,
                                     'pt@@',
                                     'Scri',
                                     (s32(*)()) func_020f9f54,
                                     (s32(*)()) func_020f9f34,
                                     (s32(*)()) func_020f9f30,
                                     (s32(*)()) func_020f9e90,
                                     (s32(*)()) func_020f9e8c,
                                     (s32(*)()) func_020f9e88,
                                     (s32(*)()) func_020f9e70,
                                     (s32(*)()) func_020f9e24,
                                     (s32(*)()) func_020f9e18,
                                     (s32(*)()) func_020f9db8};

void func_020fa340(void) {
    s32 v1;

    v1 = func_020f21e4(0, 4);
    func_020f2664(v1, 0);
    func_020f2254(0, v1, 0xe);
}

void func_020fa2b0(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        func_02102c14(2, (u16) (v1 + 5), v2);
        v1++;
    } while (v1 < 2);
    switch (a0) {
        default:
            return;
        case 1:
            func_02102c14(2, 5, 1);
            return;
        case 2:
            func_02102c14(2, 6, 1);
            return;
    }
}

void func_020f9f54(struct Unk020f4f70 *a0) {
    struct Unk0215a028 *v1;
    s32 v3;
    NNSG2dBinaryFileHeader *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    Unk02085d14 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk020f9f54 *v2;
    s32 v13;
    s32 v14;
    u8 b4[2];
    u8 b6[2];

    v1 = data_02159eb4;
    v2 = &a0->mUnk_1c48;
    if (v1->mUnk_a8 == 6) {
        v1->mUnk_4000.mUnk_83c = 0x2000;
    }
    func_020ff1b4(9);
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_230 = 0;
    a0->mUnk_234 = 0;
    a0->mUnk_238 = 0;
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0;
    a0->mUnk_248 = 0;
    a0->mUnk_24c = 0;
    a0->mUnk_250 = 0;
    a0->mUnk_23c = 0;
    *(u16 *) b4 = 0;
    MIi_CpuClear16(*(u16 *) b4, &a0->mUnk_254, 0x14);
    *(u16 *) b6 = 0;
    MIi_CpuClear16(*(u16 *) b6, &a0->mUnk_268, 8);
    v3 = 0;
    if (v2->mUnk_0c != v2->mUnk_08) {
        v3 = 1;
    }
    if (v3 != 0) {
        v4 = func_020ff0dc(9, (u8 *) "/script.bnbl");
        v5 = func_020ff0dc(9, (u8 *) "/script.bncl");
        v6 = func_020ff0dc(9, (u8 *) "/script.nce.bncd");
        v7 = func_020ff0dc(9, (u8 *) "/script.NCLR");
        func_0210350c(2, v4);
        func_02103540(2, v5);
        func_0210334c(2, v6);
        func_021032f0(2, v7);
    }
    func_02102c14(2, 3, 0);
    func_02102c14(2, 4, 0);
    func_020f2774();
    v8 = func_021032b0(2);
    func_020f2314(0, v8, func_021032d0(2), 4, 0);
    v9 = func_020f21e4(0, 4);
    func_020f2664(v9, 0);
    func_020f2254(0, v9, 0xe);
    v10 = 0;
    if (v2->mUnk_0c != v2->mUnk_08) {
        v10 = 1;
    }
    if (v10 != 0) {
        data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
        data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
        func_020ed458(9, (u8 *) "/script.NCLR", (u8 *) "/bg_script.NCGR", (u8 *) "", (u8 *) "/bg_script.NSCR");
    }
    v11 = a0->mUnk_08;
    v12 = 0;
    v13 = 0;
    do {
        func_02102c14(2, (u16) (v12 + 5), v13);
        v12++;
    } while (v12 < 2);
    switch (v11) {
        case 1:
            func_02102c14(2, 5, 1);
            break;
        case 2:
            func_02102c14(2, 6, 1);
            break;
    }
    func_020fac74(a0);
    v14 = v2->mUnk_08;
    switch (v14) {
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xe:
        case 0xf:
            func_020ed59c(2, 2, 4);
            break;
        case 0x10:
        case 0x11:
        case 0x12:
            func_020ed59c(2, 2, 6);
            break;
        case 0x13:
            func_020ed59c(2, 2, 5);
            break;
        case 0x14:
            func_020f909c();
            break;
    }
    func_020f69e0(&a0->mUnk_0c);
    func_020f4f70(a0, v2->mUnk_08);
    v2->mUnk_08 = 0;
    func_020f98f8(0);
}

void func_020f9f34(struct Unk020f4f70 *a0) {
    s32 v1;
    struct Unk020f9f54 *v2;

    v1 = a0->mUnk_1c48.mUnk_00;
    v2 = &a0->mUnk_1c48;
    if (v1 != 4) {
        v2->mUnk_04 = v1;
    }
}

void func_020f9f30(void) {}

void func_020f9e90(struct Unk020f4f70 *a0) {
    struct Unk020f9f54 *v1;
    s32 v2;
    s32 v3;

    v1 = &a0->mUnk_1c48;
    v2 = v1->mUnk_08;
    if (v2 != 0) {
        func_020f4f70(a0, v2);
        v1->mUnk_08 = 0;
    }
    func_020f66a4(&a0->mUnk_0c);
    v3 = data_02159eb4->mUnk_a8;
    switch (v3) {
        case 5:
            func_020faae0(a0);
            return;
        case 6:
            func_020fa374(a0);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_020f9e8c(void) {}

void func_020f9e88(void) {}

void func_020f9e70(s32 *a0) {
    *a0 = 0;
    func_02003d80(0x10);
}

void func_020f9e24(struct Unk020f4f70 *a0) {
    s32 v1;

    a0->mUnk_00 = a0->mUnk_00 + 1;
    v1 = a0->mUnk_00;
    if (v1 > 0x10) {
        func_020edc34();
        return;
    }
    func_020ece5c(2, &a0->mUnk_f0, v1, 0x10);
}

void func_020f9e18(s32 *a0) {
    *a0 = 0x10;
}

void func_020f9db8(struct Unk020f4f70 *a0) {
    s32 v1;

    a0->mUnk_00 = a0->mUnk_00 - 1;
    v1 = a0->mUnk_00;
    if (v1 < 0) {
        data_02159eb4->mUnk_4000.mUnk_868 = 1;
        return;
    }
    func_020ece5c(2, &a0->mUnk_f0, v1, 0x10);
}

void func_020f9c9c(void) {
    struct Unk0215a028 *v1;
    struct Unk020f9c9c *v2;
    struct Unk020f8c2c *v3;
    s32 v4;
    s32 v5;

    v1 = data_02159eb4;
    v2 = &v1->mUnk_c4;
    v3 = &v2->mUnk_254;
    if (v2->mUnk_240 == 0) {
        return;
    }
    v4 = v3->mUnk_10;
    v1->mUnk_11164 = v3->mUnk_0c;
    data_02159eb4->mUnk_11168 = v4;
    v5 = v3->mUnk_08;
    switch (v5) {
        default:
            return;
        case 0:
            func_020f877c(0x1b);
            data_02159eb4->mUnk_1000.mUnk_d1c = 0xa;
            return;
        case 1:
            func_020f877c(0x1f);
            data_02159eb4->mUnk_1000.mUnk_d1c = 0xf;
            func_020f4b4c();
            return;
        case 2:
            func_020f877c(0x25);
            data_02159eb4->mUnk_1000.mUnk_d1c = 0x14;
            if ((u32) func_020f8c88() < 4) {
                func_020f8b70(2);
                return;
            }
            func_020f8b70(3);
            return;
    }
}

s32 func_020f9c7c(void) {
    return data_02159eb4->mUnk_b8 == 0xa;
}

void func_020f9c6c(void) {
    func_020eea98(0x22);
}

void func_020f9bd4(s32 a0) {
    s32 v1;

    v1 = data_02159eb4->mUnk_b8;
    if (v1 != 2 && v1 != 0x25) {
        return;
    }
    if (a0 != 0) {
        if (data_0215a008->mUnk_00 == 0xd) {
            return;
        }
        func_020fb044(0xd);
        return;
    }
    if (data_0215a008->mUnk_00 != 0xd) {
        return;
    }
    func_020fb008();
}
