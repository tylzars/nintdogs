#include "ov027/code_0215a0a0_ov027.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_020681f8.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_02075030.h"
#include "code_02085e88.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"

const struct Unk020861a4Z data_ov027_0215a600 = {0x80};
const struct Unk020861a4Z data_ov027_0215a604 = {0xa};
u16 data_ov027_0215a628[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct Unkov027_0215a308Y *data_ov027_0215a660;

void func_ov027_0215a5fc(void) {}

void *func_ov027_0215a52c(struct Unk0207d42cB **a0) {
    struct Unk020ca3a8 *v1;
    void *v2;
    struct Unk020ca604 *v3;
    Vec3 *v4;
    struct Unk020ca4f4 *v5;
    struct Unk020c90bc b0;

    func_020c9304(a0);
    v1 = func_020ca3a8(a0, func_020c74f0(a0, 0));
    func_020ca2ec();
    func_020c9154(&b0);
    v2 = func_020c90bc(a0, &b0);
    v3 = func_020ca604(v2);
    v3->mUnk_3c.x = 0;
    v3->mUnk_3c.y = 0x400;
    v3->mUnk_3c.z = 0;
    v3->mUnk_30.x = 0;
    v3->mUnk_30.y = 0x3000;
    v3->mUnk_30.z = 0x7000;
    VEC_Subtract(&v3->mUnk_3c, &v3->mUnk_30, &v3->mUnk_48);
    v4 = &v3->mUnk_48;
    func_02006a20(v4, v4);
    v5 = func_020ca5d4(v2, 0);
    func_020ca4f4(v5, func_020caa6c(a0, 0x88, v1));
    return v2;
}

void func_ov027_0215a308(void) {
    s32 v7;
    s32 v6;
    s32 v5;
    struct Unkov027_0215a308Z *v4;
    void *v1;
    struct Unk0200562c *v2;
    struct Unkov027_0215a308Y *v3;
    u8 b16[2];
    struct Unkov027_0215a308X b18;
    struct Unk02005e08 b22;

    v1 = func_02002e48(func_02002e50());
    b18.mUnk_00 = 0xff;
    b18.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b18));
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov027_0215a5fc);
    func_020c77e0(v1, 3);
    func_02005e08(&b22);
    b22.mUnk_02 = 5;
    b22.mUnk_06 = 1;
    b22.mUnk_0a = 1;
    b22.mUnk_08 = 0;
    b22.mUnk_0e = 8;
    b22.mUnk_16 = 7;
    b22.mUnk_18 = 0x10;
    b22.mUnk_10 = 0x40;
    v2 = func_0200562c(v1, &b22);
    func_020055fc(&v2->mUnk_2c, 2, 0, 0, 1, 5, 1, 0);
    func_020055a4(&v2->mUnk_2c, 1, 0, 0, 0, 0x18, 1);
    v3 = func_020038a8(v1, 0x608);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = (struct Unkov027_0215a308Z *) func_020073e4(v1, 0x20, 0x18, 0);
    v4 = v3->mUnk_04;
    *(u16 *) b16 = 0;
    MIi_CpuClear16(*(u16 *) b16, v4->mUnk_00, v4->mUnk_10);
    for (v5 = 0; v5 < 0x18; v5++) {
        v6 = 0;
        do {
            v7 = v6 + v5 * 0x20;
            v3->mUnk_08[v7] = v7;
            v6++;
        } while (v6 < 0x20);
    }
    data_ov027_0215a660 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov027_0215a660->mUnk_00 = func_ov027_0215a52c(v1);
    GX_LoadBGPltt(data_ov027_0215a628, 0, 0x20);
    func_0208022c(data_ov027_0215a660->mUnk_08, 0x600);
    func_0206b7ec(data_ov027_0215a660->mUnk_08, 0, 0x600);
    func_020058f0();
}

void func_ov027_0215a24c(void) {
    u8 b28[24];

    func_020ca618((struct Unk02159e2c *) data_ov027_0215a660->mUnk_00);
    {
        struct {
            struct Unk020861a4Z mUnk_00;
            struct Unk020861a4Z mUnk_02;
        } v1;

        v1.mUnk_00 = data_ov027_0215a600;
        v1.mUnk_02 = data_ov027_0215a604;
        func_020cacf0(b28, data_02159e5c, data_ov027_0215a660->mUnk_04, v1.mUnk_00, v1.mUnk_02, 1, 1,
                      func_020cbbe8((struct Unk020cb9f8 *) data_02159e30->mUnk_28, 0x27d8, 0), 1, 0);
    }
}

void func_ov027_0215a204(void) {
    struct Unk02007344 *v1;

    v1 = (struct Unk02007344 *) data_ov027_0215a660->mUnk_04;
    func_0208022c(v1->mUnk_00, v1->mUnk_10);
    func_02007344((struct Unk02007344 *) data_ov027_0215a660->mUnk_04, 0, 0);
}

s32 func_ov027_0215a0a0(void) {
    s32 v1;
    u8 b28[24];
    struct Unk02007344 *v7;

    v1 = 1;
    func_ov027_0215a308();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) data_ov027_0215a660->mUnk_00);
        {
            struct Unk020861a4Z v2 = {0x80};
            struct Unk020861a4Z v3 = {0xa};

            func_020cacf0(b28, data_02159e5c, data_ov027_0215a660->mUnk_04, v2, v3, 1, 1,
                          func_020cbbe8((struct Unk020cb9f8 *) data_02159e30->mUnk_28, 0x27d8, 0), 1, 0);
        }
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        v7 = (struct Unk02007344 *) data_ov027_0215a660->mUnk_04;
        func_0208022c(v7->mUnk_00, v7->mUnk_10);
        func_02007344((struct Unk02007344 *) data_ov027_0215a660->mUnk_04, 0, 0);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov027_0215a24c, func_ov027_0215a204);
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    *(&data_ov027_0215a660) = 0;
    return 0;
}
