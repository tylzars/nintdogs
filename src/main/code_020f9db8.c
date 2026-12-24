#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f4f70.h"
#include "code_02070c3c.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9bd4.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f66a4.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

s32 func_020fad44(void) {
    s32 v1;
    struct Unk0215a028 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_1d0c.mUnk_00;
    }
    return v1;
}

s32 func_020fad20(void) {
    s32 v1;
    struct Unk0215a028 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_1d0c.mUnk_04;
    }
    return v1;
}

u16 data_02144ea4[6] = {3, 4, 5, 6, 0xffff};

void func_020fac74(struct Unk020f4f70 *a0) {
    u16 *v3;
    struct Unk020ecc60 *v4;
    s32 v2;
    s32 v5;
    s32 v6;
    struct Unk020ecc60 *v1;
    s32 v7;

    v1 = &a0->mUnk_f0;
    v2 = 0;
    do {
        v2++;
        v1->mUnk_04 = 0xffff;
        v1++;
    } while (v2 < 0x14);
    v3 = data_02144ea4;
    v4 = &a0->mUnk_f0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *v3;
        if (v7 == 0xffff) {
            break;
        }
        func_020ecc60(2, v4, v7, 0x100, v6);
        v5++;
        v4++;
        v3++;
    } while (v5 < 0x14);
    a0->mUnk_00 = 0;
    func_020ece5c(2, &a0->mUnk_f0, a0->mUnk_00, 0x10);
}

void func_020faae0(struct Unk020f4f70 *a0) {
    struct Unk020f9f54 *v1;
    s32 v2;
    s32 v3;

    v1 = &a0->mUnk_1c48;
    if (a0->mUnk_0c.mUnk_0c == 0) {
        return;
    }
    if (a0->mUnk_230 == 0 && data_02159e74->mUnk_04->mUnk_02 <= 0) {
        v2 = v1->mUnk_0c;
        if (v2 == 0xe) {
            return;
        }
        if (v2 == 0xf) {
            return;
        }
        func_020f4f70(a0, 0xe);
        return;
    }
    v3 = v1->mUnk_0c - 9;
    switch (v3) {
        case 0:
            if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
                v1->mUnk_0c = 0xd;
                return;
            }
            if (a0->mUnk_23c != 0) {
                return;
            }
            a0->mUnk_23c = 1;
            func_020f4f70(a0, 0xc);
            return;
        case 4:
            if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
                return;
            }
            func_020f4f70(a0, 0xe);
            return;
        case 3:
            func_020f4f70(a0, 0xe);
            return;
        case 1:
            func_020f4f70(a0, 0xb);
            return;
        case 2:
            v1->mUnk_0c = 0;
            a0->mUnk_230 = 0;
            return;
        default:
            v1->mUnk_0c = 0;
            return;
        case 5:
            return;
    }
}

static inline struct Unk020f4f70 *func_020faabc_inline(struct Unk0215a028 *a0) {
    return (struct Unk020f4f70 *) a0->mUnk_c4;
}

s32 func_020faabc(void) {
    return (s16) (func_020faabc_inline(data_02159eb4)->mUnk_270 - 1);
}

void func_020faa90(s32 a0) {
    struct Unk0215a028 *v1;
    struct Unk020f4f70 *v2;

    v1 = data_02159eb4;
    v2 = func_020faabc_inline(v1);
    if (v1->mUnk_b8 == 2) {
        v2->mUnk_270 = 1;
        v2->mUnk_272 = a0;
    }
}

