#include "ov022/code_0215a0a0_ov022.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02041bfc.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020042d8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d44f4.h"
#include "vram_transfer_queue.h"

s32 data_ov022_0215a740 = -1024;
s32 data_ov022_0215a744 = -128;
u8 data_ov022_0215a748[24] = "/Field/RD_road_a.nsbmd";
u8 data_ov022_0215a760[24] = "/Field/RD_road_vr.nsbmd";
u8 data_ov022_0215a778[24] = "/Field/RD_block_a.nsbmd";
u8 data_ov022_0215a790[24] = "/Field/RD_block_b.nsbmd";
u8 data_ov022_0215a7a8[24] = "/Field/RD_road_a.nsbta";
struct Unkov022_0215a7c0B *data_ov022_0215a7c0;

void func_ov022_0215a728(void) {}

void func_ov022_0215a670(struct Unk020c9990X *a0) {
    if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0) {
        a0->mUnk_80 += 0x100;
        if (a0->mUnk_80 == 0x4000) {
            a0->mUnk_80 = 0x3f00;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
        a0->mUnk_80 -= 0x100;
        if (a0->mUnk_80 == 0xc000) {
            a0->mUnk_80 = 0xc100;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
        a0->mUnk_82 -= 0x200;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
        a0->mUnk_82 += 0x200;
    }
    func_020c9ad4(a0);
}

struct Unk020c9990X *func_ov022_0215a608(s32 *a0) {
    struct Unk020c9990X *v1;

    v1 = func_020c9990(a0);
    v1->mUnk_6c = data_02124e64[0x1c6];
    v1->mUnk_6e = data_02124e64[0x1c7];
    v1->mUnk_74 = 0x1000;
    v1->mUnk_78 = 0x2bc000;
    v1->mUnk_3c = 0;
    v1->mUnk_40 = 0x2000;
    v1->mUnk_44 = 0;
    func_020ca4b0((struct Unk021249c8 *) v1, func_ov022_0215a670);
    v1->mUnk_7c = 0x19000;
    return v1;
}

void func_ov022_0215a5fc(void *a0) {
    func_01ffe160(a0);
}

void func_ov022_0215a5dc(void *a0) {
    *(s32 *) (*(s32 *) (a0 + 0x78) + 8) = *(&data_ov022_0215a740);
    func_01ffe160(a0);
}

void func_ov022_0215a598(struct Unkov022_0215a598 *a0) {
    s32 *v1;

    a0->mUnk_38 = a0->mUnk_38 + data_ov022_0215a744;
    v1 = &a0->mUnk_38;
    if (a0->mUnk_38 < -0xc8000) {
        *v1 = *v1 + 0x190000;
    }
    func_01ffe160(a0);
}

struct Unk02004270Z *func_ov022_0215a4e8(struct Unk0207d42cB **a0) {
    struct Unk0200562c *v1;
    struct Unk02005e08 b16;

    func_02005e08(&b16);
    b16.mUnk_02 = 1;
    func_020d4660(&b16);
    b16.mUnk_08 = 0;
    b16.mUnk_0e = 0x20;
    b16.mUnk_16 = 3;
    b16.mUnk_18 = 0x10;
    b16.mUnk_10 = 0x40;
    b16.mUnk_06 = 1;
    b16.mUnk_0a = 1;
    b16.mUnk_1c = 4;
    v1 = func_0200562c(a0, &b16);
    func_020055fc(&v1->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    func_020d45fc(v1);
    return (struct Unk02004270Z *) v1;
}

struct Unk02159e2c *func_ov022_0215a268(struct Unk0207d42cB **a0) {
    struct Unk02159e2c *v5;
    struct Unk020ca3a8 *v1;
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v3;
    void *v4;
    struct Unk020ca4f4 *v6;
    struct Unk021249c8 *v7;
    struct Unk020c93d4 *v8;
    s16 v9;
    struct Unk021249c8 *v11;
    struct Unk021249c8 *v12;
    struct Unkov022_0215a268X b8;
    struct Unk020c90bc b16;

    func_020c9304(a0);
    v1 = func_020ca3a8(a0, 0);
    v2 = func_020ca3a8(a0, func_020c7020(a0, data_ov022_0215a748));
    v3 = func_020ca3a8(a0, func_020c7020(a0, data_ov022_0215a760));
    b8.mUnk_00[0] = func_020ca3a8(a0, func_020c7020(a0, data_ov022_0215a778));
    b8.mUnk_00[1] = func_020ca3a8(a0, func_020c7020(a0, data_ov022_0215a790));
    func_020c6edc((s32 *) a0);
    data_ov022_0215a7c0->mUnk_08 = func_020c7184(a0, 0);
    data_ov022_0215a7c0->mUnk_0c = func_020c7184(a0, 4);
    func_020ca2ec();
    func_020c9154(&b16);
    b16.mUnk_04 = (struct Unk021249c8 * (*) ()) func_ov022_0215a608;
    v4 = func_020c90bc(a0, &b16);
    v5 = v4;
    v6 = func_020ca5d4(v4, 0);
    func_020ca4f4(v6, func_020caa6c(a0, 0x88, v3));
    v7 = func_020caa6c(a0, 0x88, v2);
    func_020ca4b0(v7, func_ov022_0215a5dc);
    func_020ca944((struct Unk020ca944 *) v7, a0, 1);
    v8 = v7->mUnk_78;
    func_020c93d4(v8, func_020c6f9c(a0, data_ov022_0215a7a8));
    v8->mUnk_08 = data_ov022_0215a740;
    v8->mUnk_00 = 0;
    func_020ca4f4(v6, v7);
    v9 = 0;
    do {
        v11 = func_020caa6c(a0, 0x88, b8.mUnk_00[v9 & 1]);
        v11->mUnk_38 = v9 * 0x64000;
        func_020ca4b0(v11, func_ov022_0215a598);
        func_020ca4f4(v6, v11);
        v9 = v9 + 1;
    } while (v9 < 4);
    v12 = func_020caa6c(a0, 0x88, v1);
    data_ov022_0215a7c0->mUnk_04 = (struct Unk020c4238 *) v12;
    func_020ca4f4(v6, v12);
    func_020ca750(v12, 0x2108);
    func_020ca9b8(v12, a0, 1);
    func_020ca7c8((struct Unk020c4238 *) v12, data_ov022_0215a7c0->mUnk_0c);
    func_020ca4b0(v12, func_ov022_0215a5fc);
    return v5;
}

void func_ov022_0215a180(void) {
    void *v1;
    struct Unk02004270Z *v2;
    struct Unkov022_0215a7c0B *v3;
    struct Unkov022_0215a180Z b0;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov022_0215a728);
    v2 = func_ov022_0215a4e8(v1);
    v3 = func_020038a8(v1, 0x10);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = 0;
    data_ov022_0215a7c0 = v3;
    func_020042d8(v2);
    data_ov022_0215a7c0->mUnk_00 = func_ov022_0215a268(v1);
    func_020075b8(v1);
    func_020d44f4();
    func_020058f0();
}

void func_ov022_0215a164(void) {
    func_020ca618(data_ov022_0215a7c0->mUnk_00);
}

void func_ov022_0215a158(void) {
    NNS_GfdDoVramTransfer();
}

s32 func_ov022_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov022_0215a180();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) data_ov022_0215a7c0->mUnk_00);
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov022_0215a164, func_ov022_0215a158);
    func_020c6e68();
    func_020c92d8();
    func_02004270();
    func_020075a4();
    func_02006894();
    *(&data_ov022_0215a7c0) = 0;
    return 0;
}
