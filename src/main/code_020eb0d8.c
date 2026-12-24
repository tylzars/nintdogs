#include "main/code_020eb0d8.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_020219c8.h"
#include "code_02022438.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0203b0ac.h"
#include "code_02041bfc.h"
#include "code_02043bbc.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_020b23f4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020a2428.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020de5c8.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f30a4.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fe530.h"

// non-matching: size: 4 bytes larger (0x1118 vs 0x1114); 277 words differ (first +0x1c)
void func_020eb0d8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    u16 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u16 v15;
    s32 v16;
    struct Unk02027f7c *v17;
    struct Unk02027f7c *v18;
    struct Unk02027f7c *v19;
    s32 v20;
    s32 v21;
    void *v22;
    s32 v23;
    s32 v24;
    struct Unk02027f7c *v25;
    void *v26;
    s32 v27;
    u16 v28;

    v1 = *(s16 *) ((u8 *) a0 + 0x118);
    switch (v1) {
        case 0:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            if (func_020ce710() != 1) {
                *(u16 *) ((u8 *) a0 + 0x118) = 1;
                *(u16 *) ((u8 *) a0 + 0x30) = 0;
                func_020f335c(1);
                return;
            }
            func_02027cbc((struct Unk02027cbc *) func_01ffdb08(*(s16 *) ((u8 *) a0 + 0x11c)), 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x1f;
            *(u16 *) ((u8 *) a0 + 0x11c) = -1;
            func_020decd0(a0, 2);
            func_020dec04(a0, 0);
            return;
        case 1:
            if (func_020b2a08() != 0 && *(s16 *) ((u8 *) a0 + 0x30) <= 0) {
                *(u16 *) ((u8 *) a0 + 0x30) = 1;
            }
            v2 = *(s16 *) ((u8 *) a0 + 0x30);
            if (v2 > 0) {
                *(u16 *) ((u8 *) a0 + 0x30) = v2 + 1;
            }
            if (*(s16 *) ((u8 *) a0 + 0x30) < 0x3c) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 2;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_020d2c64(2, 0xc27, 0, (s32(*)())((s32) func_020ec610), 0);
            func_020f335c(0);
            return;
        case 2:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            func_020ce674(1);
            func_02027cbc((struct Unk02027cbc *) func_01ffdb08(*(s16 *) ((u8 *) a0 + 0x11c)), 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x1f;
            *(u16 *) ((u8 *) a0 + 0x11c) = -1;
            func_020decd0(a0, 2);
            func_020dec04(a0, 0);
            return;
        case 3:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 4;
            func_020d2c64(2, 0xc31, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 4:
            func_02090460(0x45, 0);
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 5;
            func_020d2c64(2, 0xc32, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 5:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xac) != 0) {
                func_0208ff8c(0x29);
            }
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 6;
            func_020d2c64(2, 0xc33, 0, (s32(*)())((s32) func_020ec610), 0);
            *(s32 *) ((u8 *) a0 + 0x3c) = -4;
            *(u16 *) ((u8 *) a0 + 0x42) = 0;
            *(u16 *) ((u8 *) a0 + 0x40) = 0;
            *(u16 *) ((u8 *) a0 + 0x40) |= 1 << *(s16 *) ((u8 *) a0 + 0x11c);
            return;
        case 6:
            v3 = func_02024130();
            if (v3 == 0) {
                return;
            }
            if (v3 != 1) {
                *(u16 *) ((u8 *) a0 + 0x118) = 7;
                *(u16 *) ((u8 *) a0 + 0x116) = v3;
            }
            return;
        case 7:
            if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0x6c) != 2) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 8;
            func_020d2c38();
            return;
        case 8:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            v4 = func_02024130();
            if (v4 != 0 && v4 != 5) {
                return;
            }
            v5 = func_01ffdb08(*(s16 *) ((u8 *) a0 + 0x11c));
            func_0202816c(v5);
            v6 = *(s16 *) ((u8 *) a0 + 0x116);
            switch (v6) {
                case 2:
                    *(u16 *) ((u8 *) a0 + 0x118) = 5;
                    func_020d2c64(2, 0xc35, 0, (s32(*)())((s32) func_020ec610), 0);
                    func_02028fd4(v5, 0x55, 1);
                    return;
                case 4:
                    *(u16 *) ((u8 *) a0 + 0x118) = 5;
                    func_020d2c64(2, 0xc37, 0, (s32(*)())((s32) func_020ec610), 0);
                    func_02028fd4(v5, 0x55, 1);
                    return;
                case 3:
                    *(u16 *) ((u8 *) a0 + 0x118) = 9;
                    func_020d2c64(2, 0xc34, 0, (s32(*)())((s32) func_020ec610), 0);
                    func_02028fd4(v5, 0x55, 1);
                    return;
                case 5:
                    *(u16 *) ((u8 *) a0 + 0x118) = 0xa;
                    func_020d2c64(2, 0xc38, 0, (s32(*)())((s32) func_020ec610), 0);
                    return;
                case 0:
                case 1:
                default:
                    return;
            }
            break;
        case 9:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 5;
            func_020d2c64(2, 0xc36, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0xa:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0xb;
            func_020decd0(a0, 0x13);
            func_020dec04(a0, 2);
            func_020fe9f4();
            return;
        case 0xb:
            if (func_020fe9d4() != 3) {
                return;
            }
            v7 = func_020fc670();
            v8 = 0;
            if (*(u16 *) ((u8 *) v7) == 0) {
                v8 = 1;
            } else if (func_020cab80(v7) != 0) {
                v8 = 2;
            }
            switch (v8) {
                case 1:
                case 2:
                    break;
                default:
                    return;
                case 0:
                    *(u16 *) ((u8 *) a0 + 0x118) = 0xd;
                    func_020d2c64(2, 0xc39, 0, (s32(*)())((s32) func_020ec610), 0);
                    return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0xc;
            func_020d2c64(2, 0xc3a, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0xc:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0xb;
            func_020fe9f4();
            return;
        case 0xd:
            v9 = *(s32 *) ((u8 *) &data_02159e64);
            if (*(s32 *) ((u8 *) v9 + 0xa4) == 0) {
                return;
            }
            v10 = *(s16 *) ((u8 *) v9 + 0x9a);
            switch (v10) {
                default:
                    return;
                case 0:
                    v11 = func_01ffdb08(*(s16 *) ((u8 *) a0 + 0x11c));
                    v12 = func_0202816c(v11);
                    *(u16 *) ((u8 *) a0 + 0x118) = 0xe;
                    func_020d2c64(0, 0x4b0, 0, (s32(*)())((s32) func_020ec610), 0);
                    func_020d0174(v12, func_020fc670());
                    if (func_020ce710() == 1) {
                        func_02027cbc(v11, 5);
                    } else {
                        func_02027cbc(v11, 3);
                    }
                    func_02028174(v11);
                    return;
                case 1:
                    *(u16 *) ((u8 *) a0 + 0x118) = 0xb;
                    func_020fe9f4();
                    return;
            }
            break;
        case 0xe:
            if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0x6c) != 2) {
                return;
            }
            v13 = *(s16 *) ((u8 *) a0 + 0x11c);
            func_02041e98((s8) v13);
            func_020d1b74(v13);
            func_020d1bc4(0, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            v14 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c);
            func_020d0c6c(1, v14, 0, 1);
            for (v15 = 0; v15 < 0x14; v15++) {
                func_020d0c6c(2, v14, v15, 1);
            }
            func_020d08c8();
            func_020d2c38();
            *(u16 *) ((u8 *) a0 + 0x118) = 0xf;
            if (func_020ce710() == 1) {
                func_020d2c64(2, 0xc3b, (s32(*)()) 1, (s32(*)())((s32) func_020ec610), 0);
                return;
            }
            func_020d2c64(2, 0xc3b, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0xf:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0x1f;
            *(u16 *) ((u8 *) a0 + 0x2e) = 2;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            *(u16 *) ((u8 *) a0 + 0x100) = 2;
            return;
        case 0x10:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            func_020decd0(a0, 0x14);
            func_020dec04(a0, 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x11;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            return;
        case 0x11:
            if (func_02044878() == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0x12;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_020f335c(2);
            func_020f9614(0);
            func_020d2c64(2, 0xc4e, (s32(*)()) 2, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0x12:
            v16 = *(s16 *) ((u8 *) a0 + 0x30);
            if (v16 >= 0) {
                *(u16 *) ((u8 *) a0 + 0x30) = v16 + 1;
            }
            if (*(s16 *) ((u8 *) a0 + 0x30) >= 0xf0) {
                func_020d2c38();
                *(u16 *) ((u8 *) a0 + 0x30) = -1;
            }
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            func_020decd0(a0, 0x12);
            func_020dec04(a0, 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x13;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_020f335c(0);
            func_020f9614(1);
            return;
        case 0x13:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0x14;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_020d2c64(2, 0xc50, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0x14:
            func_02090460(0x46, 0);
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0x15;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_020d2c64(2, 0xc51, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0x15:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            func_020decd0(a0, 0x14);
            func_020dec04(a0, 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x16;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            return;
        case 0x16:
            *(u16 *) ((u8 *) a0 + 0x30) = *(s16 *) ((u8 *) a0 + 0x30) + 1;
            if (*(s16 *) ((u8 *) a0 + 0x10e) < 0) {
                if (*(s16 *) ((u8 *) a0 + 0x30) < 0x2a30) {
                    if (*(s16 *) ((u8 *) a0 + 0x124) == 0) {
                        return;
                    }
                    v17 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c));
                    *(u16 *) ((u8 *) a0 + 0x118) = 0x17;
                    *(u16 *) ((u8 *) a0 + 0x30) = 0;
                    func_020d2c64(2, 0xc52, (s32(*)()) 1, (s32(*)())((s32) func_020ec610), 0);
                    func_02028fd4(v17, 0x56, 1);
                    *(u16 *) ((u8 *) a0 + 0x124) = 0;
                    return;
                }
                v18 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c));
                func_020decd0(a0, 0x12);
                func_020dec04(a0, 1);
                *(u16 *) ((u8 *) a0 + 0x118) = 0x18;
                *(u16 *) ((u8 *) a0 + 0x30) = 0;
                func_020d2c38();
                func_02028fd4(v18, 0x56, 1);
                return;
            }
            func_020decd0(a0, 0x15);
            func_020dec04(a0, 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x19;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            *(u16 *) ((u8 *) a0 + 0x11e) = *(s16 *) ((u8 *) a0 + 0x110);
            func_020d2c38();
            return;
        case 0x17:
            *(u16 *) ((u8 *) a0 + 0x30) = *(s16 *) ((u8 *) a0 + 0x30) + 1;
            if (func_02044878() == 0) {
                if (*(s16 *) ((u8 *) a0 + 0x30) < 0x2a30) {
                    return;
                }
                v19 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c));
                func_020decd0(a0, 0x12);
                func_020dec04(a0, 1);
                *(u16 *) ((u8 *) a0 + 0x118) = 0x18;
                *(u16 *) ((u8 *) a0 + 0x30) = 0;
                func_020d2c38();
                func_02028fd4(v19, 0x56, 1);
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0x16;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_020d2c64(2, 0xc52, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0x18:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            func_020decd0(a0, 0x14);
            func_020dec04(a0, 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x11;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            return;
        case 0x19:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            v20 = *(s32 *) ((u8 *) &data_02159e94);
            *(s32 *) ((u8 *) v20 + 0x20) &= ~1;
            func_020decd0(a0, 0x14);
            func_020dec04(a0, 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x1a;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_02021f98();
            return;
        case 0x1a:
            v21 = 0;
            *(u16 *) ((u8 *) a0 + 0x30) = *(s16 *) ((u8 *) a0 + 0x30) + 1;
            v22 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c));
            v23 = func_02022d68(v22);
            v24 = func_02022d18(v22);
            if (v23 != 0 && *(u16 *) ((u8 *) func_0203b8e8(v23, v24)) == 1 && func_02027478(v22) > 0x3c) {
                func_020decd0(a0, 0x12);
                func_020dec04(a0, 1);
                *(u16 *) ((u8 *) a0 + 0x118) = 0x1c;
                *(u16 *) ((u8 *) a0 + 0x30) = v21;
                v21 = 1;
            }
            if (v21 == 0 && *(s16 *) ((u8 *) a0 + 0x30) >= 0xe10) {
                func_020decd0(a0, 0x12);
                func_020dec04(a0, 1);
                *(u16 *) ((u8 *) a0 + 0x118) = 0x1b;
                *(u16 *) ((u8 *) a0 + 0x30) = 0;
            }
            if (*(s16 *) ((u8 *) a0 + 0x118) == 0x1a) {
                return;
            }
            func_02021fb4();
            func_020d2c38();
            return;
        case 0x1b:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            v25 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c));
            func_020decd0(a0, 0x14);
            func_020dec04(a0, 1);
            *(u16 *) ((u8 *) a0 + 0x118) = 0x1a;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_02021f98();
            func_02028fd4(v25, 0x56, 2);
            return;
        case 0x1c:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x118) = 0x1d;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            func_020d2c64(0, 0x4b0, 0, (s32(*)())((s32) func_020ec610), 0);
            return;
        case 0x1d:
            if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0x6c) != 2) {
                return;
            }
            v26 = func_01ffdb08(*(s16 *) ((u8 *) a0 + 0x11c));
            func_020ce674(2);
            func_020ce6d0(1);
            func_02027cbc(v26, 5);
            func_02028174(v26);
            func_02041e98((s8) * (s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c));
            func_020ec1ec();
            func_020d1b74(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c));
            func_020d1bc4(0, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            v27 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x11c);
            func_020d0c6c(1, v27, 0, 1);
            for (v28 = 0; v28 < 0x14; v28++) {
                func_020d0c6c(2, v27, v28, 1);
            }
            func_020d08c8();
            func_020d2c38();
            *(u16 *) ((u8 *) a0 + 0x118) = 0x1f;
            *(u16 *) ((u8 *) a0 + 0x2e) = 2;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            *(u16 *) ((u8 *) a0 + 0x100) = 2;
            return;
        default:
            return;
    }
}
