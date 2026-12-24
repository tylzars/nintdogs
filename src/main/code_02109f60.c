#include "main/code_02109f60.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_0210b1c0.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"
#include "main/data_02131330.h"

struct Unk02144f7cB data_02147938 = {(s32(*)()) func_0210a3d0, (s32(*)()) func_0210a23c, (s32(*)()) func_0210a238,
                                     (s32(*)()) func_0210a0e0, (s32(*)()) func_0210a038, (s32(*)()) func_0210a020,
                                     (s32(*)()) func_0210a01c, (s32(*)()) func_02109f60};

u16 data_02147918[4] = {0, 1, 0xffff, 0};
u16 data_02147920[12] = {0xf, 0xe, 0x15, 0x10, 0x12, 0x11, 0x13, 0x14, 0x16, 0x17, 0xffff, 0};

void func_0210a3d0(struct Unk0210a3d0 *a0) {
    struct Unk020fc3f4 *v1;
    struct Unk0210759c *v2;

    v1 = &data_02159eb4->mUnk_1113c;
    func_0210350c(0, 0);
    func_02103540(0, v1->mUnk_04);
    func_0210334c(0, v1->mUnk_08);
    func_021032f0(0, v1->mUnk_0c);
    v2 = &data_02159eb4->mUnk_53f4;
    func_020ecdcc(&a0->mUnk_08, 0, 2, 0xe, 2, v2->mUnk_00.mUnk_00.mUnk_04, 0, 0);
    func_020ecdcc(&a0->mUnk_30, 0, 2, 0x11, 2, v2->mUnk_00.mUnk_00.mUnk_08, 0, 0);
    func_020ecdcc(&a0->mUnk_58, 0, 2, 0x13, 2, v2->mUnk_00.mUnk_00.mUnk_0c, 0, 0);
    func_020ecdcc(&a0->mUnk_80, 0, 2, 0x16, 2, v2->mUnk_00.mUnk_10, 0, 0);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 1;
}

void func_0210a23c(struct Unk0210a3d0 *a0) {
    s32 v1;
    struct Unk0210759c *v2;
    struct Unk020fc3f4 *v3;
    struct Unk0210759c *v4;

    v1 = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    if (v1 == 0) {
        v2 = &data_02159eb4->mUnk_53f4;
        if (v2->mUnk_28 != 0) {
            func_020ecc78(&a0->mUnk_08, v2->mUnk_00.mUnk_00.mUnk_04);
            func_020ecc78(&a0->mUnk_30, v2->mUnk_00.mUnk_00.mUnk_08);
            func_020ecc78(&a0->mUnk_58, v2->mUnk_00.mUnk_00.mUnk_0c);
            func_020ecc78(&a0->mUnk_80, v2->mUnk_00.mUnk_10);
        }
        if (a0->mUnk_04 == 1) {
            v3 = &data_02159eb4->mUnk_1113c;
            func_0210350c(0, 0);
            func_02103540(0, v3->mUnk_04);
            func_0210334c(0, v3->mUnk_08);
            func_021032f0(0, v3->mUnk_0c);
            v4 = &data_02159eb4->mUnk_53f4;
            func_020ecdcc(&a0->mUnk_08, 0, 2, 0xe, 2, v4->mUnk_00.mUnk_00.mUnk_04, 0, 0);
            func_020ecdcc(&a0->mUnk_30, 0, 2, 0x11, 2, v4->mUnk_00.mUnk_00.mUnk_08, 0, 0);
            func_020ecdcc(&a0->mUnk_58, 0, 2, 0x13, 2, v4->mUnk_00.mUnk_00.mUnk_0c, 0, 0);
            func_020ecdcc(&a0->mUnk_80, 0, 2, 0x16, 2, v4->mUnk_00.mUnk_10, 0, 0);
        }
    }
    a0->mUnk_04 = v1;
}

void func_0210a238(void) {}

void func_0210a0e0(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        func_02102bc0(0, data_02147918, 0);
        func_02102bc0(0, data_02147920, 0);
        func_02102aec(0, data_02147918, 1);
        func_02102aec(0, data_02147920, 0);
        v3 = 0;
        v4 = 0;
        do {
            func_02102c14(v4, (u16) (v3 + 2), v4);
            v3++;
        } while (v3 < 0xa);
        func_02102c14(0, 0xc, 0);
        func_02102c14(0, 0xd, 0);
        return;
    }
    func_02102bc0(0, data_02147918, 1);
    func_02102bc0(0, data_02147920, 1);
    func_02102aec(0, data_02147918, 1);
    func_02102aec(0, data_02147920, 0);
    v1 = 0;
    v2 = 0;
    do {
        func_02102c14(v2, (u16) (v1 + 2), v2);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
}

void func_0210a038(void) {
    s32 v1;

    func_02102bc0(0, data_02147918, 1);
    func_02102bc0(0, data_02147920, 1);
    func_02102aec(0, data_02147918, 1);
    func_02102aec(0, data_02147920, 0);
    v1 = 0;
    do {
        func_02102c14(0, (u16) (v1 + 2), 0);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
}

void func_0210a020(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_0210a01c(void) {}

void func_02109f60(void) {
    s32 v1;

    func_02102bc0(0, data_02147918, 0);
    func_02102bc0(0, data_02147920, 0);
    func_02102aec(0, data_02147918, 1);
    func_02102aec(0, data_02147920, 0);
    v1 = 0;
    do {
        func_02102c14(0, (u16) (v1 + 2), 0);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
    data_0215a008->mUnk_19c = 1;
}
