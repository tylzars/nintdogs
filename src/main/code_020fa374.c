#include "main/code_020fa374.h"
#include "code_0200347c.h"
#include "code_02070c3c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020f4f70.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"

void func_020fa374(struct Unk020f4f70 *a0) {
    struct Unk0215a008 *v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    struct Unk020fa374 *v5;
    struct Unk020fa374B *v4;
    s32 v3;
    s32 v2;
    struct Unk020f9f54 *v1;

    v1 = &a0->mUnk_1c48;
    v2 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    a0->mUnk_274 = v2 / 0x3c;
    if (a0->mUnk_240 != 0 && a0->mUnk_274 <= 0) {
        v3 = v1->mUnk_00;
        if (v3 == 3) {
            v1->mUnk_10 = 0x17;
            a0->mUnk_240 = 0;
        } else if ((u32) (v3 - 1) <= 1) {
            v1->mUnk_10 = 5;
            func_020fb044(3);
            func_020f4ea0();
            a0->mUnk_240 = 0;
        }
    }
    v4 = &a0->mUnk_268;
    if (a0->mUnk_268.mUnk_00 != 0 && (v4->mUnk_04 = v4->mUnk_04 - 1) <= 0) {
        func_020f8b70(3);
        v4->mUnk_00 = 0;
    }
    v5 = &a0->mUnk_254;
    if (a0->mUnk_254.mUnk_00 != 0 && (v5->mUnk_04 = v5->mUnk_04 - 1) <= 0) {
        func_020f9c9c();
        v5->mUnk_00 = 0;
    }
    v6 = v1->mUnk_10;
    switch (v6) {
        case 1:
            v7 = a0->mUnk_244;
            a0->mUnk_244 = v7 + 1;
            if (v7 < 0x12c) {
                return;
            }
            if (v7 < 0x258) {
                func_020f4f70(a0, 0x15);
                return;
            }
            if (v7 < 0x384) {
                func_020f4f70(a0, 0x16);
                return;
            }
            if (v7 < 0x4b0) {
                func_020f4f70(a0, 0x17);
                return;
            }
            if (v7 < 0x5dc) {
                func_020f4f70(a0, 0x18);
                return;
            }
            if (v7 >= 0x708) {
                return;
            }
            func_020f4f70(a0, 0x19);
            return;
        case 2:
            func_020f4f70(a0, 0);
            v1->mUnk_10 = 3;
            return;
        case 3:
            func_020f4f70(a0, 0x1a);
            v1->mUnk_10 = 4;
            return;
        case 4:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 5:
            func_020f4f70(a0, 0x1e);
            v1->mUnk_10 = 7;
            return;
        case 6:
            v8 = v1->mUnk_00;
            if (v8 == 4) {
                v1->mUnk_10 = 7;
                return;
            }
            if (v8 == 1) {
                func_020f4f70(a0, 0x1c);
            } else if (v8 == 2) {
                func_020f4f70(a0, 0x24);
            }
            v1->mUnk_10 = 7;
            a0->mUnk_24c = 0;
            return;
        case 7:
            v1->mUnk_00 = 4;
            return;
        case 8:
            func_020f4f70(a0, 0x14);
            a0->mUnk_240 = 1;
            v1->mUnk_10 = 9;
            return;
        case 9:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0xa:
            func_020f4f70(a0, 0x1b);
            v1->mUnk_10 = 0xb;
            if (a0->mUnk_270 < a0->mUnk_272) {
                func_020f8b70(2);
            }
            a0->mUnk_270 = a0->mUnk_270 + 1;
            return;
        case 0xb:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            if (a0->mUnk_270 <= a0->mUnk_272) {
                v1->mUnk_10 = 0xc;
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0xc:
            if (a0->mUnk_274 >= 4) {
                func_020f4f70(a0, 0x1d);
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0xd:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            func_020f4f70(a0, 0x1c);
            v1->mUnk_10 = 7;
            return;
        case 0xe:
            func_020f4f70(a0, 0x14);
            a0->mUnk_240 = 1;
            if (a0->mUnk_0c.mUnk_0c != 0) {
                a0->mUnk_1c48.mUnk_10 = 1;
                a0->mUnk_244 = 0;
            }
            return;
        case 0xf:
            func_020f4f70(a0, 0x1f);
            a0->mUnk_248 = 0;
            v1->mUnk_10 = 0x10;
            return;
        case 0x10:
            v9 = a0->mUnk_248;
            a0->mUnk_248 = v9 + 1;
            if ((u32) v9 >= (u32) (data_0215a008->mUnk_160.mUnk_18 * 0x3c)) {
                return;
            }
            if (v9 < 0x136) {
                return;
            }
            if (v9 < 0x262) {
                func_020f4f70(a0, 0x20);
                return;
            }
            if (v9 < 0x38e) {
                func_020f4f70(a0, 0x21);
                return;
            }
            if (v9 >= 0x4ba) {
                return;
            }
            func_020f4f70(a0, 0x22);
            return;
        case 0x11:
            func_020f4f70(a0, 0x23);
            return;
        case 0x12:
            func_020f4f70(a0, 0x24);
            v1->mUnk_10 = 7;
            return;
        case 0x13:
            a0->mUnk_240 = 1;
            func_020f4f70(a0, 0x14);
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            a0->mUnk_1c48.mUnk_10 = 1;
            a0->mUnk_244 = 0;
            return;
        case 0x14:
            func_020f4f70(a0, 0x25);
            v1->mUnk_10 = 0x15;
            return;
        case 0x15:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            if (a0->mUnk_274 >= 4) {
                func_020f4f70(a0, 0x1d);
            }
            v1->mUnk_10 = 0x16;
            return;
        case 0x17:
            a0->mUnk_240 = 0;
            func_020f4f70(a0, 0x26);
            func_020fb044(3);
            func_020f4b5c();
            v1->mUnk_10 = 0x18;
            return;
        case 0x18:
            if (a0->mUnk_0c.mUnk_0c == 0) {
                return;
            }
            v1->mUnk_10 = 0x19;
            a0->mUnk_250 = 0x5a;
            func_020f4bec();
            func_020fb008();
            return;
        case 0x19:
            v10 = a0->mUnk_250;
            if (v10 > 0) {
                a0->mUnk_250 = v10 - 1;
                return;
            }
            v1->mUnk_10 = 0x1a;
            func_020f8ca0();
            return;
        case 0x1a:
            v11 = data_0215a008;
            if (v11->mUnk_00 != 0xa) {
                return;
            }
            if (v11->mUnk_08 != 3) {
                return;
            }
            func_020f4f70(a0, 0x27);
            return;
        case 0:
        case 0x16:
        default:
            return;
    }
}
