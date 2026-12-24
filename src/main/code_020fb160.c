#include "main/code_020fb160.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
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

struct Unk02144f7cB data_02144fb4 = {(s32(*)()) func_020fb42c, (s32(*)()) func_020fb428, (s32(*)()) func_020fb424,
                                     (s32(*)()) func_020fb220, (s32(*)()) func_020fb21c, (s32(*)()) func_020fb204,
                                     (s32(*)()) func_020fb200, (s32(*)()) func_020fb160};

u8 data_02144fd4[20] = "/count_number.bncl";
u8 data_02144fe8[24] = "/count_number.nce.bncd";
u8 data_02145000[20] = "/count_number.NCLR";

void func_020fb42c(struct Unk020fb42c *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, data_02144fd4);
    v2 = func_020ff0dc(0, data_02144fe8);
    v3 = func_020ff0dc(0, data_02145000);
    func_0210350c(0, 0);
    func_02103540(0, v1);
    func_0210334c(0, v2);
    func_021032f0(0, v3);
    v4 = (a0->mUnk_00 == 1);
    func_02102c14(0, 2, v4);
    v5 = (a0->mUnk_00 == 2);
    func_02102c14(0, 1, v5);
    v6 = a0->mUnk_00;
    v7 = (v6 == 3);
    func_02102c14(0, 0, v7);
    v8 = (a0->mUnk_00 == 4);
    func_02102c14(0, 3, v8);
    func_02102c14(0, 4, 0);
}

void func_020fb428(void) {}

void func_020fb424(void) {}

void func_020fb220(struct Unk020fb220 *a0) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_00;
    v2 = data_02159e74->mUnk_04->mUnk_08 + 0x3b;
    v3 = v2 / 0x3c;
    switch (v3) {
        case 3:
            a0->mUnk_00 = 1;
            if (a0->mUnk_00 != v1) {
                func_020f4ec0(3);
            }
            break;
        case 2:
            a0->mUnk_00 = 2;
            if (a0->mUnk_00 != v1) {
                func_020f4ec0(2);
            }
            break;
        case 1:
            a0->mUnk_00 = 3;
            if (a0->mUnk_00 != v1) {
                func_020f4ec0(1);
            }
            break;
        case 0:
            v4 = a0->mUnk_04;
            if (v4 >= 0x1e || data_02159eb4->mUnk_a8 == 7) {
                a0->mUnk_00 = 5;
            } else {
                a0->mUnk_04 = v4 + 1;
                a0->mUnk_00 = 4;
                if (a0->mUnk_00 != v1) {
                    func_020f4eb0();
                }
            }
            break;
    }
    v5 = (a0->mUnk_00 == 1);
    func_02102c14(0, 2, v5);
    v6 = (a0->mUnk_00 == 2);
    func_02102c14(0, 1, v6);
    v7 = a0->mUnk_00;
    v8 = (v7 == 3);
    func_02102c14(0, 0, v8);
    v9 = (a0->mUnk_00 == 4);
    func_02102c14(0, 3, v9);
    func_02102c14(0, 4, 0);
    if (a0->mUnk_00 != 5) {
        return;
    }
    v10 = data_02159eb4->mUnk_a8;
    switch (v10) {
        case 5:
            func_020fb044(2);
            return;
        case 6:
            func_020fb044(9);
            return;
        case 7:
            func_020fb044(0xb);
            return;
        default:
            func_020fb008();
            return;
    }
}

void func_020fb21c(void) {}

void func_020fb204(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fb200(void) {}

void func_020fb160(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 1;
    data_0215a008->mUnk_19c = v1;
    if (*a0 != 1) {
        v1 = 0;
    }
    func_02102c14(0, 2, v1);
    v2 = (*a0 == 2);
    func_02102c14(0, 1, v2);
    v3 = *a0;
    v4 = (v3 == 3);
    func_02102c14(0, 0, v4);
    v5 = (*a0 == 4);
    func_02102c14(0, 3, v5);
    func_02102c14(0, 4, 0);
}
