#include "main/code_0210a4f4.h"
#include "main/code_02109b54.h"
#include "main/code_02109f60.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d7678.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_0210a7a4.h"
#include "main/code_0210b1c0.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_02108e70.h"
#include "main/code_021099f4.h"
#include "main/code_02109614.h"
#include "main/data_02131330.h"

u8 data_0215a038[24];

u16 *func_0210a4f4(u32 a0, s32 a1) {
    u16 *v1;
    struct Unk02159e7cB *v2;
    struct Unk020d9938C *v4;
    s32 v5;
    s16 v3;
    s32 v6;
    void *v7;
    struct Unk020cb9f8 *v8;
    s32 v9;
    void *v10;
    s32 v11;
    struct Unk020cb9f8 *v12;
    struct Unk020cb9f8 *v13;

    v1 = 0;
    v2 = data_02159e7c;
    v3 = 0;
    v4 = &v2->mUnk_20;
    v5 = -1;
    do {
        v6 = v4->mUnk_00;
        if ((v6 & 1) != 0 && (v6 & 2) != 0) {
            v5 = v3;
            break;
        }
        v3++;
        v4++;
    } while (v3 < 3);
    switch (a0) {
        case 0x30002:
            v7 = 0;
            switch (a1) {
                case 0:
                    v7 = func_01ffdb08(v2->mUnk_0e);
                    break;
                case 1:
                    v7 = func_01ffdb08(v5);
                    break;
            }
            v1 = func_0202816c(v7)->mUnk_78;
            break;
        case 0x30005:
            v1 = 0;
            v8 = data_02159e30->mUnk_04[0];
            v9 = func_020280f0(func_01ffdb08(v2->mUnk_0e));
            switch (v9) {
                case 0:
                    v1 = func_020cbbe8(v8, 0x546, (u16 *) a1);
                    break;
                case 1:
                    v1 = func_020cbbe8(v8, 0x547, (u16 *) a1);
                    break;
            }
            break;
        case 0x30003:
            v10 = 0;
            switch (a1) {
                case 0:
                    v10 = func_01ffdb08(v2->mUnk_0e);
                    break;
                case 1:
                    v10 = func_01ffdb08(v5);
                    break;
            }
            v1 = func_020cac38(func_0202816c(v10)->mUnk_00);
            break;
        case 0x3000e:
            v11 = data_02147960;
            v12 = data_02159e30->mUnk_04[0];
            v1 = 0;
            switch (v11) {
                case 0:
                    v1 = func_020cbbe8(v12, 0x579, v1);
                    break;
                case 1:
                    v1 = func_020cbbe8(v12, 0x57a, v1);
                    break;
                case 2:
                    v1 = func_020cbbe8(v12, 0x578, v1);
                    break;
            }
            break;
        case 0x3000f:
            v1 = func_0210a7a4();
            break;
        case 0x30013:
            func_020ecffc(data_02147958, (struct Unk020ecffc *) data_0215a038);
            v1 = (u16 *) data_0215a038;
            break;
        case 0x30000:
            if (a1 == 1) {
                v13 = data_02159e30->mUnk_38;
                v1 = func_020cbbe8(v13,
                                   *(s32 *) ((u8 *) data_02131354 +
                                             (s16) func_020ce154(data_02159e80->mUnk_04[0])->mUnk_00 * (s16) 0xc + 8),
                                   (u16 *) 1);
            }
            break;
    }
    return v1;
}