void func_020fa374(struct Unk020f4f70 *a0) {
    struct Unk0215a008 *v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    struct Unk020f8c2c *v5;
    struct Unk020fa374 *v4;
    s32 v3;
    s32 v2;
    struct Unk020f9f54 *v1;

    v1 = &a0->mUnk_1c48;
    v2 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    a0->mUnk_274 = v2 / 0x3c;
    if (a0->mUnk_240 != 0 && a0->mUnk_274 <= 0) {
        v3 = v1->mUnk_00;
        if (v3 == 3) {
            v1->mUnk_10 = 0x17;
            a0->mUnk_240 = 0;
        } else if ((u32) (v3 - 1) <= 1) {
            v1->mUnk_10 = 5;
            func_020fb044(3);
            func_020f4ea0();
            a0->mUnk_240 = 0;
        }
    }
    v4 = &a0->mUnk_268;
    if (a0->mUnk_268.mUnk_00 != 0 && (v4->mUnk_04 = v4->mUnk_04 - 1) <= 0) {
        func_020f8b70(3);
        v4->mUnk_00 = 0;
    }
    v5 = &a0->mUnk_254;
    if (a0->mUnk_254.mUnk_00 != 0 && (v5->mUnk_04 = v5->mUnk_04 - 1) <= 0) {
        func_020f9c9c();
        v5->mUnk_00 = 0;
    }
    v6 = v1->mUnk_10;
    switch (v6) {
        case 1:
            v7 = a0->mUnk_244;
            a0->mUnk_244 = v7 + 1;
            if (v7 < 0x12c) {
                return;
            }
            if (v7 < 0x258) {
                func_020f4f70(a0, 0x15);
                return;
            }
            if (v7 < 0x384) {
                func_020f4f70(a0, 0x16);
                return;
            }
            if (v7 < 0x4b0) {
                func_020f4f70(a0, 0x17);
                return;
            }
            if (v7 < 0x5dc) {
                func_020f4f70(a0, 0x18);
                return;
            }
            if (v7 >= 0x708) {
                return;
            }
            func_020f4f70(a0, 0x19);
            return;
        case 2:
            func_020f4f70(a0, 0);
            v1->mUnk_10 = 3;
            return;
        case 3:
            func_020f4f70(a0, 0x1a);
            v1->mUnk_10 = 4;
            return;
        case 4:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 5:
            func_020f4f70(a0, 0x1e);
            v1->mUnk_10 = 7;
            return;
        case 6:
            v8 = v1->mUnk_00;
            if (v8 == 4) {
                v1->mUnk_10 = 7;
                return;
            }
            if (v8 == 1) {
                func_020f4f70(a0, 0x1c);
            } else if (v8 == 2) {
                func_020f4f70(a0, 0x24);
            }
            v1->mUnk_10 = 7;
            a0->mUnk_24c = 0;
            return;
        case 7:
            v1->mUnk_00 = 4;
            return;
        case 8:
            func_020f4f70(a0, 0x14);
            a0->mUnk_240 = 1;
            v1->mUnk_10 = 9;
            return;
        case 9:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0xa:
            func_020f4f70(a0, 0x1b);
            v1->mUnk_10 = 0xb;
            if (a0->mUnk_270 < a0->mUnk_272) {
                func_020f8b70(2);
            }
            a0->mUnk_270 = a0->mUnk_270 + 1;
            return;
        case 0xb:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            if (a0->mUnk_270 <= a0->mUnk_272) {
                v1->mUnk_10 = 0xc;
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0xc:
            if (a0->mUnk_274 >= 4) {
                func_020f4f70(a0, 0x1d);
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0xd:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            func_020f4f70(a0, 0x1c);
            v1->mUnk_10 = 7;
            return;
        case 0xe:
            func_020f4f70(a0, 0x14);
            a0->mUnk_240 = 1;
            if (a0->mUnk_0c.mUnk_0c != 0) {
                a0->mUnk_1c48.mUnk_10 = 1;
                a0->mUnk_244 = 0;
            }
            return;
        case 0xf:
            func_020f4f70(a0, 0x1f);
            a0->mUnk_248 = 0;
            v1->mUnk_10 = 0x10;
            return;
        case 0x10:
            v9 = a0->mUnk_248;
            a0->mUnk_248 = v9 + 1;
            if ((u32) v9 >= (u32) (data_0215a008->mUnk_160.mUnk_18 * 0x3c)) {
                return;
            }
            if (v9 < 0x136) {
                return;
            }
            if (v9 < 0x262) {
                func_020f4f70(a0, 0x20);
                return;
            }
            if (v9 < 0x38e) {
                func_020f4f70(a0, 0x21);
                return;
            }
            if (v9 >= 0x4ba) {
                return;
            }
            func_020f4f70(a0, 0x22);
            return;
        case 0x11:
            func_020f4f70(a0, 0x23);
            return;
        case 0x12:
            func_020f4f70(a0, 0x24);
            v1->mUnk_10 = 7;
            return;
        case 0x13:
            a0->mUnk_240 = 1;
            func_020f4f70(a0, 0x14);
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0x14:
            func_020f4f70(a0, 0x25);
            v1->mUnk_10 = 0x15;
            return;
        case 0x15:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            if (a0->mUnk_274 >= 4) {
                func_020f4f70(a0, 0x1d);
            }
            v1->mUnk_10 = 0x16;
            return;
        case 0x17:
            a0->mUnk_240 = 0;
            func_020f4f70(a0, 0x26);
            func_020fb044(3);
            func_020f4b5c();
            v1->mUnk_10 = 0x18;
            return;
        case 0x18:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            v1->mUnk_10 = 0x19;
            a0->mUnk_250 = 0x5a;
            func_020f4bec();
            func_020fb008();
            return;
        case 0x19:
            v10 = a0->mUnk_250;
            if (v10 > 0) {
                a0->mUnk_250 = v10 - 1;
                return;
            }
            v1->mUnk_10 = 0x1a;
            func_020f8ca0();
            return;
        case 0x1a:
            v11 = data_0215a008;
            if (v11->mUnk_00 != 0xa) {
                return;
            }
            if (v11->mUnk_08 != 3) {
                return;
            }
            func_020f4f70(a0, 0x27);
            return;
        case 0:
        case 0x16:
        default:
            return;
    }
}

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
    volatile u16 b4;
    volatile u16 b6;

    v1 = data_02159eb4;
    v2 = &a0->mUnk_1c48;
    if (v1->mUnk_a8 == 6) {
        v1->mUnk_483c = 0x2000;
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
    b4 = 0;
    MIi_CpuClear16(b4, &a0->mUnk_254, 0x14);
    b6 = 0;
    MIi_CpuClear16(b6, &a0->mUnk_268, 8);
    v3 = 0;
    if (v2->mUnk_0c != v2->mUnk_08) {
        v3 = 1;
    }
    if (v3 != 0) {
        v4 = func_020ff0dc(9, "/script.bnbl");
        v5 = func_020ff0dc(9, "/script.bncl");
        v6 = func_020ff0dc(9, "/script.nce.bncd");
        v7 = func_020ff0dc(9, "/script.NCLR");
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
        func_020ed458(9, "/script.NCLR", "/bg_script.NCGR", "", "/bg_script.NSCR");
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

void func_020f9e70(struct Unk020f4f70 *a0) {
    a0->mUnk_00 = 0;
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

void func_020f9e18(struct Unk020f4f70 *a0) {
    a0->mUnk_00 = 0x10;
}

void func_020f9db8(struct Unk020f4f70 *a0) {
    s32 v1;

    a0->mUnk_00 = a0->mUnk_00 - 1;
    v1 = a0->mUnk_00;
    if (v1 < 0) {
        data_02159eb4->mUnk_4868 = 1;
        return;
    }
    func_020ece5c(2, &a0->mUnk_f0, v1, 0x10);
}
