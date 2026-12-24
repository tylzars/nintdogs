#include "ov024/code_0215a0a0_ov024.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0200cb28.h"
#include "code_020681f8.h"
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_020c0278.h"
#include "main/code_020042d8.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"

// non-matching: frame: 4 words differ (first +0x4)
void func_ov024_0215a258(void) {
    void *v1;
    s32 v2;
    s32 *v3;
    void *v4;
    struct Unkov024_0215a258W *v5;
    struct Unkov024_0215a258Y *v6;
    struct Unkov024_0215a258Z *v7;
    struct Unkov024_0215a258X *v8;
    struct Unkov024_0215a258V b16;
    struct Unkov024_0215a258U b20;
    u8 b60[16];

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(1, (s32(*)()) func_02006890);
    func_020066f0(2, (s32(*)()) func_020067c8);
    func_020066f0(3, (s32(*)()) func_02006724);
    func_020c0e24();
    func_02005e08((struct Unk02005e08 *) (&b20));
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 8;
    b20.mUnk_16 = 7;
    b20.mUnk_18 = 0x10;
    b20.mUnk_10 = 0x40;
    v2 = (s32) func_0200562c(v1, &b20);
    func_020055fc((struct Unk020055fc *) (v2 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 4);
    *v3 = 0;
    data_ov024_0215a404 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    func_020c9304(v1);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) b60);
    v4 = func_020c90bc(v1, (struct Unk020c90bc *) b60);
    v5 = func_020ca604((s32) v4);
    v6 = &v5->mUnk_3c;
    v5->mUnk_3c.mUnk_00 = 0;
    v6->mUnk_04 = 0x400;
    v6->mUnk_08 = 0;
    v5->mUnk_30.mUnk_00 = 0;
    v7 = &v5->mUnk_30;
    v7->mUnk_04 = 0x3000;
    v7->mUnk_08 = 0x7000;
    VEC_Subtract((Vec3 *) v6, (Vec3 *) v7, (Vec3 *) (&v5->mUnk_48));
    v8 = &v5->mUnk_48;
    func_02006a20(v8, v8);
    *data_ov024_0215a404 = (s32) v4;
    func_020058f0();
}

void func_ov024_0215a1c4(void) {
    s32 v1;
    s16 *v2;
    s32 v3;

    func_020ca618((struct Unk02159e2c *) (*data_ov024_0215a404));
    v1 = data_0214d5fc.mUnk_00;
    if ((u16) (v1 & 1) != 0) {
        func_020c0b00();
    } else if ((u16) (v1 & 2) != 0) {
        func_020c0aec();
    }
    func_020c0898();
    if (func_020c0e08() != 0) {
        data_ov024_0215a400 = 0x12c;
    }
    v2 = &data_ov024_0215a400;
    v3 = *v2;
    if (v3 > 0) {
        *v2 = v3 - 1;
    }
    func_020c089c(v2);
}

void func_ov024_0215a1c0(void) {}

s32 func_ov024_0215a0a0(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    func_ov024_0215a258();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) (*data_ov024_0215a404));
        v2 = data_0214d5fc.mUnk_00;
        if ((u16) (v2 & 1) != 0) {
            func_020c0b00();
        } else if ((u16) (v2 & 2) != 0) {
            func_020c0aec();
        }
        func_020c0898();
        if (func_020c0e08() != 0) {
            data_ov024_0215a400 = 0x12c;
        }
        v3 = data_ov024_0215a400;
        if (v3 > 0) {
            v3--;
            data_ov024_0215a400 = v3;
        }
        func_020c089c((s16 *) v3);
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0 && (u16) (data_0214d5fc.mUnk_02 & 4) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)()) func_ov024_0215a1c4, (s32(*)()) func_ov024_0215a1c0);
    func_020c92d8();
    func_02004270();
    func_02006894();
    data_ov024_0215a404 = 0;
    return 0;
}
