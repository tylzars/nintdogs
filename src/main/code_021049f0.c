#include "main/code_021049f0.h"
#include "main/code_02106454.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "main/code_0209e17c.h"
#include "main/code_020d73dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020faa90.h"
#include "main/code_020fbab8.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02161f1c.h"
#include "ov006/code_02162b8c.h"
#include "screen_data_unpack.h"
#include "registers.h"

u16 data_02146364[6] = {0x10, 0xf, 0x11, 0x13, 0x12, 0xffff};
struct Unk02144f7cB data_02146370 = {
    (s32(*)()) func_02104de0, (s32(*)()) func_02104c8c, (s32(*)()) func_02104c88, (s32(*)()) func_02104b50,
    (s32(*)()) func_02104ab8, (s32(*)()) func_02104aa0, (s32(*)()) func_02104a9c, (s32(*)()) func_021049f0,
};
struct Unk02144f7cB data_02146390 = {
    (s32(*)()) func_02105214, (s32(*)()) func_02105160, (s32(*)()) func_0210515c, (s32(*)()) func_02104f2c,
    (s32(*)()) func_02104f28, (s32(*)()) func_02104f10, (s32(*)()) func_02104f0c, (s32(*)()) func_02104ef4,
};
u16 data_02146358[6] = {0, 1, 2, 3, 0xffff, 0};
u8 data_021463c4[20] = "/showerMode.bncl";
u8 data_021463b0[20] = "/showerMode.bnbl";
u8 data_021463d8[24] = "/showerMode.nce.bncd";
u8 data_021463f0[24] = "/showerMode_obj.NCLR";

struct Unk02145f98B data_02146dec = {0,
                                     't@@@',
                                     'Figh',
                                     (s32(*)()) func_021053a0,
                                     (s32(*)()) func_0210539c,
                                     (s32(*)()) func_02105398,
                                     (s32(*)()) func_02105394,
                                     (s32(*)()) func_02105390,
                                     (s32(*)()) func_0210538c,
                                     (s32(*)()) func_02105388,
                                     (s32(*)()) func_02105350,
                                     (s32(*)()) func_0210534c,
                                     (s32(*)()) func_0210531c};

struct Unk02145f98B data_02146e20 = {0,
                                     'ap@@',
                                     'AgiM',
                                     (s32(*)()) func_021054c4,
                                     (s32(*)()) func_021054b8,
                                     (s32(*)()) func_021054b4,
                                     (s32(*)()) func_021054b0,
                                     (s32(*)()) func_021054a4,
                                     (s32(*)()) func_021054a0,
                                     (s32(*)()) func_02105438,
                                     (s32(*)()) func_0210540c,
                                     (s32(*)()) func_021053e0,
                                     (s32(*)()) func_021053ac};

void func_021055c8(struct Unk02106454X *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_00 = 0;
    v1 = data_02159eb4->mUnk_b4;
    if (v1 == 4 || v1 == 0x1e || v1 == 0x26) {
        func_021080b8(&a0->mUnk_234);
        func_021080b8(&a0->mUnk_254);
        func_021080b8(&a0->mUnk_274);
        v2 = a0->mUnk_1cb8.mUnk_00;
        if (v2 == 0) {
            return;
        }
        switch (v2) {
            default:
                return;
            case 1:
                func_021080b8(&a0->mUnk_294);
                return;
            case 2:
                func_021080b8(&a0->mUnk_294);
                func_021080b8(&a0->mUnk_2b4);
                func_021080b8(&a0->mUnk_2d4);
                return;
        }
        return;
    }
    func_021081f0(&a0->mUnk_234);
    func_021081f0(&a0->mUnk_254);
    func_021081f0(&a0->mUnk_274);
    func_021081f0(&a0->mUnk_294);
    func_021081f0(&a0->mUnk_2b4);
    func_021081f0(&a0->mUnk_2d4);
    func_020f96c0();
}

void func_02105578(s32 *a0) {
    struct Unk0215a028 *v1;
    s32 v2;
    s32 v3;

    v1 = data_02159eb4;
    v2 = v1->mUnk_b4;
    if (v2 == 4 || v2 == 0x26) {
        v1->mUnk_4000.mUnk_868 = 1;
        return;
    }
    v3 = *a0;
    if (v3 < 0x10) {
        *a0 = v3 + 1;
    } else {
        v1->mUnk_4000.mUnk_868 = 1;
    }
}

