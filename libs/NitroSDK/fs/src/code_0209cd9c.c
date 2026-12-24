#include "code_0209cd9c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085d14.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "main/code_020d21e4.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"

struct Unk0209cfb4Z data_0213daac = {{{7, 0, 0}, {8, 1, 1}, {9, 2, 2}, {0xa, 3, 6}, {0xb, 4, 7}}};

void func_0209cfb4(struct Unk0209ba74 *a0, Unk02085d14 *a1, struct Unk020f240cT *a2) {
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v6;
    struct Unk0209cfb4Z b4;

    b4 = data_0213daac;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v6 = b4.mUnk_00[v2].mUnk_04;
        a0->mUnk_28[v6].mUnk_00 = b4.mUnk_00[v2].mUnk_00;
        a0->mUnk_28[v6].mUnk_02 = b4.mUnk_00[v2].mUnk_02;
        func_020f2314(v3, a1, a2, a0->mUnk_28[v6].mUnk_00, v3);
        func_020f1d00(v4, a0->mUnk_28[v6].mUnk_00);
        v2++;
    } while (v2 < 5);
    a0->mUnk_04 = 1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 1;
    func_02102c14(2, 2, 0);
    func_02102c14(2, 3, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
}

void func_0209cd9c(struct Unk0209ba74 *a0) {
    struct Unk0209ba74B *v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 (*v6)();
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = &a0->mUnk_1cc0;
    func_020ff59c(v1->mUnk_08, v1->mUnk_0a);
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    v2 = data_0214d624.mUnk_01;
    v3 = data_0214d624.mUnk_00;
    v4 = func_021027bc(2, v3, v2);
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    if (v4 == a0->mUnk_0c) {
        if (func_0209d6c4(a0) == 0) {
            return;
        }
        v6 = 0;
        v7 = a0->mUnk_1ce0 == 0 ? a0->mUnk_24 == 0 ? 9 : 0xc : a0->mUnk_24 == 0 ? 2 : 5;
        func_02102c14(2, v7, 1);
        a0->mUnk_1c18 = v3;
        a0->mUnk_1c1a = v2;
        a0->mUnk_24 = 0;
        v8 = v1->mUnk_00;
        switch (v8) {
            case 2:
                a0->mUnk_1c = 1;
                v9 = 0x2456;
                break;
            case 3:
                a0->mUnk_1c = 4;
                v9 = 0x24ba;
                break;
            case 4:
                a0->mUnk_1c = 4;
                v9 = 0x238e;
                v6 = (s32(*)()) 1;
                break;
            default:
                v9 = 0x23f2;
                a0->mUnk_1c = 1;
                break;
        }
        func_0208ff8c(0x1d);
        func_020d2c64(8, v9, v6, (s32(*)()) func_0209d824, 0);
        return;
    }
    if (v4 != a0->mUnk_10) {
        return;
    }
    a0->mUnk_24 = 1;
    a0->mUnk_1c = 1;
    v5 = a0->mUnk_1ce0 == 0 ? a0->mUnk_24 == 0 ? 9 : 0xc : a0->mUnk_24 == 0 ? 2 : 5;
    func_02102c14(2, v5, 1);
    func_0208ff8c(0x1e);
    a0->mUnk_1c18 = v3;
    a0->mUnk_1c1a = v2;
}
