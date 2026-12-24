#include "main/code_02108968.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108470.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"

struct Unk02144f7cB data_02147294 = {(s32(*)()) func_02108a98, (s32(*)()) func_02108a64, (s32(*)()) func_02108a60,
                                     (s32(*)()) func_02108a5c, (s32(*)()) func_02108a50, (s32(*)()) func_02108984,
                                     (s32(*)()) func_02108980, (s32(*)()) func_02108968};

u16 data_02147260[6] = {2, 0xc, 0xd, 0xe, 0xf, 0xffff};
u16 data_02147278[6] = {1, 8, 9, 0xa, 0xb, 0xffff};
u16 data_0214726c[6] = {0, 4, 5, 6, 7, 0xffff};
u16 data_02147284[8] = {3, 0x10, 0x11, 0x12, 0x13, 0x14, 0xffff, 0};

void func_02108a98(struct Unk02108a98 *a0) {
    s32 v7;
    struct Unk02107f2c *v6;
    NNSG2dBinaryFileHeader *v5;
    void *v4;
    NNSG2dBinaryFileHeader *v3;
    NNSG2dBinaryFileHeader *v2;
    struct Unk02108a98B *v1;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = &a0->mUnk_174;
    v2 = func_020ff0dc(0, (u8 *) "/ds_judge.bnbl");
    v3 = func_020ff0dc(0, (u8 *) "/ds_judge.bncl");
    v4 = func_020ff0dc(0, (u8 *) "/ds_judge_obj.nce.bncd");
    v5 = func_020ff0dc(0, (u8 *) "/ds_judge_obj.NCLR");
    func_0210350c(0, v2);
    func_02103540(0, v3);
    func_0210334c(0, v4);
    func_021032f0(0, v5);
    func_020ecdcc(&a0->mUnk_08, 0, 0x15, 4, 3, a0->mUnk_174.mUnk_00, 0, 0);
    func_020ecdcc(&a0->mUnk_30, 0, 0x15, 8, 3, v1->mUnk_04, 0, 0);
    func_020ecdcc(&a0->mUnk_58, 0, 0x15, 0xc, 3, v1->mUnk_08, 0, 0);
    func_020ecdcc(&a0->mUnk_80, 0, 0x1f, 0x10, 4, v1->mUnk_0c, 0, 0);
    func_02108378(&a0->mUnk_a8, 0, data_0214726c, 0, 0, -0x40, 8);
    func_02108378(&a0->mUnk_c8, 0, data_02147278, 1, 0, -0x40, 8);
    func_02108378(&a0->mUnk_e8, 0, data_02147260, 2, 0, -0x40, 8);
    func_02108378(&a0->mUnk_108, 0, data_02147284, 3, 0x80, 0, 8);
    v6 = &a0->mUnk_a8;
    v7 = 0;
    do {
        func_02108154(v6);
        v7++;
        v6++;
    } while (v7 < 4);
}

void func_02108a64(struct Unk02108a98 *a0) {
    s32 v3;
    s32 v2;
    struct Unk02107f2c *v1;

    v1 = &a0->mUnk_a8;
    v2 = 0;
    v3 = 0;
    do {
        func_02107f2c(v1, v3);
        v2++;
        v1++;
    } while (v2 < 4);
}

void func_02108a60(void) {}

void func_02108a5c(void) {}

void func_02108a50(struct Unk02108a50 *a0) {
    a0->mUnk_04 = 0;
}

void func_02108984(struct Unk02108984 *a0, s32 a1) {
    s32 v1;
    struct Unk02108984B *v2;
    u32 v4;

    v1 = 0;
    v2 = &a0->mUnk_174;
    do {
        if (a0->mUnk_04 == v1 * 0x28) {
            func_021082b0((&(&a0->mUnk_a8)[v1]));
            switch (v1) {
                case 0:
                    func_020f4bdc();
                    break;
                case 1:
                    func_020f4bcc();
                    break;
                case 2:
                    func_020f4bbc();
                    break;
            }
        }
        v1++;
    } while (v1 < 3);
    if (a0->mUnk_04 == 0x8c) {
        func_021082b0(&a0->mUnk_108);
        v4 = v2->mUnk_0c;
        func_020f4b6c(v4 / 0x64);
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
    if (a0->mUnk_04 > 0xbe) {
        data_0215a008->mUnk_198 = 1;
    }
}

void func_02108980(void) {}

void func_02108968(void) {
    data_0215a008->mUnk_19c = 1;
}
