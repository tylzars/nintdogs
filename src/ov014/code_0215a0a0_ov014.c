#include "ov014/code_0215a0a0_ov014.h"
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
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cba04.h"
#include "main/code_020cc580.h"

void func_ov014_0215a7ec(void) {}

void *func_ov014_0215a71c(struct Unk0207d42cB **a0) {
    struct Unk020ca3a8 *v1;
    void *v2;
    struct Unkov014_0215a71cY *v3;
    struct Unkov014_0215a71cZ *v4;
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

// non-matching: size: 4 bytes larger (0x25c vs 0x258); 46 words differ (first +0x128)
void func_ov014_0215a4c4(void) {
    void *v1;
    s32 v2;
    struct Unkov014_0215a4c4Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov014_0215a4c4Y b16;
    struct Unkov014_0215a4c4X b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov014_0215a7ec);
    func_020c77e0(v1, 3);
    func_02005e08((struct Unk02005e08 *) (&b20));
    b20.mUnk_02 = 5;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 8;
    b20.mUnk_16 = 7;
    b20.mUnk_18 = 0x10;
    b20.mUnk_10 = 0x40;
    v2 = (s32) func_0200562c(v1, &b20);
    func_020055fc((struct Unk020055fc *) (v2 + 0x2c), 2, 0, 0, 1, 5, 1, 0);
    func_020055a4((struct Unk020055a4 *) (v2 + 0x2c), 1, 0, 0, 0, 0x18, 1);
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 0x99c);
    v3->mUnk_00 = -1;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = func_020c7790(data_ov014_0215a820);
    func_020cbc38(v3->mUnk_0c, (struct Unk02081174 *) v3->mUnk_08);
    func_020cce14((s32) v3->mUnk_38);
    func_020ccd00((struct Unk020ccd00Y *) v3->mUnk_38, v3->mUnk_0c, 0x13f5, 1);
    v3->mUnk_398 = func_020073e4(v1, 0x20, 0x18, 0);
    data_ov014_0215a840 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov014_0215a840->mUnk_04 = func_ov014_0215a71c(v1);
    GX_LoadBGPltt(data_ov014_0215a800, 0, 0x20);
    for (v4 = 0; v4 < 0x18; v4++) {
        v5 = 0;
        do {
            v6 = v5 + v4 * 0x20;
            v5++;
            data_ov014_0215a840->mUnk_39c[v6] = v6;
        } while (v5 < 0x20);
    }
    func_0208022c((const void *) data_ov014_0215a840->mUnk_39c, (u32) ((struct Unk02140fe8 *) 0x600));
    func_0206b7ec(data_ov014_0215a840->mUnk_39c, 0, 0x600);
    func_020058f0();
}

void func_ov014_0215a170(void) {
    struct Unk02007344 *v1;

    v1 = data_ov014_0215a840->mUnk_398;
    func_0208022c((const void *) v1->mUnk_00, (u32) ((struct Unk02140fe8 *) v1->mUnk_10));
    func_02007344(data_ov014_0215a840->mUnk_398, 0, 0);
}

// non-matching: regs: 3 words differ (first +0xa8)
void func_ov014_0215a0a0(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    func_ov014_0215a4c4();
    func_02003de8(0x1e);
    do {
        func_ov014_0215a1b8(func_0200412c());
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov014_0215a840) + 0x398);
        func_0208022c((const void *) ((void *) (*(s32 *) ((u8 *) v2))),
                      (u32) ((struct Unk02140fe8 *) (*(s32 *) ((u8 *) v2 + 0x10))));
        func_02007344((struct Unk02007344 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov014_0215a840) + 0x398)), 0, 0);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov014_0215a1b8), (s32(*)())((s32) func_ov014_0215a170));
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    *(s32 *) ((u8 *) &data_ov014_0215a840) = 0;
}
