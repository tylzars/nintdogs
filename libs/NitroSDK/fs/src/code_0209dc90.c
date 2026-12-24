#include "code_0209dc90.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209f9c0.h"
#include "main/code_020d21e4.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "tick_counter_and_alarm_init.h"

void func_0209e178(void) {}

void func_0209e134(struct Unk0209e134 *a0) {
    if (a0->mUnk_1cc0 == 1 && !(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_bc) {
        a0->mUnk_938 = 0;
    } else {
        a0->mUnk_938 = 5;
    }
    a0->mUnk_92c = 0;
}

// non-matching: size: 4 bytes larger (0x4a8 vs 0x4a4); 78 words differ (first +0x1c)
void func_0209dc90(struct Unk0209dc90W *a0) {
    s32 v1;
    struct Unk0209dc90X *v2;
    struct Unk0209f304_108 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u16 v13;
    s32 v14;
    s32 v15;
    struct Unk0209dc90Z *v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = a0->mUnk_938;
    v2 = &a0->mUnk_1cc0;
    switch (v1) {
        case 0:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            func_020d2c64(8, 0x2580, 0, 0, (s32(*)()) 1);
            a0->mUnk_938 = 5;
            return;
        case 1:
            func_0209fea8((struct Unk0209fea8 *) a0);
            v3 = data_02159eb4;
            if (v3->mUnk_48b8 != 1) {
                if (v3->mUnk_4860 == 0) {
                    return;
                }
                v4 = data_0214d624.mUnk_01;
                v5 = data_0214d624.mUnk_00;
                v6 = func_021027bc(2, v5, v4);
                v7 = -1;
                if ((data_0214d624.mUnk_02 & 2) == 0) {
                    return;
                }
                switch (v6) {
                    default:
                        if (v6 == 5) {
                            v7 = 2;
                        }
                        break;
                    case 3:
                        v7 = 0;
                        break;
                    case 4:
                        v7 = 1;
                        break;
                }
                if (v7 < 0) {
                    return;
                }
                v8 = func_0209fe74((struct Unk0209fea8 *) a0, v7);
                if (v8 < 0) {
                    return;
                }
                if (v8 < 0 || v8 >= 0x46) {
                    v8 = 0;
                }
                v9 = func_0209fe48((struct Unk0209fea8 *) a0, v7);
                func_0208ff8c(0x21);
                func_02103240(2, v9 + 0x14, func_02103268(2, 0x19));
                func_02102df4(2, a0->mUnk_93c, 0, (s16) (v7 * 0x30));
                func_02102c14(2, a0->mUnk_93c, (struct Unk020edc34 *) 1);
                a0->mUnk_1c18 = v5;
                a0->mUnk_1c1a = v4;
                func_020f9614(0);
                v10 = a0->mUnk_68[v8].mUnk_02;
                v2->mUnk_08 = a0->mUnk_68[v8].mUnk_00;
                v2->mUnk_0a = v10;
                v2->mUnk_0c = a0->mUnk_48;
                a0->mUnk_938 = 2;
                return;
            }
            v11 = data_0214d624.mUnk_01;
            a0->mUnk_1c18 = data_0214d624.mUnk_00;
            a0->mUnk_1c1a = v11;
            if (v2->mUnk_00 != 1) {
                a0->mUnk_938 = 4;
                return;
            }
            func_020d2c64(8, 0x2582, 0, 0, 0);
            a0->mUnk_938 = 3;
            return;
        case 2:
            a0->mUnk_92c = a0->mUnk_92c + 1;
            if (a0->mUnk_92c <= 0xa) {
                return;
            }
            func_02102c14(2, a0->mUnk_93c, 0);
            a0->mUnk_92c = 0;
            a0->mUnk_938 = -1;
            v12 = v2->mUnk_00;
            switch (v12) {
                case 0:
                case 1:
                case 2:
                    func_020f8490(0);
                    return;
                case 3:
                    func_020f8490(1);
                    return;
                case 4:
                    v13 = (u32) ((u16) (OS_GetTick() * 0x10dcd + 1) * 3) >> 0x10;
                    v14 = 0;
                    do {
                        v15 = v13 + v14;
                        v16 = &a0->mUnk_00[v14];
                        v14++;
                        *(u16 *) ((u8 *) v16 + 0x1cea) = v15 % 3;
                    } while (v14 < 3);
                    func_020f8470();
                    return;
                default:
                    return;
            }
            break;
        case 3:
            v17 = data_02159e64->mUnk_9a;
            switch (v17) {
                default:
                    return;
                case 0:
                    func_0208920c(0x1e);
                    v2->mUnk_18 = 1;
                    a0->mUnk_938 = -1;
                    return;
                case 1:
                    func_020f9aa8();
                    a0->mUnk_938 = 1;
                    return;
            }
            break;
        case 4:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            v18 = v2->mUnk_00;
            switch (v18) {
                case 2:
                    func_020f84bc();
                    return;
                case 4:
                    func_020f8480();
                    return;
                default:
                    func_0208920c(0x1e);
                    v2->mUnk_18 = 1;
                    return;
            }
            break;
        case 5:
            v19 = 1;
            v20 = data_02159e64->mUnk_6c;
            if (v20 != 1 && v20 != 8) {
                v19 = 0;
            }
            if (v19 != 0) {
                return;
            }
            func_020f9614(1);
            a0->mUnk_938 = 1;
            return;
        default:
            return;
    }
}
