#include "code_0209ea14.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_0209e17c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "code_0209f674.h"
#include "code_0209ef38.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020d21e4.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "screen_data_unpack.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"

struct Unk02145f98B data_0213de78 = {0,
                                     'Chc-',
                                     'Knnl',
                                     (s32(*)()) func_0209f304,
                                     (s32(*)()) func_0209f300,
                                     (s32(*)()) func_0209f2e0,
                                     (s32(*)()) func_0209ef38,
                                     (s32(*)()) func_0209ef34,
                                     (s32(*)()) func_0209ef30,
                                     (s32(*)()) func_0209eec0,
                                     (s32(*)()) func_0209ee7c,
                                     (s32(*)()) func_0209ee40,
                                     (s32(*)()) func_0209edb0};

void func_0209ef34(void) {}

void func_0209ef30(void) {}

void func_0209eec0(struct Unk0209eec0Z *a0) {
    s32 v1;

    v1 = data_02159eb4->mUnk_bc;
    switch (v1) {
        default:
            return;
        case 0x17:
            func_02003db4(0xa);
            func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 0x19:
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
    }
}

void func_0209ee7c(void) {
    if (func_02101ff4() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void func_0209ee40(void) {
    if (data_02159eb4->mUnk_b4 != 0x17) {
        return;
    }
    func_02003c48(0xa);
}

void func_0209edb0(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_11160 != 0) {
        return;
    }
    if (v1->mUnk_b4 == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        func_020d61fc();
        func_020a5bf0();
        data_02159eb4->mUnk_4868 = 1;
    } else {
        v1->mUnk_4868 = 1;
    }
}

struct Unk02102d24W *func_0209ea14(s32 a0, s32 a1) {
    struct Unk0215a028 *v1 = data_02159eb4;
    struct Unk020f9c9c *v6 = &v1->mUnk_c4;
    struct Unk0209d824 *v7 = &v1->mUnk_1000.mUnk_d84;
    u16 v8 = a0 + 0x1b;
    u16 v10 = a0 + 0xa;
    u16 v11 = a0 + 0xf;
    u16 v3 = a0 + 0x20;
    u16 v4 = a0;
    u16 v5 = a0 + 5;
    u16 v12 = a0 + 6;
    s32 v9 = a1;
    s32 v13;
    struct Unk021482b8 *v14;
    void *v15;
    s32 v16;
    s32 v17;
    struct Unk020cf098 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    struct Unk0209ea14Y b36;
    u16 b44[12] = {0};

    if (a1 < 0 || a1 >= 0x46) {
        v9 = 0;
    }
    v14 = &v6->mUnk_68[v9];
    v13 = v7->mUnk_00;
    v15 = v13 == 3 || v13 == 4 ? func_020ed624(2, 1, v14->mUnk_00.mUnk_06, 0)
                               : func_020ed624(2, 0, v14->mUnk_00.mUnk_06, 0);
    func_020f1d00(0, v10);
    func_020f1ba4(0, data_02159eb4->mUnk_1dec[2].mUnk_18, v10, v4, v15);
    func_0209ac14(b44, 0xc, func_0209b034(v14, v7->mUnk_00));
    func_020f1d00(0, v11);
    func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, v11, v5, b44, 7);
    if (v7->mUnk_00 == 2) {
        v16 = v14->mUnk_00.mUnk_0c;
        if (v7->mUnk_04 == 4) {
            v17 = 0;
            if (func_020d04f8() > 0) {
                do {
                    v18 = func_0209a238(v17);
                    if (v18 && v14->mUnk_00.mUnk_02 == v18->mUnk_06) {
                        v16--;
                    }
                    v17++;
                } while (v17 < func_020d04f8());
            }
        }
        b36.mUnk_00 = 0x78;
        v19 = v16 / 0xa;
        b36.mUnk_06 = 0;
        b36.mUnk_02 = v19 % 0xa + 0x30;
        b36.mUnk_04 = v16 % 0xa + 0x30;
        func_020f1a44(0, func_02103290(2), v10, v12, &b36, 7);
    }
    v20 = v7->mUnk_00;
    if (v20 == 3) {
        return (struct Unk02102d24W *) v20;
    }
    if (v20 == 4) {
        return func_020ff5e8(2, v3, func_02102cd0(2, v3), v6->mUnk_940[a1].mUnk_00, v6->mUnk_940[a1].mUnk_04,
                             v6->mUnk_940[a1].mUnk_08, 1, 1);
    }
    v21 = v14->mUnk_00.mUnk_04;
    v22 = 0;
    switch (v21) {
        case 0:
            v22 = 1;
            break;
        case 1:
            v22 = 2;
            break;
        case 2:
            v22 = 3;
            break;
        case 3:
            v22 = 4;
            break;
        case 4:
            v22 = 5;
            break;
        case 5:
            v22 = 6;
            break;
        case 6:
            v22 = 7;
            break;
    }
    return func_020ff75c(v22, 2, v8, v14->mUnk_00.mUnk_08, a0 + 8);
}
