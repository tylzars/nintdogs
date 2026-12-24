#include "main/code_02109614.h"
#include "main/code_02108e70.h"
#include "main/code_021099f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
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
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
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
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "screen_data_unpack.h"

struct Unk02144f7cB data_02147580 = {(s32(*)()) func_021098ac, (s32(*)()) func_021098a8, (s32(*)()) func_0210989c,
                                     (s32(*)()) func_0210969c, (s32(*)()) func_02109698, (s32(*)()) func_02109680,
                                     (s32(*)()) func_0210962c, (s32(*)()) func_02109614};

void func_021099dc(void) {
    data_0215a008->mUnk_54 = 0;
}

void func_021098ac(struct Unk021098acZ *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    v1 = func_020ff0dc(9, (u8 *) "/script_next.bnbl");
    v2 = func_020ff0dc(9, (u8 *) "/script_next.bncl");
    v3 = func_020ff0dc(9, (u8 *) "/script.nce.bncd");
    v4 = func_020ff0dc(9, (u8 *) "/script.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    func_02107ebc(&a0->mUnk_08, 2, 0xffff, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    a0->mUnk_08.mUnk_2c = (void (*)()) func_021099dc;
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void func_021098a8(void) {}

void func_0210989c(struct Unk0210989c *a0) {
    a0->mUnk_04 = 0;
}

void func_0210969c(struct Unk0210969cZ *a0) {
    s16 v1;
    s16 v2;

    if (data_02159eb4->mUnk_485c != 0 && (data_0214d624.mUnk_02 & 2) != 0) {
        v1 = (s16) (s32) data_0214d624.mUnk_00;
        v2 = (s16) (s32) data_0214d624.mUnk_01;
        if (func_021027bc(0, v1, v2) == 0 && func_02107e14(&a0->mUnk_08, v1, v2) != 0) {
            a0->mUnk_44 = 1;
            func_020f4b3c();
        }
    }
    if (func_02107d0c(&a0->mUnk_08) != 0) {
        a0->mUnk_48 = 1;
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
    if (a0->mUnk_04 > 0x3c) {
        a0->mUnk_04 = 0;
    }
    if (a0->mUnk_04 > 0x32) {
        if (a0->mUnk_44 != 0) {
            func_02102c14(0, 0, 0);
            func_02102c14(0, 3, 0);
            func_02102c14(0, 1, 1);
            func_02102c14(0, 2, 0);
            return;
        }
        func_02102c14(0, 0, 1);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 0);
        return;
    }
    if (a0->mUnk_44 != 0) {
        func_02102c14(0, 0, 0);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 1);
        return;
    }
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 1);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void func_02109698(void) {}

void func_02109680(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_0210962c(void) {
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void func_02109614(void) {
    data_0215a008->mUnk_19c = 1;
}
