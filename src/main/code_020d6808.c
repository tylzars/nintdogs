#include "main/code_020d6808.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_02070c3c.h"
#include "code_02088ee4.h"
#include "code_0208cc84.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d7678.h"
#include "main/code_020d7d24.h"
#include "main/code_020d8594.h"
#include "main/code_020db09c.h"
#include "main/code_020dbb00.h"
#include "main/code_020df8dc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_02161a8c.h"
#include "ov005/code_021627bc.h"

char data_0214433c[8] = "UNKNOWN";
char data_02144334[8] = "ACCE   ";
char data_0214432c[8] = "EFFECT ";
char data_02144324[8] = "2D     ";
char data_0214431c[8] = "ITEM   ";
char data_02144314[8] = "3DSCENE";
char data_0214430c[8] = "FIELD  ";
char data_02144304[8] = "DOG    ";
char data_021442fc[8] = "DEBUG  ";
char data_021442f4[8] = "GAMESYS";
char *data_02144344[10] = {data_0214433c, data_021442f4, data_02144324, data_02144304, data_0214431c,
                           data_02144334, data_0214430c, data_02144314, data_021442fc, data_0214432c};

s32 func_020d6808(void *a0) {
    struct Unk0207d42cB **v1;
    s32 v2;
    u16 v3;
    u16 v4;
    s32 v5;
    u16 v6;
    struct Unk02159e74B *v7;
    struct Unk02159e7cB *v8;
    struct Unk02159e7cB *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk02159e7cB *v14;
    struct Unk02159e7cB *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk020d6808X b0;
    struct Unk020d6808W b4;

    v1 = func_02002e48(func_02002e50());
    v2 = data_02159e7c->mUnk_02;
    if (v2 != 0xffff) {
        func_020d2afc(v2);
    }
    b0.mUnk_00 = 8;
    b0.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 0x12);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_0200688c);
    func_020066f0(2, func_020d8568);
    func_020066f0(3, func_020067c8);
    func_020066f0(4, func_02006724);
    func_020066f0(0xf, func_020d8514);
    func_020066f0(0x11, func_020d5698);
    func_020068ac(v1, 0x14);
    for (v3 = 0; v3 < 0x14; v3++) {
        func_020066c0(v3);
    }
    func_020068a8(v1, 0xa);
    for (v4 = 0; v4 < 0xa; v4++) {
        func_020066bc(v4, data_02144344[v4], v4);
    }
    v5 = data_02159e7c->mUnk_00;
    switch (v5) {
        case 0xc000:
            func_020c77e0(v1, 1);
            break;
        case 0xc002:
            func_020c77e0(v1, 5);
            break;
        case 1:
        case 0x8003:
            func_020cbea0(v1, 4);
            func_020cbea0(v1, 0xd);
            func_020c77e0(v1, 3);
            break;
        case 3:
            func_020cbea0(v1, 6);
            func_020cbea0(v1, 0xd);
            func_020c77e0(v1, 7);
            break;
        case 4:
            func_020cbea0(v1, 5);
            func_020cbea0(v1, 0xa);
            func_020cbea0(v1, 0xd);
            func_020c77e0(v1, 8);
            break;
        case 6:
            func_020cbea0(v1, 9);
            func_020cbea0(v1, 3);
            func_020c77e0(v1, 2);
            break;
        case 7:
            func_020cbea0(v1, 9);
            func_020c77e0(v1, 2);
            break;
        case 2:
            func_020c77e0(v1, 2);
            break;
        case 9:
        case 0xc:
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 7);
            func_020cbea0(v1, 3);
            func_020cbea0(v1, 0xd);
            break;
        case 0xd:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 8);
            break;
        case 0xe:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 8);
            func_020cbea0(v1, 1);
            for (v6 = 0; v6 < 5; v6++) {
                func_020d1164(v1, 4, v6);
                func_020d1164(v1, 5, v6);
            }
            break;
        case 0xa:
        case 0x12:
        case 0x8005:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 3);
            func_020cbea0(v1, 0xb);
            func_020cbea0(v1, 0xd);
            func_020cbea0(v1, 8);
            break;
        default:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 3);
            func_020cbea0(v1, 0xb);
            func_020cbea0(v1, 8);
            break;
    }
    func_020dbb00(v1);
    v7 = func_020d7f64(v1, a0);
    v8 = data_02159e7c;
    data_02159e74 = v7;
    if (v8->mUnk_00 == 7) {
        func_020d5978(v1, v7->mUnk_1c, 0x74f8);
    }
    func_020e3c70(v1);
    func_020075b8(v1);
    v9 = data_02159e7c;
    v10 = v9->mUnk_00;
    switch (v10) {
        case 0xc000:
            func_020eed44(1, v1);
            break;
        case 1:
            func_020eed44(5, v1);
            func_020f8794(7);
            break;
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
                func_020eed44(8, v1);
                func_020f9aec();
                func_020f9258();
            } else {
                func_020eed44(7, v1);
                func_020f8794(0x10);
                data_02159eb4->mUnk_5028.mUnk_08 = 1;
            }
            break;
        case 4:
            func_020eed44(6, v1);
            func_020f8794(0x13);
            break;
        case 0xc002:
            func_020e3078(v1, v9->mUnk_06, data_02159e74->mUnk_00);
            break;
        case 0x8003:
            func_020eed44(5, v1);
            func_020f8794(0xf);
            break;
        case 2:
            func_020eed44(0, v1);
            func_020f8850();
            func_020f9aec();
            break;
        case 7:
            func_020eed44(0, v1);
            func_020f87e4();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            break;
        case 8:
            func_020eed44(3, v1);
            func_020f8680();
            func_020f9aec();
            break;
        case 0x10:
            func_020eed44(0xc, v1);
            func_020f8664();
            func_020f9aec();
            break;
        case 9:
            func_020eed44(0xf, v1);
            break;
        case 0xc:
            func_020eed44(0xb, v1);
            func_020f9aec();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            func_020f97b8();
            break;
        case 0xa:
        case 0xb:
            func_020eed44(4, v1);
            func_020f8a7c();
            break;
        case 0x12:
            func_020eed44(0xe, v1);
            func_020f8a7c();
            break;
        case 0xd:
            func_020eed44(0xa, v1);
            func_020f8480();
            break;
        case 0xe:
            func_020eed44(9, v1);
            func_020f8460();
            break;
        case 0:
            func_020eed44(0, v1);
            break;
        case 0x11:
            func_020eed44(0, v1);
            func_020f87e4();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            data_02159eb4->mUnk_5028.mUnk_0c = 1;
            break;
        case 0x8005:
            func_020eed44(0, v1);
            func_020f87e4();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            data_02159eb4->mUnk_5028.mUnk_0c = 1;
            break;
        case 6:
            func_020eed44(0, v1);
            func_020f87e4();
            break;
        default:
            func_020eed44(0, v1);
            func_020f8a7c();
            break;
    }
    if (data_02159eb4) {
        func_020ed584(data_02159e74->mUnk_0c);
        func_020ed56c(data_02159e74->mUnk_10);
    }
    func_020dba70();
    func_020e3018();
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        data_02159e64->mUnk_a8 = 0;
    } else {
        func_020d44f4();
    }
    data_02159e74->mUnk_08 = func_020d7678(v1);
    v11 = data_02159e7c->mUnk_00;
    if (v11 == 9 || v11 == 0xc) {
        func_ov004_02161a8c(v1);
        if (data_02159ea8->mUnk_04 != 0) {
            func_ov004_0215a61c();
        }
        if (data_02159ea8->mUnk_00 == 0 && data_02159e7c->mUnk_00 != 0xc) {
            func_ov004_0215a174();
        }
    }
    func_02111fc4(v1);
    func_02111ea4(0);
    v12 = data_02143c58 == 0x17 ? func_ov005_02162f64() != 0 : 0;
    if (v12 != 0) {
        v13 = data_02159e7c->mUnk_10;
        b4.mUnk_00 = 0;
        b4.mUnk_02 = v13;
        func_020cf19c(&b4, -1);
        v14 = data_02159e7c;
        func_ov005_02162a24(v14->mUnk_0e, v14->mUnk_10);
    }
    func_020034ac(v1);
    if ((data_02159e7c->mUnk_00 & 0x8000) == 0) {
        func_020c6684();
    }
    v15 = data_02159e7c;
    v16 = v15->mUnk_00;
    switch (v16) {
        case 0xa:
            func_0208d438(0x1f, 0x7f);
            break;
        case 0:
            v17 = v15->mUnk_0c + 1;
            switch (v17) {
                case 0:
                case 9:
                case 0xa:
                case 0xb:
                case 0xd:
                    break;
                case 0xe:
                    func_0208d438(0x1f, 0x7f);
                    break;
                case 8:
                    if (func_020ced04() != 0) {
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
                case 0xc:
                    if (v15->mUnk_12 != 0) {
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                default:
                    if (func_020d8e58() >= 0) {
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
            }
            if (func_020dfb2c() != 0) {
                func_0208e084(0, 0x46, 0);
            }
            break;
        case 0xc:
            v18 = (&v15->mUnk_20)[v15->mUnk_1c].mUnk_10;
            switch (v18) {
                default:
                    if (v18 == 2) {
                        func_0208e084(0x23, 0x7f, 0);
                    }
                    break;
                case 1:
                    func_0208e084(0x24, 0x7f, 0);
                    break;
                case 0:
                    func_0208e084(0x22, 0x7f, 0);
                    break;
            }
            break;
        case 7:
            func_0208e084(0x1b, 0x7f, 0);
            break;
        case 1:
        case 3:
        case 4:
            func_0208e084(5, 0x64, 0);
            func_0208f2fc(0, 0x64, 0x3c);
            break;
        case 0xc002:
            func_0208e00c();
            func_0208f2fc(0, 0x6e, 0x3c);
            break;
        case 0x8003:
            func_0208e084(5, 0x7f, 0);
            func_0208f2fc(0, 0x50, 0x3c);
            break;
        case 0x11:
            v19 = v15->mUnk_1a;
            switch (v19) {
                case 2:
                    func_020893f8(1);
                    break;
                case 3:
                    func_020893f8(2);
                    break;
            }
            break;
    }
    if (data_02159e7c->mUnk_00 == 0) {
        func_020dfb18();
    }
    return func_020058f0();
}
