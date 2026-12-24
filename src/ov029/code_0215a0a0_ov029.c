#include "ov029/code_0215a0a0_ov029.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_0206b9f4.h"
#include "code_02075030.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020042d8.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct Unkov029_0215a388Z *data_ov029_0215a540;

void func_ov029_0215a534(void) {}

struct Unk02004270Z *func_ov029_0215a444(struct Unk0207d42cB **a0) {
    struct Unk0200562c *v1;
    struct Unk02005e08 b16;

    func_02005e08(&b16);
    b16.mUnk_02 = 0x17;
    b16.mUnk_06 = 1;
    b16.mUnk_08 = 0;
    b16.mUnk_0e = 4;
    b16.mUnk_0a = 1;
    b16.mUnk_16 = 3;
    b16.mUnk_18 = 0x10;
    b16.mUnk_10 = 0x60;
    b16.mUnk_1c = 0x180;
    b16.mUnk_1e = 8;
    func_020d4660(&b16);
    v1 = func_0200562c(a0, &b16);
    func_020075b8(a0);
    func_020054cc(v1, 0x200010);
    func_020055fc(&v1->mUnk_2c, 1, 0, 0, 0, 0, 1, 0);
    func_020055a4(&v1->mUnk_78, 2, 0, 0, 0, 2, 1);
    func_020d45fc(v1);
    return (struct Unk02004270Z *) v1;
}

void func_ov029_0215a388(void *a0, s32 a1) {
    struct Unkov029_0215a388Z *v1;

    func_020cbea0(a0, 4);
    func_020cbea0(a0, 5);
    func_020cbea0(a0, 6);
    func_020c77e0(a0, a1);
    v1 = func_020038a8(a0, 0x20);
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = func_020eed44(5, a0);
    v1->mUnk_18 = func_02006cb4(a0, 0x80);
    v1->mUnk_1c = func_02006cb4(a0, 0x80);
    func_020ed584(v1->mUnk_18);
    func_020ed56c(v1->mUnk_1c);
    data_ov029_0215a540 = v1;
}

void func_ov029_0215a2c4(void) {
    void *v1;
    struct Unk02004270Z *v2;
    struct Unkov029_0215a2c4Z b0;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov029_0215a534);
    v2 = func_ov029_0215a444(v1);
    func_ov029_0215a388(v1, 3);
    func_020042d8(v2);
    func_020d44f4();
    func_020f958c();
    func_020058f0();
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

static inline void func_ov029_0215a248_inline(struct Unk02006cb4 *a0) {
    vu32 v1;

    a0->mUnk_02 = 0;
    v1 = 0xc0;
    MIi_CpuClear32(v1, a0->mUnk_04, a0->mUnk_00 << 3);
}

void func_ov029_0215a248(void) {
    func_ov029_0215a248_inline(data_ov029_0215a540->mUnk_18);
    func_ov029_0215a248_inline(data_ov029_0215a540->mUnk_1c);
    func_020edc68();
}

void func_ov029_0215a1e4(void) {
    struct Unk02006cb4 *v1;
    struct Unk02006cb4 *v2;

    v1 = data_ov029_0215a540->mUnk_18;
    GX_LoadOAM(v1->mUnk_04, 0, v1->mUnk_00 << 3);
    v2 = data_ov029_0215a540->mUnk_1c;
    GXS_LoadOAM(v2->mUnk_04, 0, v2->mUnk_00 << 3);
    func_020ed8a0();
    NNS_GfdDoVramTransfer();
    func_020ed7b8();
}

s32 func_ov029_0215a0a0(void) {
    s32 v1;
    struct Unk02006cb4 *v6;
    struct Unk02006cb4 *v7;

    v1 = 1;
    func_ov029_0215a2c4();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov029_0215a248_inline(data_ov029_0215a540->mUnk_18);
        func_ov029_0215a248_inline(data_ov029_0215a540->mUnk_1c);
        func_020edc68();
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        v6 = data_ov029_0215a540->mUnk_18;
        GX_LoadOAM(v6->mUnk_04, 0, v6->mUnk_00 << 3);
        v7 = data_ov029_0215a540->mUnk_1c;
        GXS_LoadOAM(v7->mUnk_04, 0, v7->mUnk_00 << 3);
        func_020ed8a0();
        NNS_GfdDoVramTransfer();
        func_020ed7b8();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov029_0215a248, func_ov029_0215a1e4);
    func_020075a4();
    func_020ed790();
    func_020c92d8();
    func_020c7740();
    func_020cbd60();
    func_02004270();
    func_02006894();
    *(&data_ov029_0215a540) = 0;
    return 0;
}
