#include "ov001/code_0215a99c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085d7c.h"
#include "code_0208d820.h"
#include "code_0208fda4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov001/code_0215ae1c.h"
#include "ov001/code_0215b958.h"
#include "ov001/code_0215bb70.h"

void func_ov001_0215a99c(void) {
    s32 v;
    s32 x;
    s32 y;
    s32 f;

    data_ov001_0215c540->mUnk_02 = data_ov001_0215c540->mUnk_04;
    switch (data_ov001_0215c540->mUnk_02) {
        case 0:
            if (func_020039c8() != 0) {
                data_ov001_0215c540->mUnk_04 = 1;
            }
            break;
        case 1:
            func_020f9614(1);
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 == 1) {
                data_ov001_0215c540->mUnk_04 = 5;
                return;
            }
            v = -1;
            x = data_0214d624.mUnk_00;
            y = data_0214d624.mUnk_01;
            if (data_0214d624.mUnk_02 & 2) {
                v = func_02085d7c(data_ov001_0215c540->mUnk_c15c, x, y);
            }
            if (v == 1 && data_ov001_0215c540->mUnk_0c > 0) {
                data_ov001_0215c540->mUnk_18 = 0;
                data_ov001_0215c540->mUnk_2c = 1;
                data_ov001_0215c540->mUnk_10 = data_ov001_0215c540->mUnk_0c - 1;
                data_ov001_0215c540->mUnk_04 = 2;
                func_020907d0(0x47, 2);
                func_020f9614(0);
                func_020f9614(0);
            }
            if (v == 0 && data_ov001_0215c540->mUnk_0c < data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00] - 1) {
                data_ov001_0215c540->mUnk_18 = 1;
                data_ov001_0215c540->mUnk_30 = 1;
                data_ov001_0215c540->mUnk_10 = data_ov001_0215c540->mUnk_0c + 1;
                data_ov001_0215c540->mUnk_04 = 2;
                func_020907d0(0x47, 3);
                func_020f9614(0);
                func_020f9614(0);
            }
            break;
        case 2:
            data_ov001_0215c540->mUnk_20 -= 0x2aaa;
            if (data_ov001_0215c540->mUnk_20 <= 0) {
                data_ov001_0215c540->mUnk_20 = 0;
                v = data_ov001_0215c244[data_ov001_0215c540->mUnk_00][data_ov001_0215c540->mUnk_10];
                if (data_ov001_0215c540->mUnk_c144 != v) {
                    data_ov001_0215c540->mUnk_c154 = v;
                    data_ov001_0215c540->mUnk_c158 = 0;
                }
                data_ov001_0215c540->mUnk_04 = 3;
            }
            break;
        case 3:
            f = 1;
            if (data_ov001_0215c540->mUnk_18 == 0) {
                data_ov001_0215c540->mUnk_1c += 0xcccc;
                if (data_ov001_0215c540->mUnk_1c >= 0x100000) {
                    data_ov001_0215c540->mUnk_1c = 0x100000;
                    data_ov001_0215c540->mUnk_2c = 0;
                } else {
                    f = 0;
                }
            } else {
                data_ov001_0215c540->mUnk_1c -= 0xcccc;
                if (data_ov001_0215c540->mUnk_1c <= -0x100000) {
                    data_ov001_0215c540->mUnk_1c = -0x100000;
                    data_ov001_0215c540->mUnk_30 = 0;
                } else {
                    f = 0;
                }
            }
            data_ov001_0215c540->mUnk_24 -= 0xcccc;
            if (data_ov001_0215c540->mUnk_24 <= -0x28000) {
                data_ov001_0215c540->mUnk_24 = -0x28000;
            } else {
                f = 0;
            }
            data_ov001_0215c540->mUnk_28 += 0xcccc;
            if (data_ov001_0215c540->mUnk_28 >= 0x28000) {
                data_ov001_0215c540->mUnk_28 = 0x28000;
            } else {
                f = 0;
            }
            if (f != 0) {
                data_ov001_0215c540->mUnk_0c = data_ov001_0215c540->mUnk_10;
                func_ov001_0215bb70();
                data_ov001_0215c540->mUnk_1c = 0;
                data_ov001_0215c540->mUnk_04 = 4;
            }
            break;
        case 4:
            f = 1;
            data_ov001_0215c540->mUnk_20 += 0x2aaa;
            if (data_ov001_0215c540->mUnk_20 >= 0x10000) {
                data_ov001_0215c540->mUnk_20 = 0x10000;
            } else {
                f = 0;
            }
            if (data_ov001_0215c540->mUnk_0c > 0) {
                data_ov001_0215c540->mUnk_24 += 0xcccc;
                if (data_ov001_0215c540->mUnk_24 >= 0) {
                    data_ov001_0215c540->mUnk_24 = 0;
                } else {
                    f = 0;
                }
            }
            if (data_ov001_0215c540->mUnk_0c < data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00] - 1) {
                data_ov001_0215c540->mUnk_28 -= 0xcccc;
                if (data_ov001_0215c540->mUnk_28 <= 0) {
                    data_ov001_0215c540->mUnk_28 = 0;
                } else {
                    f = 0;
                }
            }
            if (f != 0) {
                data_ov001_0215c540->mUnk_18 = -1;
                data_ov001_0215c540->mUnk_04 = 1;
            }
            break;
        case 5:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc == 1) {
                func_02003c90(30);
                func_0208df98(30);
            }
            if (func_02003a6c() != 0) {
                data_ov001_0215c540->mUnk_08 = 1;
            }
            break;
    }
    func_ov001_0215ba74();
    func_ov001_0215b958();
}
