#include "ov008/code_0215a0a0_ov008.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067d44.h"
#include "code_0206810c.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

char data_ov008_0215a760[32] = "wink_a.nsbtp";
struct Unkov008_0215a780B *data_ov008_0215a780;

void func_ov008_0215a754(void) {}

void func_ov008_0215a69c(struct Unk020c9990X *a0) {
    if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0) {
        a0->mUnk_80 = a0->mUnk_80 + 0x100;
        if (a0->mUnk_80 == 0x4000) {
            a0->mUnk_80 = 0x3f00;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
        a0->mUnk_80 = a0->mUnk_80 - 0x100;
        if (a0->mUnk_80 == 0xc000) {
            a0->mUnk_80 = 0xc100;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
        a0->mUnk_82 = a0->mUnk_82 - 0x200;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
        a0->mUnk_82 = a0->mUnk_82 + 0x200;
    }
    func_020c9ad4(a0);
}

struct Unk020c9990X *func_ov008_0215a65c(s32 *a0) {
    struct Unk020c9990X *v1;

    v1 = func_020c9990(a0);
    v1->mUnk_00.mUnk_3c.x = 0;
    v1->mUnk_00.mUnk_3c.y = 0x2000;
    v1->mUnk_00.mUnk_3c.z = 0;
    func_020ca4b0(&v1->mUnk_00.mUnk_00, func_ov008_0215a69c);
    v1->mUnk_7c = 0x6000;
    return v1;
}

void func_ov008_0215a444(struct Unkov008_0215a444 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 *v11;
    Vec3 *v12;
    Vec3 *v13;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_88;
    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        a0->mUnk_88 = v1 + 1;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
        a0->mUnk_88 = a0->mUnk_88 - 1;
    }
    v2 = a0->mUnk_88;
    if (v1 != v2) {
        v3 = 0;
        switch (v2) {
            default:
                if (v2 == 2) {
                    v3 = data_ov008_0215a780->mUnk_10;
                }
                break;
            case 0:
                v3 = data_ov008_0215a780->mUnk_08;
                break;
            case 1:
                v3 = data_ov008_0215a780->mUnk_0c;
                break;
        }
        func_020ca7c8(&a0->mUnk_00, v3);
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
        a0->mUnk_00.mPos.x = a0->mUnk_00.mPos.x - 0x200;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
        a0->mUnk_00.mPos.x = a0->mUnk_00.mPos.x + 0x200;
    }
    v4 = a0->mUnk_00.mModelMtx.mRows[2].z;
    v5 = a0->mUnk_00.mModelMtx.mRows[2].y;
    v6 = (data_0214d5fc.mUnk_02 & 0x200) << 0x10;
    b0.x = a0->mUnk_00.mModelMtx.mRows[2].x;
    b0.y = v5;
    b0.z = v4;
    v7 = a0->mUnk_00.mModelMtx.mRows[1].z;
    v8 = a0->mUnk_00.mModelMtx.mRows[1].y;
    b12.x = a0->mUnk_00.mModelMtx.mRows[1].x;
    b12.y = v8;
    b12.z = v7;
    v9 = a0->mUnk_00.mModelMtx.mRows[0].z;
    v10 = a0->mUnk_00.mModelMtx.mRows[0].y;
    b24.x = a0->mUnk_00.mModelMtx.mRows[0].x;
    b24.y = v10;
    b24.z = v9;
    if (v6 >> 0x10 != 0) {
        v11 = &b0;
        VEC_MultAdd(-0x200, &b24, v11, v11);
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x100) != 0) {
        v12 = &b0;
        VEC_MultAdd(0x200, &b24, v12, v12);
    }
    VEC_CrossProduct(&b12, &b0, &b24);
    v13 = &b24;
    func_02006a20(v13, v13);
    VEC_CrossProduct(&b24, &b12, &b0);
    a0->mUnk_00.mModelMtx.mRows[0].x = b24.x;
    a0->mUnk_00.mModelMtx.mRows[0].y = b24.y;
    a0->mUnk_00.mModelMtx.mRows[0].z = b24.z;
    a0->mUnk_00.mModelMtx.mRows[1].x = b12.x;
    a0->mUnk_00.mModelMtx.mRows[1].y = b12.y;
    a0->mUnk_00.mModelMtx.mRows[1].z = b12.z;
    a0->mUnk_00.mModelMtx.mRows[2].x = b0.x;
    a0->mUnk_00.mModelMtx.mRows[2].y = b0.y;
    a0->mUnk_00.mModelMtx.mRows[2].z = b0.z;
    func_01ffe160(a0);
}

