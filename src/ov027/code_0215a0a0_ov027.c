#include "ov027/code_0215a0a0_ov027.h"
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
#include "code_020652a4.h"
#include "code_020681f8.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_02076b9c.h"
#include "code_02085e88.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cba04.h"
#include "main/code_020d21e4.h"

void func_ov027_0215a5fc(void) {}

void *func_ov027_0215a52c(struct Unk0207d42cB **a0) {
    struct Unk020ca3a8 *v1;
    void *v2;
    struct Unkov027_0215a52cY *v3;
    struct Unkov027_0215a52cZ *v4;
    struct Unk020ca4f4 *v5;
    u8 b0[12];

    func_020c9304(a0);
    v1 = func_020ca3a8(a0, func_020c74f0(a0, 0));
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) b0);
    v2 = func_020c90bc(a0, (struct Unk020c90bc *) b0);
    v3 = func_020ca604((s32) v2);
    v3->mUnk_3c = 0;
    v3->mUnk_40 = 0x400;
    v3->mUnk_44 = 0;
    v3->mUnk_30 = 0;
    v3->mUnk_34 = 0x3000;
    v3->mUnk_38 = 0x7000;
    VEC_Subtract((Vec3 *) (&v3->mUnk_3c), (Vec3 *) (&v3->mUnk_30), (Vec3 *) (&v3->mUnk_48));
    v4 = &v3->mUnk_48;
    func_02006a20(v4, v4);
    v5 = func_020ca5d4((s32) v2, 0);
    func_020ca4f4(v5, func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v1));
    return v2;
}

// non-matching: size, frame: 8 bytes smaller (0x21c vs 0x224); 60 words differ (first +0x18)
void func_ov027_0215a308(void) {
    s32 v7;
    s32 v6;
    s32 v5;
    struct Unkov027_0215a308Z *v4;
    struct Unkov027_0215a308Y *v3;
    s32 v2;
    void *v1;
    u16 b16;
    struct Unkov027_0215a308X b18;
    struct Unkov027_0215a308W b22;

    v1 = func_02002e48(func_02002e50());
    b18.mUnk_00 = 0xff;
    b18.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b18));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov027_0215a5fc);
    func_020c77e0(v1, 3);
    func_02005e08((struct Unk02005e08 *) (&b22));
    b22.mUnk_02 = 5;
    b22.mUnk_06 = 1;
    b22.mUnk_0a = 1;
    b22.mUnk_08 = 0;
    b22.mUnk_0e = 8;
    b22.mUnk_16 = 7;
    b22.mUnk_18 = 0x10;
    b22.mUnk_10 = 0x40;
    v2 = (s32) func_0200562c(v1, &b22);
    func_020055fc((struct Unk020055fc *) (v2 + 0x2c), 2, 0, 0, 1, 5, 1, 0);
    func_020055a4((struct Unk020055a4 *) (v2 + 0x2c), 1, 0, 0, 0, 0x18, 1);
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 0x608);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = (struct Unkov027_0215a308Z *) func_020073e4(v1, 0x20, 0x18, 0);
    v4 = v3->mUnk_04;
    b16 = 0;
    MIi_CpuClear16(b16, v4->mUnk_00, v4->mUnk_10);
    for (v5 = 0; v5 < 0x18; v5++) {
        v6 = 0;
        do {
            v7 = v6 + v5 * 0x20;
            v6++;
            v3->mUnk_08[v7] = v7;
        } while (v6 < 0x20);
    }
    data_ov027_0215a660 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov027_0215a660->mUnk_00 = func_ov027_0215a52c(v1);
    GX_LoadBGPltt(data_ov027_0215a628, 0, 0x20);
    func_0208022c((const void *) data_ov027_0215a660->mUnk_08, (u32) ((struct Unk02140fe8 *) 0x600));
    func_0206b7ec(data_ov027_0215a660->mUnk_08, 0, 0x600);
    func_020058f0();
}

