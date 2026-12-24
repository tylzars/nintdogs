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
#include "code_0206cbc4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "code_020652a4.h"
#include "code_020681f8.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_02076b9c.h"
#include "code_02085e88.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"

u16 data_ov014_0215a800[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct Unkov014_0215a4c4Z *data_ov014_0215a840;

void func_ov014_0215a7ec(void) {}

void *func_ov014_0215a71c(struct Unk0207d42cB **a0) {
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

void func_ov014_0215a4c4(void) {
    void *v1;
    struct Unk0200562c *v2;
    struct Unkov014_0215a4c4Z *v3;
    s32 v5;
    s32 v4;
    struct Unkov014_0215a4c4Y b16;
    struct Unkov014_0215a4c4X b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov014_0215a7ec);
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
    v2 = func_0200562c(v1, &b20);
    func_020055fc(&v2->mUnk_2c, 2, 0, 0, 1, 5, 1, 0);
    func_020055a4(&v2->mUnk_2c, 1, 0, 0, 0, 0x18, 1);
    v3 = func_020038a8(v1, 0x99c);
    v3->mUnk_00 = -1;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = func_020c7790((u8 *) "/event.bmg");
    func_020cbc38(v3->mUnk_0c, (struct Unk02081174 *) v3->mUnk_08);
    func_020cce14((struct Unk020cbf5c *) &v3->mUnk_38);
    func_020ccd00((struct Unk020cbf5c *) &v3->mUnk_38, (struct Unk020cb9f8 *) v3->mUnk_0c, 0x13f5, 1);
    v3->mUnk_398 = func_020073e4(v1, 0x20, 0x18, 0);
    data_ov014_0215a840 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov014_0215a840->mUnk_04 = func_ov014_0215a71c(v1);
    GX_LoadBGPltt(data_ov014_0215a800, 0, 0x20);
    for (v4 = 0; v4 < 0x18; v4++) {
        for (v5 = 0; v5 < 0x20; v5++) {
            data_ov014_0215a840->mUnk_39c[v4 * 0x20 + v5] = v4 * 0x20 + v5;
        }
    }
    func_0208022c(data_ov014_0215a840->mUnk_39c, 0x600);
    func_0206b7ec(data_ov014_0215a840->mUnk_39c, 0, 0x600);
    func_020058f0();
}

static inline void func_ov014_0215a1b8_inline2(void *a0, u32 a1) {
    u16 *v1;
    u32 v2;

    v1 = a0;
    for (v2 = 0; v2 < a1; v2 += 2) {
        *v1++ = 0;
    }
}

static inline struct Unk020861a4Z func_ov014_0215a1b8_inline(void) {
    struct Unk020861a4Z v1;

    func_ov014_0215a1b8_inline2(&v1, sizeof(v1));
    return v1;
}

static inline void func_ov014_0215a1b8_inline3(void *a0, u32 a1) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, a0, a1);
}

static inline void func_ov014_0215a1b8_inline4(struct Unk02086374 *a0, struct Unk02085e88 *a1, struct Unk020861a4Z a2,
                                               struct Unk020861a4Z a3, s32 a4) {
    func_02086004(a1, a0, a2, a3, 1, 1, func_020cbc18((struct Unk020cb9f8 *) data_ov014_0215a840->mUnk_0c, a4),
                  data_ov014_0215a840->mUnk_4c);
}

void func_ov014_0215a1b8(void) {
    s32 v1;
    u32 v2;
    struct Unk02007344 *v4;
    struct Unk020861a4Z b1;
    struct Unk020861a4Z b2;
    struct Unk020861a4Z b3;
    struct Unk020861a4Z b4;

    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        data_ov014_0215a840->mUnk_00++;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
        data_ov014_0215a840->mUnk_00--;
    }
    func_020ca618((struct Unk02159e2c *) data_ov014_0215a840->mUnk_04);
    if (data_0214d624.mUnk_02 & 2) {
        func_020ccdc8((struct Unk020cbf5c *) &data_ov014_0215a840->mUnk_38);
    }
    v1 = func_020cbf5c((struct Unk020cbf5c *) &data_ov014_0215a840->mUnk_38);
    if (data_ov014_0215a840->mUnk_38 == 3) {
        if (data_0214d624.mUnk_02 & 1) {
            data_ov014_0215a840->mUnk_7c = 1;
        }
    } else if (data_ov014_0215a840->mUnk_38 == 4) {
    } else if (data_ov014_0215a840->mUnk_38 == 5) {
        if ((u16) (data_0214d5fc.mUnk_02 & 1) != 0) {
            data_ov014_0215a840->mUnk_80 = data_ov014_0215a840->mUnk_00;
        }
    } else if (data_ov014_0215a840->mUnk_38 == 2) {
        if ((u16) (data_0214d5fc.mUnk_02 & 1) != 0) {
            func_020ccc5c((struct Unk020cbf5c *) &data_ov014_0215a840->mUnk_38);
        }
    } else {
        switch (data_ov014_0215a840->mUnk_3a) {
            case 2:
            case 3:
                v4 = data_ov014_0215a840->mUnk_398;
                func_ov014_0215a1b8_inline3(v4->mUnk_00, v4->mUnk_10);
                break;
        }
    }
    if (v1 != 0) {
        b1 = func_ov014_0215a1b8_inline();
        b2 = func_ov014_0215a1b8_inline();
        if (data_ov014_0215a840->mUnk_40 & 1) {
            b1.mUnk_00_0 = 0x40;
            b1.mUnk_00_12 = 0;
        }
        func_02086004(data_02159e5c, (struct Unk02086374 *) data_ov014_0215a840->mUnk_398, b1,
                      *(struct Unk020861a4Z *) &b2, 1, 1, data_ov014_0215a840->mUnk_92, data_ov014_0215a840->mUnk_4c);
    }
    if (data_ov014_0215a840->mUnk_3a == 5) {
        b3 = func_ov014_0215a1b8_inline();
        b4 = func_ov014_0215a1b8_inline();
        for (v2 = 0; v2 < 3; v2++) {
            v1 = data_ov014_0215a840->mUnk_84[v2];
            b4.mUnk_00_0 = 0x40 + v2 * 0xc;
            if (v1 != -1) {
                func_ov014_0215a1b8_inline4((struct Unk02086374 *) data_ov014_0215a840->mUnk_398, data_02159e5c, b3, b4,
                                            data_ov014_0215a840->mUnk_84[v2]);
            }
        }
    }
}

void func_ov014_0215a170(void) {
    struct Unk02007344 *v1;

    v1 = data_ov014_0215a840->mUnk_398;
    func_0208022c(v1->mUnk_00, v1->mUnk_10);
    func_02007344(data_ov014_0215a840->mUnk_398, 0, 0);
}

s32 func_ov014_0215a0a0(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    func_ov014_0215a4c4();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov014_0215a1b8();
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        v2 = (s32) data_ov014_0215a840->mUnk_398;
        func_0208022c((void *) (*(s32 *) v2), *(s32 *) (v2 + 0x10));
        func_02007344((struct Unk02007344 *) data_ov014_0215a840->mUnk_398, 0, 0);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov014_0215a1b8, func_ov014_0215a170);
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    data_ov014_0215a840 = 0;
    return 0;
}
