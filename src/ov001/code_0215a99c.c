#include "ov001/code_0215a99c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov001/code_0215ae1c.h"

void func_ov001_0215a99c(void) {
    s32 v2;
    s32 x;
    s32 y;
    s32 v1;

    data_ov001_0215c540->mUnk_02 = data_ov001_0215c540->mUnk_04;
    switch (data_ov001_0215c540->mUnk_02) {
        case 0:
            if (func_020039c8() != 0) {
                data_ov001_0215c540->mUnk_04 = 1;
            }
            break;
        case 1:
            SetKeepTouchEnabled(1);
            if (data_02159eb4->mKeepPress == 1) {
                data_ov001_0215c540->mUnk_04 = 5;
                return;
            }
            v2 = -1;
            x = gTouchState.mX;
            y = gTouchState.mY;
            if (gTouchState.mFlags & 2) {
                v2 = RectTableFindContaining(data_ov001_0215c540->mUnk_c15c, x, y);
            }
            if (v2 == 1 && data_ov001_0215c540->mUnk_0c > 0) {
                data_ov001_0215c540->mUnk_18 = 0;
                data_ov001_0215c540->mUnk_2c = 1;
                data_ov001_0215c540->mUnk_10 = data_ov001_0215c540->mUnk_0c - 1;
                data_ov001_0215c540->mUnk_04 = 2;
                func_020907d0(0x47, 2);
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
            }
            if (v2 == 0 && data_ov001_0215c540->mUnk_0c < data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00] - 1) {
                data_ov001_0215c540->mUnk_18 = 1;
                data_ov001_0215c540->mUnk_30 = 1;
                data_ov001_0215c540->mUnk_10 = data_ov001_0215c540->mUnk_0c + 1;
                data_ov001_0215c540->mUnk_04 = 2;
                func_020907d0(0x47, 3);
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
            }
            break;
        case 2:
            data_ov001_0215c540->mUnk_20 -= 0x2aaa;
            if (data_ov001_0215c540->mUnk_20 <= 0) {
                data_ov001_0215c540->mUnk_20 = 0;
                v2 = data_ov001_0215c244[data_ov001_0215c540->mUnk_00][data_ov001_0215c540->mUnk_10];
                if (data_ov001_0215c540->mUnk_c144 != v2) {
                    data_ov001_0215c540->mUnk_c154 = v2;
                    data_ov001_0215c540->mUnk_c158 = 0;
                }
                data_ov001_0215c540->mUnk_04 = 3;
            }
            break;
        case 3:
            v1 = 1;
            if (data_ov001_0215c540->mUnk_18 == 0) {
                data_ov001_0215c540->mUnk_1c += 0xcccc;
                if (data_ov001_0215c540->mUnk_1c >= 0x100000) {
                    data_ov001_0215c540->mUnk_1c = 0x100000;
                    data_ov001_0215c540->mUnk_2c = 0;
                } else {
                    v1 = 0;
                }
            } else {
                data_ov001_0215c540->mUnk_1c -= 0xcccc;
                if (data_ov001_0215c540->mUnk_1c <= -0x100000) {
                    data_ov001_0215c540->mUnk_1c = -0x100000;
                    data_ov001_0215c540->mUnk_30 = 0;
                } else {
                    v1 = 0;
                }
            }
            data_ov001_0215c540->mUnk_24 -= 0xcccc;
            if (data_ov001_0215c540->mUnk_24 <= -0x28000) {
                data_ov001_0215c540->mUnk_24 = -0x28000;
            } else {
                v1 = 0;
            }
            data_ov001_0215c540->mUnk_28 += 0xcccc;
            if (data_ov001_0215c540->mUnk_28 >= 0x28000) {
                data_ov001_0215c540->mUnk_28 = 0x28000;
            } else {
                v1 = 0;
            }
            if (v1 != 0) {
                data_ov001_0215c540->mUnk_0c = data_ov001_0215c540->mUnk_10;
                func_ov001_0215bb70();
                data_ov001_0215c540->mUnk_1c = 0;
                data_ov001_0215c540->mUnk_04 = 4;
            }
            break;
        case 4:
            v1 = 1;
            data_ov001_0215c540->mUnk_20 += 0x2aaa;
            if (data_ov001_0215c540->mUnk_20 >= 0x10000) {
                data_ov001_0215c540->mUnk_20 = 0x10000;
            } else {
                v1 = 0;
            }
            if (data_ov001_0215c540->mUnk_0c > 0) {
                data_ov001_0215c540->mUnk_24 += 0xcccc;
                if (data_ov001_0215c540->mUnk_24 >= 0) {
                    data_ov001_0215c540->mUnk_24 = 0;
                } else {
                    v1 = 0;
                }
            }
            if (data_ov001_0215c540->mUnk_0c < data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00] - 1) {
                data_ov001_0215c540->mUnk_28 -= 0xcccc;
                if (data_ov001_0215c540->mUnk_28 <= 0) {
                    data_ov001_0215c540->mUnk_28 = 0;
                } else {
                    v1 = 0;
                }
            }
            if (v1 != 0) {
                data_ov001_0215c540->mUnk_18 = -1;
                data_ov001_0215c540->mUnk_04 = 1;
            }
            break;
        case 5:
            if (data_02159eb4->mKeepPressDone == 1) {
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
