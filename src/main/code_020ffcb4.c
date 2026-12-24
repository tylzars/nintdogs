#include "main/code_020ffcb4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_02044898.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209dc90.h"
#include "code_0209f9c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020a2428.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020f0cb4.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_02100dd8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"

// non-matching: frame, regs, order: 295 words differ (first +0x0)
void func_020ffcb4(struct Unk020ffcb4 *a0) {
    s32 v1;
    struct Unk020ffcb4C *v2;
    struct Unk0215a028 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk020ffcb4B *v14;
    void *v15;
    void *v16;
    s32 v17;
    s32 v18;
    void *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;

    v1 = a0->mUnk_28;
    v2 = &a0->mUnk_1c6c;
    switch (v1) {
        case 0:
            func_0209fea8((struct Unk0209fea8 *) a0->mUnk_2c);
            v3 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v3->mUnk_4000.mUnk_8b8 != 1) {
                if (v3->mUnk_4000.mUnk_860 == 0) {
                    return;
                }
                v4 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
                a0->mUnk_10 = -1;
                a0->mUnk_14 = -1;
                a0->mUnk_18 = -1;
                if ((data_0214d624.mUnk_02 & 2) == 0) {
                    return;
                }
                switch (v4) {
                    case 9:
                        a0->mUnk_10 = 0;
                        a0->mUnk_14 = 0;
                        break;
                    case 0xa:
                        a0->mUnk_10 = 1;
                        a0->mUnk_14 = 0;
                        break;
                    case 0xb:
                        a0->mUnk_10 = 2;
                        a0->mUnk_14 = 0;
                        break;
                    case 6:
                        a0->mUnk_10 = 0;
                        a0->mUnk_14 = 1;
                        break;
                    case 7:
                        a0->mUnk_10 = 1;
                        a0->mUnk_14 = 1;
                        break;
                    case 8:
                        a0->mUnk_10 = 2;
                        a0->mUnk_14 = 1;
                        break;
                    case 3:
                        a0->mUnk_10 = 0;
                        a0->mUnk_14 = 2;
                        break;
                    case 4:
                        a0->mUnk_10 = 1;
                        a0->mUnk_14 = 2;
                        break;
                    case 5:
                        a0->mUnk_10 = 2;
                        a0->mUnk_14 = 2;
                        break;
                    case 0xc:
                        a0->mUnk_18 = 0;
                        break;
                    case 0xd:
                        a0->mUnk_18 = 1;
                        break;
                    case 0xe:
                        a0->mUnk_18 = 2;
                        break;
                }
                v5 = a0->mUnk_10;
                if (v5 < 0) {
                    v6 = a0->mUnk_18;
                    if (v6 < 0) {
                        return;
                    }
                    a0->mUnk_0c = func_0209fe74((struct Unk0209fea8 *) a0->mUnk_2c, v6);
                    if (a0->mUnk_0c < 0) {
                        return;
                    }
                    v7 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, a0->mUnk_18);
                    func_0208ff8c(0x18);
                    func_02103240(2, v7 + 0xc, func_02103268(2, 0x11));
                    v2->mUnk_0c = a0->mUnk_74;
                    a0->mUnk_28 = 1;
                    func_020f9614(0);
                    return;
                }
                a0->mUnk_0c = func_0209fe74((struct Unk0209fea8 *) a0->mUnk_2c, v5);
                if (a0->mUnk_0c < 0) {
                    return;
                }
                v8 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, a0->mUnk_10);
                if (func_02100dd8((struct Unk02100dd8 *) a0, v8) == 0) {
                    return;
                }
                func_02102df4(2, (u16) (v8 + data_0213165c[a0->mUnk_14]), 1, 1);
                func_02102df4(2, (u16) (v8 + data_02131654[a0->mUnk_14]), 1, 1);
                func_02102df4(2, (u16) (v8 + data_0213164c[a0->mUnk_14]), 1, 1);
                a0->mUnk_28 = 1;
                func_020f9614(0);
                v2->mUnk_0c = a0->mUnk_74;
                return;
            }
            v9 = data_0214d624.mUnk_01;
            a0->mUnk_1c18 = data_0214d624.mUnk_00;
            a0->mUnk_1c1a = v9;
            a0->mUnk_28 = 3;
            return;
        case 1:
            a0->mUnk_08 = a0->mUnk_08 + 1;
            if (a0->mUnk_08 <= 0xa) {
                return;
            }
            v10 = a0->mUnk_10;
            if (v10 < 0) {
                v11 = a0->mUnk_18;
                if (v11 < 0) {
                    return;
                }
                v12 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, v11);
                func_02103240(2, v12 + 0xc, func_02103268(2, 0x12));
                a0->mUnk_08 = 0;
                a0->mUnk_28 = 2;
                return;
            }
            v13 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, v10);
            func_02102df4(2, (u16) (v13 + data_0213165c[a0->mUnk_14]), 0, 0);
            func_02102df4(2, (u16) (v13 + data_02131654[a0->mUnk_14]), 0, 0);
            func_02102df4(2, (u16) (v13 + data_0213164c[a0->mUnk_14]), 0, 0);
            a0->mUnk_08 = 0;
            a0->mUnk_28 = 0;
            func_020f9614(1);
            return;
        case 2:
            a0->mUnk_08 = a0->mUnk_08 + 1;
            if (a0->mUnk_08 <= 0xa) {
                return;
            }
            v14 = &a0->mUnk_94[a0->mUnk_0c];
            v15 = func_020ed624(2, 0, v14->mUnk_06, (struct Unk020ed624Y *) 2);
            func_020f1da8(0, a0->mUnk_20, 0xb);
            func_020f130c(0, func_02103290(2), a0->mUnk_20, 0xb, v15);
            v16 = func_020ed624(2, 0, v14->mUnk_06, 0);
            func_020f1d00(0, 0x18);
            func_020f1ba4(0, func_02103290(2), 0x18, 0xa, v16);
            func_020ff75c((struct Unk020ff1b4Y *) 5, (u16 *) 2, 0x53, v14->mUnk_08, 0xb);
            a0->mUnk_08 = 0;
            a0->mUnk_28 = 4;
            return;
        case 3:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            v17 = 0;
            for (v18 = 0; v18 < 3; v18++) {
                v19 = func_01ffdb08((s16) v18);
                if (v19 != 0 && func_020449c4((s16) v18) == 0 && a0->mUnk_960[v18] != func_020280c8(v19)) {
                    v17 = 1;
                    break;
                }
            }
            if (v17 == 0) {
                func_020f8ab8();
                return;
            }
            a0->mUnk_28 = 8;
            func_020d2c64(0, 0x4b0, 0, 0, 0);
            return;
        case 4:
            a0->mUnk_1c = a0->mUnk_1c + 0x20;
            func_02102df4(2, 0x18, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x52, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x53, (s16) a0->mUnk_1c, 0);
            if (a0->mUnk_1c <= 0) {
                return;
            }
            a0->mUnk_1c = 0;
            a0->mUnk_28 = 5;
            func_020f9614(1);
            return;
        case 5:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            func_020f9614(0);
            a0->mUnk_28 = 6;
            return;
        case 6:
            a0->mUnk_1c = a0->mUnk_1c - 0x20;
            func_02102df4(2, 0x18, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x52, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x53, (s16) a0->mUnk_1c, 0);
            if (a0->mUnk_1c < -0xff) {
                a0->mUnk_1c = -0xff;
                a0->mUnk_28 = 7;
            }
            return;
        case 7:
            func_020f9614(1);
            a0->mUnk_28 = 0;
            return;
        case 8:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c != 2) {
                return;
            }
            func_020d1bc4(0, 0, 0);
            v20 = 0;
            v21 = 0;
            do {
                func_02041e98((s8) v20);
                func_020d1bc4(1, (u16) (s16) v20, v21);
                v20++;
            } while (v20 < 3);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            v22 = 0;
            v23 = 0;
            do {
                func_020d0c6c(1, (u16) (s16) v22, v23, 1);
                v22++;
            } while (v22 < 3);
            func_020d08c8();
            a0->mUnk_28 = 9;
            func_020d2c38();
            return;
        case 9:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            func_020f8ab8();
            return;
        default:
            return;
    }
}
