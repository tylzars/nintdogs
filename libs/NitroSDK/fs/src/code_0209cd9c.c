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

// non-matching: size, frame: 20 bytes larger (0x10c vs 0xf8); 40 words differ (first +0x4)
void func_0209cfb4(struct Unk0209d0acX *a0, Unk02085d14 *a1, struct Unk020f240cT *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b4[40];

    v1 = (s32) b4;
    *(struct Unk0209cfb4Z *) ((u8 *) v1) = *(struct Unk0209cfb4Z *) ((u8 *) data_0213daac);
    v2 = 0;
    *(struct Unk0209cfb4Y *) ((u8 *) v1) = *(struct Unk0209cfb4Y *) ((u8 *) data_0213daac);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v1 + (v2 << 3);
        v6 = *(s32 *) ((u8 *) v5 + 4);
        *(u16 *) ((u8 *) a0 + (v6 << 2) + 0x28) = *(u16 *) ((u8 *) v1 + (v2 << 3));
        *(u16 *) ((u8 *) a0 + (v6 << 2) + 0x2a) = *(u16 *) ((u8 *) v5 + 2);
        func_020f2314(v3, a1, a2, *(u16 *) ((u8 *) a0 + (v6 << 2) + 0x28), v3);
        func_020f1d00(v4, *(u16 *) ((u8 *) a0 + (v6 << 2) + 0x28));
        v2++;
    } while (v2 < 5);
    *(s32 *) ((u8 *) a0 + 4) = 1;
    *(s32 *) ((u8 *) a0 + 0xc) = 0;
    *(s32 *) ((u8 *) a0 + 0x10) = 1;
    func_02102c14(2, 2, 0);
    func_02102c14(2, 3, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
}

// non-matching: regs, order: 92 words differ (first +0x44)
void func_0209cd9c(struct Unk0209cd9cY *a0) {
    struct Unk0209cd9cZ *v1;
    s32 v2;
    s32 v3;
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
    if (v4 != a0->mUnk_0c) {
        if (v4 != a0->mUnk_10) {
            return;
        }
        a0->mUnk_24 = 1;
        a0->mUnk_1c = 1;
        v5 = a0->mUnk_1ce0 == 0 ? a0->mUnk_24 == 0 ? 9 : 0xc : a0->mUnk_24 == 0 ? 2 : 5;
        func_02102c14(2, v5, (struct Unk020edc34 *) 1);
        func_0208ff8c(0x1e);
        a0->mUnk_1c18 = v3;
        a0->mUnk_1c1a = v2;
        return;
    }
    if (func_0209d6c4((struct Unk0209ba74 *) a0) == 0) {
        return;
    }
    v6 = 0;
    v7 = a0->mUnk_1ce0 == 0 ? a0->mUnk_24 == 0 ? 9 : 0xc : a0->mUnk_24 == 0 ? 2 : 5;
    func_02102c14(2, v7, (struct Unk020edc34 *) 1);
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
}
