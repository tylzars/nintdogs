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

// non-matching: frame, regs, order: 211 words differ (first +0x0)
void func_020f05e0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    void *v20;
    struct Unk020ed624Y *v21;

    v1 = *(s32 *) ((u8 *) a0 + 0x94c);
    v2 = a0 + 0x1c28;
    v3 = a0 + 0x1c6c;
    switch (v1) {
        case 0:
            v4 = 1;
            v5 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0x6c);
            if (v5 != 1 && v5 != 8) {
                v4 = 0;
            }
            if (v4 != 0) {
                func_020f9614(0);
                return;
            }
            func_020f9614(1);
            func_0209fea8((struct Unk0209fea8 *) ((s32) a0 + 4));
            v6 = *(s32 *) ((u8 *) &data_02159eb4);
            if (*(s32 *) ((u8 *) v6 + 0x48b8) != 1) {
                if (*(s32 *) ((u8 *) v6 + 0x4860) == 0) {
                    return;
                }
                v7 = func_021027bc(2, *(u8 *) ((u8 *) &data_0214d624), *(u8 *) ((u8 *) &data_0214d624 + 1));
                *(s32 *) ((u8 *) a0 + 0x930) = -1;
                *(s32 *) ((u8 *) a0 + 0x934) = -1;
                if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 2) == 0) {
                    return;
                }
                switch (v7) {
                    case 3:
                        *(s32 *) ((u8 *) a0 + 0x930) = 0;
                        break;
                    case 4:
                        *(s32 *) ((u8 *) a0 + 0x930) = 1;
                        break;
                    case 5:
                        *(s32 *) ((u8 *) a0 + 0x930) = 2;
                        break;
                    case 6:
                        *(s32 *) ((u8 *) a0 + 0x930) = 3;
                        break;
                    case 7:
                        *(s32 *) ((u8 *) a0 + 0x934) = 0;
                        break;
                    case 8:
                        *(s32 *) ((u8 *) a0 + 0x934) = 1;
                        break;
                    case 9:
                        *(s32 *) ((u8 *) a0 + 0x934) = 2;
                        break;
                    case 0xa:
                        *(s32 *) ((u8 *) a0 + 0x934) = 3;
                        break;
                }
                v8 = *(s32 *) ((u8 *) a0 + 0x930);
                if (v8 < 0) {
                    v9 = *(s32 *) ((u8 *) a0 + 0x934);
                    if (v9 < 0) {
                        return;
                    }
                    *(s32 *) ((u8 *) a0 + 0x92c) = func_0209fe74((struct Unk0209fea8 *) (a0 + 4), v9);
                    if (*(s32 *) ((u8 *) a0 + 0x92c) < 0) {
                        return;
                    }
                    v10 = func_0209fe48((struct Unk0209fea8 *) (a0 + 4), *(s32 *) ((u8 *) a0 + 0x934));
                    func_0208ff8c(0x18);
                    func_02103240(2, v10 + 0x15, func_02103268(2, 0x1b));
                    *(u16 *) ((u8 *) v3 + (*(s32 *) ((u8 *) v2) << 1) + 4) = *(s32 *) ((u8 *) a0 + 0x4c);
                    *(s32 *) ((u8 *) a0 + 0x94c) = 1;
                    func_020f9614(0);
                    return;
                }
                *(s32 *) ((u8 *) a0 + 0x92c) = func_0209fe74((struct Unk0209fea8 *) (a0 + 4), v8);
                if (*(s32 *) ((u8 *) a0 + 0x92c) < 0) {
                    return;
                }
                v11 = *(s32 *) ((u8 *) a0 + 0x92c);
                v12 = a0 + 0x6c;
                v13 = func_0209fe48((struct Unk0209fea8 *) ((s32) a0 + 4), *(s32 *) ((u8 *) a0 + 0x930));
                func_0208fd18(*(s16 *) ((u8 *) v12 + (v11 << 5)), *(s16 *) ((u8 *) v12 + (v11 << 5) + 2));
                func_02102df4(2, 0x1d, 0, (s16) (*(s32 *) ((u8 *) a0 + 0x930) * 0x24));
                func_02102c14(2, 0x1d, (struct Unk020edc34 *) 1);
                func_02103240(2, v13 + 7, func_02103268(2, 0xd));
                *(u16 *) ((u8 *) v3 + (*(s32 *) ((u8 *) v2) << 1) + 4) = *(s32 *) ((u8 *) a0 + 0x4c);
                *(s32 *) ((u8 *) a0 + 0x94c) = 1;
                func_020f9614(0);
                return;
            }
            v14 = *(u8 *) ((u8 *) &data_0214d624 + 1);
            *(u16 *) ((u8 *) a0 + 0x1c18) = *(u8 *) ((u8 *) &data_0214d624);
            *(u16 *) ((u8 *) a0 + 0x1c1a) = v14;
            *(s32 *) ((u8 *) a0 + 0x94c) = 3;
            return;
        case 1:
            (*(s32 *) ((u8 *) a0 + 0x93c))++;
            if (*(s32 *) ((u8 *) a0 + 0x93c) <= 0xa) {
                return;
            }
            if (*(s32 *) ((u8 *) a0 + 0x930) < 0) {
                v15 = *(s32 *) ((u8 *) a0 + 0x934);
                if (v15 < 0) {
                    return;
                }
                v16 = func_0209fe48((struct Unk0209fea8 *) (a0 + 4), v15);
                func_02103240(2, v16 + 0x15, func_02103268(2, 0x1c));
                *(s32 *) ((u8 *) a0 + 0x93c) = 0;
                *(s32 *) ((u8 *) a0 + 0x94c) = 2;
                return;
            }
            v17 = *(s32 *) ((u8 *) a0 + 0x92c);
            v18 = a0 + 0x6c;
            *(s32 *) ((u8 *) a0 + 0x93c) = 0;
            *(s32 *) ((u8 *) a0 + 0x94c) = -1;
            func_02102c14(2, 0x1d, 0);
            func_020f8904(*(s16 *) ((u8 *) v18 + (v17 << 5)), *(s16 *) ((u8 *) v18 + (v17 << 5) + 2));
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x486c) = 2;
            return;
        case 2:
            (*(s32 *) ((u8 *) a0 + 0x93c))++;
            if (*(s32 *) ((u8 *) a0 + 0x93c) <= 0xa) {
                return;
            }
            v19 = a0 + 0x6c + (*(s32 *) ((u8 *) a0 + 0x92c) << 5);
            v20 = func_020ed624(2, 0, *(u16 *) ((u8 *) v19 + 6), (struct Unk020ed624Y *) 2);
            func_020f1da8(0, *(s32 *) ((u8 *) a0 + 0x944), 0xb);
            func_020f130c(0, func_02103290(2), *(s32 *) ((u8 *) a0 + 0x944), 0xd, v20);
            v21 = func_020ed624(2, 0, *(u16 *) ((u8 *) v19 + 6), 0);
            func_020f1d00(0, 6);
            func_020f1ba4(0, func_02103290(2), 6, 0xc, v21);
            func_020ff75c((struct Unk020ff1b4Y *) (*(s32 *) ((u8 *) a0)), (u16 *) 2, 0x28, *(s32 *) ((u8 *) v19 + 8),
                          7);
            *(s32 *) ((u8 *) a0 + 0x93c) = 0;
            *(s32 *) ((u8 *) a0 + 0x94c) = 4;
            func_020f9614(0);
            return;
        case 3:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x48bc) != 1) {
                return;
            }
            func_020f8ab8();
            return;
        case 4:
            *(s32 *) ((u8 *) a0 + 0x940) += 0x20;
            func_02102df4(2, 6, (s16) * (s32 *) ((u8 *) a0 + 0x940), 0);
            func_02102df4(2, 0x27, (s16) * (s32 *) ((u8 *) a0 + 0x940), 0);
            func_02102df4(2, 0x28, (s16) * (s32 *) ((u8 *) a0 + 0x940), 0);
            if (*(s32 *) ((u8 *) a0 + 0x940) <= 0) {
                return;
            }
            *(s32 *) ((u8 *) a0 + 0x940) = 0;
            *(s32 *) ((u8 *) a0 + 0x94c) = 5;
            func_020f9614(1);
            return;
        case 5:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x48bc) != 1) {
                return;
            }
            func_020f9614(0);
            *(s32 *) ((u8 *) a0 + 0x94c) = 6;
            return;
        case 6:
            *(s32 *) ((u8 *) a0 + 0x940) -= 0x20;
            func_02102df4(2, 6, (s16) * (s32 *) ((u8 *) a0 + 0x940), 0);
            func_02102df4(2, 0x27, (s16) * (s32 *) ((u8 *) a0 + 0x940), 0);
            func_02102df4(2, 0x28, (s16) * (s32 *) ((u8 *) a0 + 0x940), 0);
            if (*(s32 *) ((u8 *) a0 + 0x940) < -0xff) {
                *(s32 *) ((u8 *) a0 + 0x940) = -0xff;
                *(s32 *) ((u8 *) a0 + 0x94c) = 7;
            }
            return;
        case 7:
            func_020f9614(1);
            *(s32 *) ((u8 *) a0 + 0x94c) = 0;
            return;
        default:
            return;
    }
}
