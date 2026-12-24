#include "ov015/code_0215a0a0_ov015.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_02041bfc.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020742bc.h"
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020042d8.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_02111e28.h"

// non-matching: regs, sched: 6 words differ (first +0x18)
void func_ov015_0215aa40(struct Unkov015_0215aa40 *a0) {
    struct Unkov015_0215aa40D *v1;
    u16 v2;
    s32 v3;

    v1 = a0->mUnk_04->mUnk_04;
    if (a0->mUnk_ad != NNS_G3dGetResDictIdxByName((u8 *) v1 + (v1->mUnk_08 + 4), (u32 *) data_ov015_0215ab28)) {
        return;
    }
    v2 = data_ov015_0215aba8.mUnk_00 | (data_ov015_0215aba8.mUnk_04 << 5) | (data_ov015_0215aba8.mUnk_08 << 0xa);
    v3 = data_ov015_0215ab9c.mUnk_00 | (data_ov015_0215ab9c.mUnk_04 << 5) | (data_ov015_0215ab9c.mUnk_08 << 0xa);
    a0->mUnk_b0->mUnk_04 =
        ((u16) (data_ov015_0215ab50.mUnk_00 | (data_ov015_0215ab50.mUnk_04 << 5) | (data_ov015_0215ab50.mUnk_08 << 0xa))
         << 0x10) +
        (u16) (data_ov015_0215ab90.mUnk_00 | (data_ov015_0215ab90.mUnk_04 << 5) | (data_ov015_0215ab90.mUnk_08 << 0xa));
    a0->mUnk_b0->mUnk_08 = (v2 << 0x10) + (u16) v3;
}

void func_ov015_0215aa3c(void) {}

void func_ov015_0215a8b8(struct Unkov015_0215a8b8Y *a0) {
    struct Unkov015_0215a8b8W *v1;
    struct Unkov015_0215a8b8Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov015_0215a8b8U *v10;
    u8 b0[12];
    struct Unkov015_0215a8b8W b12;
    struct Unkov015_0215a8b8U b24;
    struct Unkov015_0215a8b8T b36;
    struct Unkov015_0215a8b8S b48;
    struct Unkov015_0215a8b8_108 b60;

    if (data_ov015_0215ab84 != 0) {
        v1 = &b12;
        v1->mUnk_00 = data_ov015_0215ab68.mUnk_00;
        VEC_Add((Vec3 *) (&a0->mUnk_30), (Vec3 *) v1, (Vec3 *) v1);
        VEC_Subtract((Vec3 *) (data_ov015_0215ab84 + 0x30), (Vec3 *) (&b12), (Vec3 *) b0);
        v2 = &a0->mUnk_30;
        func_01ff832c((struct Unkov003_0218927cY *) 0x40, (struct Unk0206ab00 *) b0, (struct Unk020285d8B *) v2,
                      (struct Unk020285d8B *) v2);
    }
    v3 = data_ov015_0215ab84;
    if (v3 != 0) {
        v4 = a0->mUnk_5c;
        v5 = a0->mUnk_58;
        b24.mUnk_00.mUnk_00 = a0->mUnk_54;
        b24.mUnk_00.mUnk_04 = v5;
        b24.mUnk_00.mUnk_08 = v4;
        v6 = a0->mUnk_50;
        v7 = a0->mUnk_4c;
        b36.mUnk_00 = a0->mUnk_48;
        b36.mUnk_04 = v7;
        b36.mUnk_08 = v6;
        v8 = a0->mUnk_44;
        v9 = a0->mUnk_40;
        b48.mUnk_00 = a0->mUnk_3c;
        b48.mUnk_04 = v9;
        b48.mUnk_08 = v8;
        VEC_Subtract((Vec3 *) (v3 + 0x30), (Vec3 *) (&a0->mUnk_30), (Vec3 *) (&b60));
        if (b60.mUnk_00.mUnk_00 != 0 || b60.mUnk_00.mUnk_04 != 0 || b60.mUnk_00.mUnk_08 != 0) {
            v10 = &b24;
            v10->mUnk_00 = b60.mUnk_00;
            func_02006a20(v10, v10);
            VEC_CrossProduct((Vec3 *) (&b36), (Vec3 *) (&b24), (Vec3 *) (&b48));
        }
        a0->mUnk_3c = b48.mUnk_00;
        a0->mUnk_40 = b48.mUnk_04;
        a0->mUnk_44 = b48.mUnk_08;
        a0->mUnk_48 = b36.mUnk_00;
        a0->mUnk_4c = b36.mUnk_04;
        a0->mUnk_50 = b36.mUnk_08;
        a0->mUnk_54 = b24.mUnk_00.mUnk_00;
        a0->mUnk_58 = b24.mUnk_00.mUnk_04;
        a0->mUnk_5c = b24.mUnk_00.mUnk_08;
    }
    func_01ffe160(a0);
}

