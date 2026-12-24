#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "sin_cos_table.h"

struct Unk02144f7cB data_02146390 = {
    (s32(*)()) func_02105214, (s32(*)()) func_02105160, (s32(*)()) func_0210515c, (s32(*)()) func_02104f2c,
    (s32(*)()) func_02104f28, (s32(*)()) func_02104f10, (s32(*)()) func_02104f0c, (s32(*)()) func_02104ef4,
};

struct Unk02144f7cB data_02146370 = {
    (s32(*)()) func_02104de0, (s32(*)()) func_02104c8c, (s32(*)()) func_02104c88, (s32(*)()) func_02104b50,
    (s32(*)()) func_02104ab8, (s32(*)()) func_02104aa0, (s32(*)()) func_02104a9c, (s32(*)()) func_021049f0,
};

u16 data_02146364[6] = {0x10, 0xf, 0x11, 0x13, 0x12, 0xffff};

u16 data_02146358[6] = {0, 1, 2, 3, 0xffff, 0};

void func_02105214(struct Unk02105214 *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;

    a0->mUnk_08 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0x1000;
    v1 = func_020ff0dc(0x1a, "/showerMode.bnbl");
    v2 = func_020ff0dc(0x1a, "/showerMode.bncl");
    v3 = func_020ff0dc(0x1a, "/showerMode.nce.bncd");
    v4 = func_020ff0dc(0x1a, "/showerMode_obj.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    func_02102d24(0, 1, 1);
    func_02102d24(0, 0, 1);
    a0->mUnk_04 = 2;
    a0->mUnk_00 = 2;
    func_02102df4(0, 0, 2, 2);
    func_02102d24(0, 0, 0);
    a0->mUnk_0c = 0xa;
}

void func_02105160(struct Unk02105160 *a0) {
    s32 v1;
    struct Unk0215a028 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_ov005_02162938();
    if (v1 != 0) {
        v2 = data_02159eb4;
        v2->mUnk_4858 = 1;
    }
    v3 = a0->mUnk_18;
    func_0210309c(0, 1, -0x10, -0x10, v3, v3, 0, 0x1f, 1);
    v4 = a0->mUnk_04;
    v5 = 0;
    switch (v4) {
        case 1:
            break;
        case 2:
        case 0:
            v5 = 1;
            break;
    }
    if (a0->mUnk_10 != 0) {
        v5 = 2;
        if (a0->mUnk_14 < 0x8000) {
            v5 = 1;
        }
    }
    func_02102d24(0, 1, v5);
}

void func_0210515c(void) {}

static inline s32 func_02104f2c_inline(float a0) {
    return (s32) (a0 > 0 ? a0 * 4096.0f + 0.5f : a0 * 4096.0f - 0.5f);
}

void func_02104f2c(struct Unk02105214 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_021027bc(0, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
    v2 = (data_0214d624.mUnk_02 & 2) != 0;
    a0->mUnk_00 = 0;
    if (v2) {
        switch (v1) {
            case 0:
                a0->mUnk_04 = 2;
                a0->mUnk_00 = 2;
                func_02102df4(0, 0, 2, 2);
                func_02102d24(0, 0, 0);
                a0->mUnk_0c = 10;
                func_020f4b2c();
                break;
            case 1:
                a0->mUnk_04 = 1;
                a0->mUnk_00 = 1;
                func_02102df4(0, 1, 2, 2);
                func_02102d24(0, 0, 1);
                a0->mUnk_0c = 10;
                func_020f4b2c();
                break;
        }
    }
    if (a0->mUnk_0c > 0) {
        a0->mUnk_0c--;
        if (a0->mUnk_0c <= 0) {
            func_02102df4(0, 0, 0, 0);
            func_02102df4(0, 1, 0, 0);
        }
    }
    if (a0->mUnk_04 == 1) {
        a0->mUnk_10 = 0;
    } else if (a0->mUnk_10 == 0) {
        if (func_ov005_0216297c()) {
            a0->mUnk_10 = 1;
        }
    }
    if (a0->mUnk_10 != 0) {
        a0->mUnk_18 =
            func_02104f2c_inline(((float) data_02124e64[(a0->mUnk_14 >> 4) * 2] / 4096.0f + 4096.0f) / 2.0f) / 4 +
            0x1000;
        if (a0->mUnk_14 == 0x8000) {
            func_020f4b1c();
        }
        a0->mUnk_14 += 0x800;
    } else {
        a0->mUnk_18 = 0x1000;
        a0->mUnk_14 = 0;
    }
}

void func_02104f28(void) {}

void func_02104f10(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_02104f0c(void) {}

void func_02104ef4(void) {
    data_0215a008->mUnk_19c = 1;
}

s32 func_02104ec4(void) {
    s32 v1;

    v1 = 0;
    if (func_020fadb0(8) != 0) {
        v1 = data_0215a008->mUnk_10.mUnk_00;
    }
    return v1;
}

void func_02104de0(struct Unk02104de0 *a0) {
    struct Unk020fc3f4 *v1;
    struct Unk0210759c *v2;

    v1 = &data_02159eb4->mUnk_1113c;
    func_0210350c(0, 0);
    func_02103540(0, v1->mUnk_04);
    func_0210334c(0, v1->mUnk_08);
    func_021032f0(0, v1->mUnk_0c);
    v2 = &data_02159eb4->mUnk_53f4;
    func_020ecdcc(&a0->mUnk_08, 0, 4, 0xf, 2, v2->mUnk_00.mUnk_00.mUnk_04, 0, 0xc);
    func_020ecdcc(&a0->mUnk_30, 0, 4, 0x12, 2, v2->mUnk_00.mUnk_00.mUnk_08, 0, 0xc);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 1;
}

void func_02104c8c(struct Unk02104c8c *a0) {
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
        }
        func_020fc27c(0, 1, 2, 0xffff);
        if (a0->mUnk_04 == 1) {
            v3 = &data_02159eb4->mUnk_1113c;
            func_0210350c(0, 0);
            func_02103540(0, v3->mUnk_04);
            func_0210334c(0, v3->mUnk_08);
            func_021032f0(0, v3->mUnk_0c);
            v4 = &data_02159eb4->mUnk_53f4;
            func_020ecdcc(&a0->mUnk_08, 0, 4, 0xf, 2, v4->mUnk_00.mUnk_00.mUnk_04, 0, 0xc);
            func_020ecdcc(&a0->mUnk_30, 0, 4, 0x12, 2, v4->mUnk_00.mUnk_00.mUnk_08, 0, 0xc);
        }
    }
    a0->mUnk_04 = v1;
}

void func_02104c88(void) {}

void func_02104b50(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        func_02102bc0(0, data_02146358, 0);
        func_02102bc0(0, data_02146364, 0);
        func_02102aec(0, data_02146358, 1);
        func_02102aec(0, data_02146364, 0);
        v3 = 0;
        v4 = 0;
        do {
            func_02102c14(v4, (u16) (v3 + 4), v4);
            v3++;
        } while (v3 < 0xa);
        func_02102c14(0, 0xe, 0);
        return;
    }
    func_02102bc0(0, data_02146358, 1);
    func_02102bc0(0, data_02146364, 1);
    func_02102aec(0, data_02146358, 1);
    func_02102aec(0, data_02146364, 0);
    v1 = 0;
    v2 = 0;
    do {
        func_02102c14(v2, (u16) (v1 + 4), v2);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xe, 0);
}

void func_02104ab8(void) {
    s32 v1;

    func_02102bc0(0, data_02146358, 1);
    func_02102bc0(0, data_02146364, 1);
    func_02102aec(0, data_02146358, 1);
    func_02102aec(0, data_02146364, 0);
    v1 = 0;
    do {
        func_02102c14(0, (u16) (v1 + 4), 0);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xe, 0);
}

void func_02104aa0(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_02104a9c(void) {}

void func_021049f0(void) {
    s32 v1;

    func_02102bc0(0, data_02146358, 0);
    func_02102bc0(0, data_02146364, 0);
    func_02102aec(0, data_02146358, 1);
    func_02102aec(0, data_02146364, 0);
    v1 = 0;
    do {
        func_02102c14(0, (u16) (v1 + 4), 0);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xe, 0);
    data_0215a008->mUnk_19c = 1;
}
