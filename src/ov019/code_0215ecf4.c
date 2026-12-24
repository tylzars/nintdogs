#include "ov019/code_0215ecf4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_020681f8.h"
#include "code_02071e20.h"
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020042d8.h"
#include "main/code_020c665c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "model_set_and_texture_getters.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215aa54.h"
#include "registers.h"

struct Unkov019_0215f6bc *func_ov019_0215f240(void) {
    return (struct Unkov019_0215f6bc *) (&data_ov019_0215f6bc);
}

void (*data_ov019_0215f278[6])() = {func_ov019_0215ed30, func_ov019_0215ed2c, func_ov019_0215ed28,
                                    func_ov019_0215ed24, func_ov019_0215ed20, func_ov019_0215ed1c};
u8 data_ov019_0215f5f0[24] = "/Field/Test_Room.nsbmd";
u8 data_ov019_0215f608[28] = "/Item/Model/Bwlg_b_a.nsbmd";
u8 data_ov019_0215f624[28] = "/Item/Model/cube_a.nsbmd";
u8 data_ov019_0215f640[28] = "/Item/Model/domino_a.nsbmd";
u8 data_ov019_0215f65c[28] = "/Item/Model/hoop_a.nsbmd";
u8 data_ov019_0215f678[24] = "/Shadow/Dg_shadow.nsbmd";
struct Unk020ca3a8 *data_ov019_0215f6b4;
struct Unkov019_0215ee18Z *data_ov019_0215f6b8;
struct Unkov019_0215ef64U data_ov019_0215f6bc;

void func_ov019_0215f23c(void) {}

struct Unk02159e2c *func_ov019_0215ef64(void *a0) {
    void *v9;
    NNSG3dResFileHeader *v4;
    struct Unk02159e2c *v7;
    NNSG3dResFileHeader *v6;
    struct Unk021249c8 *v16;
    struct Unk021249c8 *v17;
    NNSG3dResFileHeader *v3;
    s16 v13;
    NNSG3dResFileHeader *v1;
    NNSG3dResFileHeader *v2;
    s16 v14;
    struct Unk020ca4f4 *v11;
    s32 v18;
    void *v10;
    struct Unk021249c8 *v15;
    void *v12;
    NNSG3dResFileHeader *v5;
    struct Unk020ca604 *v8;
    struct Unk020c90bc b0;

    v1 = func_020c7020(a0, data_ov019_0215f5f0);
    v2 = func_020c7020(a0, data_ov019_0215f608);
    v3 = func_020c7020(a0, data_ov019_0215f624);
    v4 = func_020c7020(a0, data_ov019_0215f640);
    v5 = func_020c7020(a0, data_ov019_0215f65c);
    v6 = func_020c7020(a0, data_ov019_0215f678);
    func_020c9304(a0);
    data_ov019_0215f6b4 = func_020ca3a8(a0, v1);
    data_ov019_0215f6b0 = func_020ca3a8(a0, v2);
    data_ov019_0215f6ac = func_020ca3a8(a0, v3);
    data_ov019_0215f6a8 = func_020ca3a8(a0, v4);
    data_ov019_0215f6a4 = func_020ca3a8(a0, v5);
    data_ov019_0215f6a0 = func_020ca3a8(a0, v6);
    func_020ca2ec();
    func_020c9154(&b0);
    v7 = func_020c90bc(a0, &b0);
    v8 = func_020ca604(v7);
    v8->mUnk_30.x = 0;
    v8->mUnk_30.y = 0x4812;
    v8->mUnk_30.z = 0x8000;
    v8->mUnk_3c.x = 0;
    v8->mUnk_3c.y = 0x4010;
    v8->mUnk_3c.z = 0;
    VEC_Subtract(&v8->mUnk_3c, &v8->mUnk_30, &v8->mUnk_48);
    v9 = &v8->mUnk_48;
    func_02006a20(v9, v9);
    v8->mUnk_6c = data_02125264.mUnk_00;
    v8->mUnk_6e = data_02125264.mUnk_02;
    v10 = func_020034f0(a0, 0x7d000);
    data_ov019_0215f6bc.mUnk_cc = v10;
    NNS_FndRecordStateForFrmHeap(v10, 1);
    v11 = func_020ca5d4(v7, 0);
    v12 = func_ov019_0215ac70(a0, 0);
    data_ov019_0215f6bc.mUnk_00 = v12;
    func_020ca4f4(v11, v12);
    for (v13 = 0; v13 < 0x32; v13++) {
        data_ov019_0215f6bc.mUnk_04[v13] = func_ov019_0215b1dc(a0, v13);
        func_020ca4f4(v11, (struct Unk021249c8 *) data_ov019_0215f6bc.mUnk_04[v13]);
        for (v14 = 0; v14 < 0xc; v14++) {
            v15 = data_ov019_0215f6bc.mUnk_04[v13]->mUnk_78[v14];
            if (v15 != 0) {
                func_020ca4f4(v11, v15);
            }
        }
        v16 = data_ov019_0215f6bc.mUnk_04[v13]->mUnk_a8;
        if (v16 != 0) {
            func_020ca4f4(v11, v16);
        }
    }
    v17 = func_020caa6c(a0, 0x88, data_ov019_0215f6b4);
    func_020ca4f4(v11, v17);
    v18 = func_01ff8958(0x20000, 0x10000);
    v17->mUnk_24 = v18;
    v17->mUnk_28 = v18;
    v17->mUnk_2c = v18;
    v17->mUnk_34 = -0x100;
    return v7;
}

void func_ov019_0215ee18(void) {
    void *v1;
    s32 v2;
    struct Unkov019_0215ee18Z *v3;
    struct Unkov019_0215ee18Y b16;
    struct Unkov019_0215ee18X b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov019_0215f23c);
    func_02005e08((struct Unk02005e08 *) (&b20));
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 8;
    b20.mUnk_16 = 7;
    b20.mUnk_18 = 0x10;
    v2 = (s32) func_0200562c(v1, &b20);
    func_020055fc((struct Unk02005718 *) (v2 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    v3 = func_020038a8(v1, 8);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    data_ov019_0215f6b8 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov019_0215f6b8->mUnk_00 = func_ov019_0215ef64(v1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020058f0();
}

void func_ov019_0215edfc(void) {
    func_020ca618(data_ov019_0215f6b8->mUnk_00);
}

void func_ov019_0215edf8(void) {}

void func_ov019_0215ed38(void) {
    enum { func_ov019_0215ed38_enum } v2;
    s32 v1;

    v1 = 1;
    func_ov019_0215ee18();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) data_ov019_0215f6b8->mUnk_00);
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov019_0215edfc, func_ov019_0215edf8);
    func_020c92d8();
    func_02004270();
    func_02006894();
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    v2 = (s32) &data_ov019_0215f6b8;
    *(s32 *) v2 = 0;
}

void func_ov019_0215ed34(void) {}

void func_ov019_0215ed30(void) {}

void func_ov019_0215ed2c(void) {}

void func_ov019_0215ed28(void) {}

void func_ov019_0215ed24(void) {}

void func_ov019_0215ed20(void) {}

void func_ov019_0215ed1c(void) {}

void func_ov019_0215ecf4(struct Unkov019_0215ecf4 *a0) {
    data_ov019_0215f278[a0->mUnk_1e](a0);
}
