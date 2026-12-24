#include "ov020/code_0215a0a0_ov020.h"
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
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020042d8.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "ov004/code_0216c0c4.h"
#include "ov008/code_0215a0a0_ov008.h"

void func_ov020_0215a5bc(void) {}

// non-matching: order: 2 words differ (first +0xc4)
void func_ov020_0215a4a8(struct Unkov020_0215a4a8 *a0) {
    s32 v1;

    if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0 && (a0->mUnk_80 = a0->mUnk_80 + 0x100) == 0x4000) {
        a0->mUnk_80 = 0x3f00;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0 && (a0->mUnk_80 = a0->mUnk_80 - 0x100) == 0xc000) {
        a0->mUnk_80 = 0xc100;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
        a0->mUnk_82 = a0->mUnk_82 - 0x200;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
        a0->mUnk_82 = a0->mUnk_82 + 0x200;
    }
    v1 = data_0214d5fc.mUnk_02;
    if ((u16) (v1 & 0x400) != 0) {
        a0->mUnk_7c = a0->mUnk_7c - 0x199;
        if (a0->mUnk_7c < 0x1000) {
            a0->mUnk_7c = 0x1000;
        }
    } else if ((u16) (v1 & 0x800) != 0) {
        a0->mUnk_7c = a0->mUnk_7c + 0x199;
    }
    func_020c9ad4(a0);
}

struct Unk020c9990 *func_ov020_0215a468(s32 *a0) {
    struct Unk020c9990 *v1;

    v1 = (struct Unk020c9990 *) func_020c9990(a0);
    v1->mUnk_3c = 0;
    v1->mUnk_40 = 0x2000;
    v1->mUnk_44 = 0;
    func_020ca4b0((struct Unk021249c8 *) v1, (s32(*)()) func_ov020_0215a4a8);
    v1->mUnk_7c = 0x6000;
    return v1;
}

void func_ov020_0215a45c(void *a0) {
    func_01ffe160(a0);
}

// non-matching: size: 4 bytes larger (0x1a4 vs 0x1a0); 33 words differ (first +0x50)
struct Unk02159e2c *func_ov020_0215a2bc(struct Unk0207d42cB **a0) {
    struct Unk020ca3a8 *v1;
    struct Unk020ca3a8 *v2;
    void *v3;
    struct Unk020ca4f4 *v4;
    void *v5;
    u8 b0[16];

    func_020c9304(a0);
    v1 = func_020ca3a8(a0, 0);
    v2 = func_020ca3a8(a0, func_020c74f0(a0, 0));
    func_020c6edc((s32 *) a0);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov020_0215a600) + 8) = (s32) func_020c7184(a0, 0);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov020_0215a600) + 0xc) = (s32) func_020c7184(a0, 4);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov020_0215a600) + 0x10) = (s32) func_020c7184(a0, 0x7b);
    func_ov004_0216ca44(a0);
    func_ov004_0216c85c(a0);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) ((s32) b0));
    *(s32 *) ((u8 *) b0 + 4) = (s32) func_ov020_0215a468;
    v3 = func_020c90bc(a0, (struct Unk020c90bc *) ((s32) b0));
    v4 = func_020ca5d4((s32) v3, 0);
    func_020ca4f4(v4, func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v2));
    v5 = func_020caa6c(a0, (struct Unk02140fe8 *) 0x8c, v1);
    *(s32 *) ((u8 *) v5 + 0x88) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov020_0215a600) + 4) = (s32) v5;
    func_020ca4f4(v4, v5);
    func_020ca750(v5, 0x2108);
    func_020ca9b8(v5, a0, 1);
    func_020ca970(v5, a0, 1);
    func_020ca7b8(v5, func_020c6ea0((u8 *) ((s32) data_ov020_0215a5e0)));
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x7c)) = 0;
    func_020ca4b0(v5, (s32(*)())((s32) func_ov020_0215a45c));
    func_ov004_0216c840(v3);
    return v3;
}

void func_ov020_0215a170(void) {
    void *v1;
    s32 v2;
    struct Unkov020_0215a170Z *v3;
    struct Unkov020_0215a170Y b16;
    struct Unkov020_0215a170X b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov020_0215a5bc);
    func_02005e08((struct Unk02005e08 *) (&b20));
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 0x20;
    b20.mUnk_16 = 0xf;
    b20.mUnk_18 = 0x10;
    b20.mUnk_10 = 0x40;
    v2 = (s32) func_0200562c(v1, &b20);
    func_020055fc((struct Unk020055fc *) (v2 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 0x14);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = 0;
    v3->mUnk_10 = 0;
    data_ov020_0215a600 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov020_0215a600->mUnk_00 = func_ov020_0215a2bc(v1);
    func_020058f0();
}

void func_ov020_0215a154(void) {
    func_020ca618(data_ov020_0215a600->mUnk_00);
}

void func_ov020_0215a150(void) {}

// non-matching: regs: 3 words differ (first +0x88)
void func_ov020_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov020_0215a170();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov020_0215a600))));
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov020_0215a154), (s32(*)())((s32) func_ov020_0215a150));
    func_020c6e68();
    func_020c92d8();
    func_02004270();
    func_02006894();
    *(s32 *) ((u8 *) &data_ov020_0215a600) = 0;
}