struct Unk02159e2c *func_ov008_0215a2bc(struct Unk0207d42cB **a0) {
    struct Unk020ca3a8 *v1;
    struct Unk020ca3a8 *v2;
    struct Unk02159e2c *v3;
    struct Unk020c9f38 *v4;
    struct Unkov008_0215a444 *v5;
    struct Unk020c90bc b0;

    func_020c9304(a0);
    v1 = func_020ca3a8(a0, 0);
    v2 = func_020ca3a8(a0, func_020c74f0(a0, 0));
    func_020c6edc((s32 *) a0);
    data_ov008_0215a780->mUnk_08 = func_020c7184(a0, 0);
    data_ov008_0215a780->mUnk_0c = func_020c7184(a0, 4);
    data_ov008_0215a780->mUnk_10 = func_020c7184(a0, 0x7b);
    func_020ca2ec();
    func_020c9154(&b0);
    b0.mUnk_04 = (struct ObjectNode * (*) ()) func_ov008_0215a65c;
    v3 = func_020c90bc(a0, &b0);
    v4 = func_020ca5d4(v3, 0);
    func_020ca4f4(v4, func_020caa6c(a0, 0x88, v2));
    v5 = func_020caa6c(a0, 0x8c, v1);
    v5->mUnk_88 = 0;
    data_ov008_0215a780->mUnk_04 = v5;
    func_020ca4f4(v4, &v5->mUnk_00.mNode);
    func_020ca750(&v5->mUnk_00, 0x2108);
    func_020ca9b8(&v5->mUnk_00, a0, 1);
    func_020ca970(&v5->mUnk_00, a0, 1);
    func_020ca7b8(&v5->mUnk_00, func_020c6ea0(data_ov008_0215a760));
    v5->mUnk_00.mNsbtpAnims->mUnk_00 = 0;
    func_020ca4b0(&v5->mUnk_00.mNode, func_ov008_0215a444);
    return v3;
}

void func_ov008_0215a170(void) {
    void *v1;
    struct Unk0200562c *v2;
    struct Unkov008_0215a780B *v3;
    struct Unk020068b4Z b16;
    struct Unk02005e08 b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, &b16);
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov008_0215a754);
    func_02005e08(&b20);
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 0x20;
    b20.mUnk_16 = 0xf;
    b20.mUnk_18 = 0x10;
    b20.mUnk_10 = 0x40;
    v2 = func_0200562c(v1, &b20);
    func_020055fc(&v2->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    v3 = func_020038a8(v1, 0x14);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = 0;
    v3->mUnk_10 = 0;
    data_ov008_0215a780 = v3;
    func_020042d8(v2);
    data_ov008_0215a780->mUnk_00 = func_ov008_0215a2bc(v1);
    func_020058f0();
}

void func_ov008_0215a154(void) {
    func_020ca618(data_ov008_0215a780->mUnk_00);
}

void func_ov008_0215a150(void) {}

s32 func_ov008_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov008_0215a170();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618(data_ov008_0215a780->mUnk_00);
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov008_0215a154, func_ov008_0215a150);
    func_020c6e68();
    func_020c92d8();
    func_02004270();
    func_02006894();
    data_ov008_0215a780 = 0;
    return 0;
}