void *func_ov015_0215a678(struct Unk0207d42cB **a0) {
    struct Unk020ca3a8 *v1;
    struct Unk020ca3a8 *v2;
    void *v3;
    struct Unkov015_0215a678Y *v4;
    struct Unkov015_0215a678Z *v5;
    struct Unk020ca4f4 *v6;
    struct Unkov015_0215a678X *v7;
    struct Unkov015_0215a678X *v8;
    s32 v9;
    void *v10;
    struct Unkov015_0215a678W b4;

    func_020c9304(a0);
    v1 = func_020ca3a8(a0, func_020c74f0(a0, 0));
    v2 = func_020ca3a8(a0, 0);
    data_ov015_0215ab8c->mUnk_08 = func_020c7184(a0, 0);
    data_ov015_0215ab8c->mUnk_0c = func_020c7184(a0, 4);
    data_ov015_0215ab8c->mUnk_10 = func_020c7184(a0, 0x7b);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) (&b4));
    b4.mUnk_00 = 2;
    b4.mUnk_08 = (s32(*)()) func_02112180;
    v3 = func_020c90bc(a0, (struct Unk020c90bc *) (&b4));
    data_ov015_0215ab88 = v3;
    v4 = func_020ca604((s32) v3);
    v4->mUnk_3c = 0;
    v4->mUnk_40 = -0x400;
    v4->mUnk_44 = 0;
    v4->mUnk_30 = 0;
    v4->mUnk_34 = 0x3000;
    v4->mUnk_38 = 0x7000;
    VEC_Subtract((Vec3 *) (&v4->mUnk_3c), (Vec3 *) (&v4->mUnk_30), (Vec3 *) (&v4->mUnk_48));
    v5 = &v4->mUnk_48;
    func_02006a20(v5, v5);
    v6 = func_020ca5d4((s32) data_ov015_0215ab88, 0);
    v7 = (struct Unkov015_0215a678X *) func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v1);
    NNS_G3dRenderObjSetCallBack((NNSG3dRenderObj *) (v7->mUnk_1c + 4), (NNSG3dSbcCallBackFunc) func_ov015_0215aa40, 0,
                                4, 2);
    func_020ca4f4(v6, (struct Unk021249c8 *) v7);
    v8 = (struct Unkov015_0215a678X *) func_020caa6c(a0, (struct Unk02140fe8 *) 0x8c, v2);
    v8->mUnk_88 = 1;
    data_ov015_0215ab8c->mUnk_04 = v8;
    func_020ca4f4(v6, (struct Unk021249c8 *) v8);
    func_020ca750(v8, 0x2108);
    func_020ca9b8(v8, a0, 1);
    func_020ca970(v8, a0, 1);
    v9 = v8->mUnk_88;
    v10 = 0;
    switch (v9) {
        default:
            if (v9 == 2) {
                v10 = data_ov015_0215ab8c->mUnk_10;
            }
            break;
        case 0:
            v10 = data_ov015_0215ab8c->mUnk_08;
            break;
        case 1:
            v10 = data_ov015_0215ab8c->mUnk_0c;
            break;
    }
    func_020ca7c8((struct Unk020c4238 *) v8, v10);
    func_020ca4b0((struct Unk021249c8 *) v8, (s32(*)()) func_ov015_0215a8b8);
    return data_ov015_0215ab88;
}

void func_ov015_0215a51c(void) {
    void *v1;
    s32 v2;
    struct Unkov015_0215a51cZ *v3;
    struct Unkov015_0215a51cY b16;
    struct Unkov015_0215a51cX b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov015_0215aa3c);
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
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 0x14);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = 0;
    v3->mUnk_10 = 0;
    data_ov015_0215ab8c = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov015_0215ab8c->mUnk_00 = func_ov015_0215a678(v1);
    func_02111fc4(v1);
    func_02111ea4(0);
    func_020058f0();
}

void func_ov015_0215a140(void) {}

s32 func_ov015_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov015_0215a51c();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov015_0215a144();
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov015_0215a144), (s32(*)())((s32) func_ov015_0215a140));
    func_020c92d8();
    func_02004270();
    func_02006894();
    *(s32 *) ((u8 *) &data_ov015_0215ab8c) = 0;
    func_02111f90();
    return 0;
}
