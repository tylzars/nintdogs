#include "main/code_020f05e0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209dc90.h"
#include "code_0209f9c0.h"
#include "main/code_0209e17c.h"
#include "main/code_020ece5c.h"
#include "main/code_020f0cb4.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"

// non-matching: order: 176 words differ (first +0x0)
void func_020f05e0(struct Unk020f05e0 *a0) {
    s32 v1;
    s32 *v2;
    struct Unk020f05e0C *v3;
    s32 v4;
    s32 v5;
    struct Unk0209f304_108 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020f05e0B *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk020f05e0B *v18;
    struct Unk020f05e0B *v19;
    void *v20;
    struct Unk020ed624Y *v21;

    v1 = a0->mUnk_94c;
    v2 = &a0->mUnk_1c28;
    v3 = &a0->mUnk_1c6c;
    switch (v1) {
        case 0:
            v4 = 1;
            v5 = data_02159e64->mUnk_6c;
            if (v5 != 1 && v5 != 8) {
                v4 = 0;
            }
            if (v4 != 0) {
                func_020f9614(0);
                return;
            }
            func_020f9614(1);
            func_0209fea8((struct Unk0209fea8 *) a0->mUnk_04);
            v6 = data_02159eb4;
            if (v6->mUnk_48b8 != 1) {
                if (v6->mUnk_4860 == 0) {
                    return;
                }
                v7 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
                a0->mUnk_930 = -1;
                a0->mUnk_934 = -1;
                if ((data_0214d624.mUnk_02 & 2) == 0) {
                    return;
                }
                switch (v7) {
                    case 3:
                        a0->mUnk_930 = 0;
                        break;
                    case 4:
                        a0->mUnk_930 = 1;
                        break;
                    case 5:
                        a0->mUnk_930 = 2;
                        break;
                    case 6:
                        a0->mUnk_930 = 3;
                        break;
                    case 7:
                        a0->mUnk_934 = 0;
                        break;
                    case 8:
                        a0->mUnk_934 = 1;
                        break;
                    case 9:
                        a0->mUnk_934 = 2;
                        break;
                    case 0xa:
                        a0->mUnk_934 = 3;
                        break;
                }
                v8 = a0->mUnk_930;
                if (v8 < 0) {
                    v9 = a0->mUnk_934;
                    if (v9 < 0) {
                        return;
                    }
                    a0->mUnk_92c = func_0209fe74((struct Unk0209fea8 *) ((s32) a0 + 4), v9);
                    if (a0->mUnk_92c < 0) {
                        return;
                    }
                    v10 = func_0209fe48((struct Unk0209fea8 *) ((s32) a0 + 4), a0->mUnk_934);
                    func_0208ff8c(0x18);
                    func_02103240(2, v10 + 0x15, func_02103268(2, 0x1b));
                    v3->mUnk_04[*v2] = a0->mUnk_4c;
                    a0->mUnk_94c = 1;
                    func_020f9614(0);
                    return;
                }
                a0->mUnk_92c = func_0209fe74((struct Unk0209fea8 *) a0->mUnk_04, v8);
                if (a0->mUnk_92c < 0) {
                    return;
                }
                v11 = a0->mUnk_92c;
                v12 = a0->mUnk_6c;
                v13 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_04, a0->mUnk_930);
                func_0208fd18(*(s16 *) ((u8 *) v12 + (v11 << 5)), *(s16 *) ((u8 *) v12 + (v11 << 5) + 2));
                func_02102df4(2, 0x1d, 0, (s16) (a0->mUnk_930 * 0x24));
                func_02102c14(2, 0x1d, 1);
                func_02103240(2, v13 + 7, func_02103268(2, 0xd));
                v3->mUnk_04[*v2] = a0->mUnk_4c;
                a0->mUnk_94c = 1;
                func_020f9614(0);
                return;
            }
            v14 = data_0214d624.mUnk_01;
            a0->mUnk_1c18 = data_0214d624.mUnk_00;
            a0->mUnk_1c1a = v14;
            a0->mUnk_94c = 3;
            return;
        case 1:
            (a0->mUnk_93c)++;
            if (a0->mUnk_93c <= 0xa) {
                return;
            }
            if (a0->mUnk_930 < 0) {
                v15 = a0->mUnk_934;
                if (v15 < 0) {
                    return;
                }
                v16 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_04, v15);
                func_02103240(2, v16 + 0x15, func_02103268(2, 0x1c));
                a0->mUnk_93c = 0;
                a0->mUnk_94c = 2;
                return;
            }
            v17 = a0->mUnk_92c;
            v18 = a0->mUnk_6c;
            a0->mUnk_93c = 0;
            a0->mUnk_94c = -1;
            func_02102c14(2, 0x1d, 0);
            func_020f8904(v18[v17].mUnk_00, v18[v17].mUnk_02);
            data_02159eb4->mUnk_486c = 2;
            return;
        case 2:
            (a0->mUnk_93c)++;
            if (a0->mUnk_93c <= 0xa) {
                return;
            }
            v19 = &a0->mUnk_6c[a0->mUnk_92c];
            v20 = func_020ed624(2, 0, v19->mUnk_06, (struct Unk020ed624Y *) 2);
            func_020f1da8(0, a0->mUnk_944, 0xb);
            func_020f130c(0, func_02103290(2), a0->mUnk_944, 0xd, v20);
            v21 = func_020ed624(2, 0, v19->mUnk_06, 0);
            func_020f1d00(0, 6);
            func_020f1ba4(0, func_02103290(2), 6, 0xc, v21);
            func_020ff75c(a0->mUnk_00, 2, 0x28, v19->mUnk_08, 7);
            a0->mUnk_93c = 0;
            a0->mUnk_94c = 4;
            func_020f9614(0);
            return;
        case 3:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_020f8ab8();
            return;
        case 4:
            a0->mUnk_940 += 0x20;
            func_02102df4(2, 6, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x27, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x28, (s16) a0->mUnk_940, 0);
            if (a0->mUnk_940 <= 0) {
                return;
            }
            a0->mUnk_940 = 0;
            a0->mUnk_94c = 5;
            func_020f9614(1);
            return;
        case 5:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_020f9614(0);
            a0->mUnk_94c = 6;
            return;
        case 6:
            a0->mUnk_940 -= 0x20;
            func_02102df4(2, 6, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x27, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x28, (s16) a0->mUnk_940, 0);
            if (a0->mUnk_940 < -0xff) {
                a0->mUnk_940 = -0xff;
                a0->mUnk_94c = 7;
            }
            return;
        case 7:
            func_020f9614(1);
            a0->mUnk_94c = 0;
            return;
        default:
            return;
    }
}
