#include "code_0209f674.h"
#include "code_0209ef38.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209ea14.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0206cbc4.h"
#include "code_0209d0ac.h"
#include "code_0209dc90.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "main/code_020a05c8.h"
#include "main/code_02102e30.h"

struct Unk02145f98B data_0213dfb0 = {0,
                                     'Grp-',
                                     'Shop',
                                     (s32(*)()) func_0209f9c0,
                                     (s32(*)()) func_0209f9bc,
                                     (s32(*)()) func_0209f998,
                                     (s32(*)()) func_0209f75c,
                                     (s32(*)()) func_0209f758,
                                     (s32(*)()) func_0209f754,
                                     (s32(*)()) func_0209f70c,
                                     (s32(*)()) func_0209f6b4,
                                     (s32(*)()) func_0209f6a0,
                                     (s32(*)()) func_0209f674};

void func_0209f9bc(void) {}

void func_0209f998(struct Unk0209f998 *a0) {
    func_020f9614(1);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
}

void func_0209f75c(struct Unk0209f75c *a0) {
    s32 v8;
    s32 v7;
    s32 v6;
    struct Unk0215a028 *v5;
    s32 v4;
    s32 v3;
    struct Unk0209f75cB *v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = &a0->mUnk_1cc0;
    switch (v1) {
        default:
            return;
        case 0:
            v3 = 1;
            v4 = data_02159e64->mUnk_6c;
            if (v4 != 1 && v4 != 8) {
                v3 = 0;
            }
            if (v3 != 0) {
                return;
            }
            v5 = data_02159eb4;
            if (v5->mUnk_48b8 == 1) {
                a0->mUnk_04 = 2;
                return;
            }
            if (v5->mUnk_4860 == 0) {
                return;
            }
            v6 = data_0214d624.mUnk_01;
            v7 = data_0214d624.mUnk_00;
            v8 = func_021027bc(2, v7, v6);
            a0->mUnk_08 = -1;
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v8) {
                case 1:
                    a0->mUnk_08 = 0;
                    a0->mUnk_0c = 0xf;
                    break;
                case 3:
                    a0->mUnk_08 = 1;
                    a0->mUnk_0c = 0x11;
                    break;
                case 4:
                    a0->mUnk_08 = 2;
                    a0->mUnk_0c = 0x12;
                    break;
                case 0:
                    a0->mUnk_08 = 3;
                    a0->mUnk_0c = 0xe;
                    break;
                case 2:
                    a0->mUnk_08 = 4;
                    a0->mUnk_0c = 0x10;
                    break;
                case 5:
                    a0->mUnk_08 = 5;
                    a0->mUnk_0c = 0x13;
                    break;
                case 6:
                    a0->mUnk_08 = 6;
                    a0->mUnk_0c = 0x14;
                    break;
            }
            if (a0->mUnk_08 == -1) {
                return;
            }
            a0->mUnk_1c18 = v7;
            a0->mUnk_1c1a = v6;
            a0->mUnk_04 = 1;
            func_02102c14(2, a0->mUnk_0c, 1);
            func_0208ff8c(0x17);
            func_020f9614(0);
            return;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            a0->mUnk_00 = 0;
            a0->mUnk_04 = 0;
            func_020f8540(a0->mUnk_08);
            return;
        case 2:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_0208920c(0x1e);
            v2->mUnk_18 = 1;
            return;
    }
}

void func_0209f758(void) {}

void func_0209f754(void) {}

void func_0209f70c(struct Unk0209f70cZ *a0) {
    if (data_02159eb4->mUnk_bc != 0x17) {
        return;
    }
    func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
}

void func_0209f6b4(void) {
    if (data_02159eb4->mUnk_bc == 0x17) {
        if (func_02101ff4() == 0) {
            return;
        }
        func_020edc34();
        func_02101fd8();
    } else {
        func_020edc34();
    }
}

void func_0209f6a0(s32 *a0) {
    *a0 = 0;
    func_020d2c38();
}

void func_0209f674(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_11160 == 0) {
        v1->mUnk_4868 = 1;
    }
}
