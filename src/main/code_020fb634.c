#include "main/code_020fb634.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"

struct Unk02144f7cB data_02145068 = {(s32(*)()) func_020fb6e4, (s32(*)()) func_020fb6e0, (s32(*)()) func_020fb6dc,
                                     (s32(*)()) func_020fb66c, (s32(*)()) func_020fb668, (s32(*)()) func_020fb650,
                                     (s32(*)()) func_020fb64c, (s32(*)()) func_020fb634};

void func_020fb770(struct Unk020fb66c *a0) {
    struct Unk020fb770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v1 = &a0->mUnk_144;
    v2 = 0;
    v3 = 0;
    do {
        func_02102c14(v3, (u16) v2, v3);
        v2++;
    } while (v2 < 0xa);
    v4 = 0;
    v5 = 0;
    do {
        func_02102c14(v5, (u16) (v4 + 0xa), v5);
        v4++;
    } while (v4 < 0xa);
    v6 = 0;
    v7 = 0;
    do {
        func_02102c14(v7, (u16) (v6 + 0x1b), 1);
        v6++;
    } while (v6 < 3);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        func_02102c14(v9, (u16) (v8 + 0x20), 1);
        func_02102c14(v10, (u16) (v8 + 0x14), v10);
        v8++;
    } while (v8 < 3);
    v11 = 0;
    v12 = 0;
    do {
        func_02102c14(v12, (u16) (v11 + 0x23), 1);
        v11++;
    } while (v11 < 3);
    if (a0->mUnk_a4 == 0xa) {
        func_02102c14(0, 0x1e, 1);
        func_02102c14(0, 0x1f, 0);
    } else {
        func_02102c14(0, 0x1e, 0);
        func_02102c14(0, 0x1f, 1);
    }
    if (a0->mUnk_a8 != 1) {
        func_02102c14(0, 0x26, 0);
        func_02102c14(0, 0x27, 1);
    } else {
        func_02102c14(0, 0x26, 1);
        func_02102c14(0, 0x27, 0);
    }
    func_020ecc78(&a0->mUnk_04, v1->mUnk_04);
    v13 = v1->mUnk_00;
    if (v13 == 3 || v13 == 0) {
        v14 = 0;
        v15 = 0;
        do {
            func_02102c14(v15, (u16) (v14 + 0x17), v15);
            v14++;
        } while (v14 < 2);
        func_02102c14(0, 0x1a, 0);
        func_02102c14(0, 0x19, 0);
    } else {
        if (v1->mUnk_04 != 1) {
            func_02102c14(0, 0x19, 1);
            func_02102c14(0, 0x1a, 0);
        } else {
            func_02102c14(0, 0x19, 0);
            func_02102c14(0, 0x1a, 1);
        }
    }
    v16 = v1->mUnk_00;
    switch (v16) {
        case 1:
            func_02102c14(0, 0x16, 1);
            break;
        case 2:
            func_02102c14(0, 0x15, 1);
            break;
        case 3:
            func_02102c14(0, 0x14, 1);
            break;
    }
    v17 = v1->mUnk_08;
    if (v17 > 0 && (v1->mUnk_08 = v17 - 1) == 0) {
        v1->mUnk_00 = 0;
    }
    if (a0->mUnk_a4 >= 0x64) {
        a0->mUnk_2c.mUnk_1a = 3;
    } else {
        a0->mUnk_2c.mUnk_1a = 2;
        func_02102c14(0, 0x1d, 0);
    }
    func_020ecc78(&a0->mUnk_2c, a0->mUnk_a4);
    func_020ecc78(&a0->mUnk_54, a0->mUnk_a6);
    func_020ecc78(&a0->mUnk_7c, a0->mUnk_a8);
}

void func_020fb6e4(struct Unk020fb66c *a0) {
    s32 v1;

    a0->mUnk_00 = 0;
    a0->mUnk_a4 = func_020dc900() >> 0xc;
    v1 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    a0->mUnk_a6 = v1 / 0x3c;
    a0->mUnk_a8 = data_02159e94->mUnk_56;
    func_020fbab8(0, a0);
    func_020fb770(a0);
}

void func_020fb6e0(void) {}

void func_020fb6dc(void) {}

void func_020fb66c(struct Unk020fb66c *a0) {
    s32 v1;

    a0->mUnk_a4 = func_020dc900() >> 0xc;
    v1 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    a0->mUnk_a6 = v1 / 0x3c;
    a0->mUnk_a8 = data_02159e94->mUnk_56;
    func_020fb770(a0);
}

void func_020fb668(void) {}

void func_020fb650(void) {
    data_0215a008->mOpenDone = 1;
}

void func_020fb64c(void) {}

void func_020fb634(void) {
    data_0215a008->mCloseDone = 1;
}