s32 func_02105560(void) {
    return data_02159eb4->mUnk_1000.mUnk_d80;
}

void func_021054e4(void) {
    s32 v4;
    struct Unk021054e4B *v3;
    struct Unk021054e4 *v2;
    struct Unk020f9c9c *v1;

    data_02159eb4->mUnk_1000.mUnk_d80 = 0;
    v1 = &data_02159eb4->mUnk_c4;
    func_02107c74((struct Unk021054e4 *) (&v1->mUnk_18));
    func_02107c74((struct Unk021054e4 *) v1->mUnk_54);
    func_02107c74((struct Unk021054e4 *) v1->mUnk_90);
    v2 = &v1->mUnk_cc;
    v3 = &v1->mUnk_180;
    v4 = 0;
    do {
        func_02107c74(v2);
        func_02107c74((struct Unk021054e4 *) v3);
        v4++;
        v2++;
        v3++;
    } while (v4 < 3);
    func_020f9614(1);
}

void func_021054c4(s32 *a0) {
    func_020ff1b4(0x10);
    *a0 = 0;
}

void func_021054b8(void) {
    func_ov006_02163050();
}

void func_021054b4(void) {}

void func_021054b0(void) {}

void func_021054a4(void) {
    func_ov006_02162ef8();
}

void func_021054a0(void) {}

void func_02105438(void) {
    s32 v1;

    func_02003d80(0x10);
    func_ov006_02162a30(1);
    v1 = data_02159eb4->mUnk_a8;
    if (v1 == 7) {
        func_020f98f8(0);
        return;
    }
    if (v1 != 8) {
        return;
    }
    func_020f98f8(1);
}

void func_0210540c(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_021053e0(s32 *a0) {
    *a0 = 0;
    func_02003c00(0x10);
    func_ov006_02162a30(0);
}

struct Unk020edc34 *func_021053ac(void) {
    struct Unk020edc34 *v1;

    v1 = func_02003a34();
    if (v1) {
        v1 = &data_02159eb4->mUnk_4000;
        v1->mUnk_868 = 1;
    }
    return v1;
}

void func_021053a0(s32 *a0) {
    *a0 = 0;
}

void func_0210539c(void) {}

void func_02105398(void) {}

void func_02105394(void) {}

void func_02105390(void) {}

void func_0210538c(void) {}

void func_02105388(void) {}

void func_02105350(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_0210534c(void) {}

void func_0210531c(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0x14) {
        data_02159eb4->mUnk_4000.mUnk_868 = 1;
    }
}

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
    v1 = func_020ff0dc(0x1a, (u8 *) "/showerMode.bnbl");
    v2 = func_020ff0dc(0x1a, (u8 *) "/showerMode.bncl");
    v3 = func_020ff0dc(0x1a, (u8 *) "/showerMode.nce.bncd");
    v4 = func_020ff0dc(0x1a, (u8 *) "/showerMode_obj.NCLR");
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
        v2->mUnk_4000.mUnk_858 = 1;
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
    func_020ecdcc(&a0->mUnk_08, 0, 4, 0xf, 2, v2->mUnk_00.mUnk_04, 0, 0xc);
    func_020ecdcc(&a0->mUnk_30, 0, 4, 0x12, 2, v2->mUnk_00.mUnk_08, 0, 0xc);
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
            func_020ecc78(&a0->mUnk_08, v2->mUnk_00.mUnk_04);
            func_020ecc78(&a0->mUnk_30, v2->mUnk_00.mUnk_08);
        }
        func_020fc27c(0, 1, 2, 0xffff);
        if (a0->mUnk_04 == 1) {
            v3 = &data_02159eb4->mUnk_1113c;
            func_0210350c(0, 0);
            func_02103540(0, v3->mUnk_04);
            func_0210334c(0, v3->mUnk_08);
            func_021032f0(0, v3->mUnk_0c);
            v4 = &data_02159eb4->mUnk_53f4;
            func_020ecdcc(&a0->mUnk_08, 0, 4, 0xf, 2, v4->mUnk_00.mUnk_04, 0, 0xc);
            func_020ecdcc(&a0->mUnk_30, 0, 4, 0x12, 2, v4->mUnk_00.mUnk_08, 0, 0xc);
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