// non-matching: frame, regs, order: 29 words differ (first +0x4)
void func_ov027_0215a24c(void) {
    s32 v1;
    struct Unk02085e88 *v2;
    s32 v3;
    u8 b24[2];
    u8 b26[2];
    u8 b28[24];
    u8 x1[64];

    func_020ca618((struct Unk02159e2c *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_0215a660))));
    v1 = *(u16 *) ((u8 *) data_ov027_0215a604);
    *(u16 *) ((u8 *) b24) = *(u16 *) ((u8 *) data_ov027_0215a600);
    *(u16 *) ((u8 *) b26) = v1;
    *(s32 *) ((u8 *) x1 + 4) = *(u16 *) ((u8 *) b26);
    *(s32 *) ((u8 *) x1 + 8) = 1;
    *(s32 *) ((u8 *) x1 + 0xc) = 1;
    *(s32 *) ((u8 *) x1 + 0x10) = (s32) func_020cbbe8(
        (struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x28)), 0x27d8, 0);
    *(s32 *) ((u8 *) x1 + 0x14) = 1;
    *(s32 *) ((u8 *) x1 + 0x18) = 0;
    v2 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_0215a660) + 4);
    *(u16 *) ((u8 *) x1) = *(u16 *) ((u8 *) b24);
    func_020cacf0((u8 *) ((s32) b28), v2, v3, x1);
}

void func_ov027_0215a204(void) {
    struct Unk02007344 *v1;

    v1 = (struct Unk02007344 *) data_ov027_0215a660->mUnk_04;
    func_0208022c((const void *) v1->mUnk_00, (u32) ((struct Unk02140fe8 *) v1->mUnk_10));
    func_02007344((struct Unk02007344 *) data_ov027_0215a660->mUnk_04, 0, 0);
}

// non-matching: size, frame: 4 bytes smaller (0x160 vs 0x164); 53 words differ (first +0x4)
void func_ov027_0215a0a0(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02085e88 *v5;
    s32 v6;
    s32 v7;
    u8 b24[2];
    u8 b26[2];
    u8 b28[24];
    u8 x1[64];

    v1 = 1;
    func_ov027_0215a308();
    func_02003de8(0x1e);
    v2 = 1;
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_0215a660))));
        v3 = *(u16 *) ((u8 *) data_ov027_0215a624);
        v4 = *(s32 *) ((u8 *) &data_02159e30);
        *(u16 *) ((u8 *) b24) = *(u16 *) ((u8 *) data_ov027_0215a620);
        *(u16 *) ((u8 *) b26) = v3;
        *(s32 *) ((u8 *) x1 + 4) = *(u16 *) ((u8 *) b26);
        *(s32 *) ((u8 *) x1 + 8) = v2;
        *(s32 *) ((u8 *) x1 + 0xc) = v2;
        *(s32 *) ((u8 *) x1 + 0x10) =
            (s32) func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) v4 + 0x28)), 0x27d8, 0);
        *(s32 *) ((u8 *) x1 + 0x14) = v2;
        *(s32 *) ((u8 *) x1 + 0x18) = 0;
        v5 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
        v6 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_0215a660) + 4);
        *(u16 *) ((u8 *) x1) = *(u16 *) ((u8 *) b24);
        func_020cacf0((u8 *) ((s32) b28), v5, v6, x1);
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        v7 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_0215a660) + 4);
        func_0208022c((const void *) ((void *) (*(s32 *) ((u8 *) v7))),
                      (u32) ((struct Unk02140fe8 *) (*(s32 *) ((u8 *) v7 + 0x10))));
        func_02007344((struct Unk02007344 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov027_0215a660) + 4)), 0, 0);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov027_0215a24c), (s32(*)())((s32) func_ov027_0215a204));
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    *(s32 *) ((u8 *) &data_ov027_0215a660) = 0;
}
