#include "ov004/code_0215b964_ov004.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215ba94_ov004.h"
#include "ov004/code_0215cc5c.h"
#include "ov004/code_0215cdc0.h"
#include "ov004/code_0215d4b8.h"
#include "ov004/code_0215d640.h"
#include "ov004/code_0215df60.h"

void func_ov004_0215b964(void) {
    struct Unkov004_0216e3c0B *v1;
    struct Unkov004_0216e3c0B *v2;
    struct Unkov004_0216e3c0B *v3;
    struct Unkov004_0216e3c0B *v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov004_0215b964Z *v9;
    s32 v10;

    v1 = data_ov004_0216e3c0;
    v1->mUnk_1a = v1->mUnk_36c4->mUnk_00;
    v2 = data_ov004_0216e3c0;
    v2->mUnk_1b = v2->mUnk_36c4->mUnk_01;
    v3 = data_ov004_0216e3c0;
    v3->mUnk_04 = v3->mUnk_04 + 1;
    v4 = data_ov004_0216e3c0;
    v5 = v4->mUnk_04;
    if (v5 % 0x1e == 0) {
        v6 = v4->mUnk_0c == 0;
        v4->mUnk_0c = v6;
    }
    v7 = data_ov004_0216e3c0->mUnk_00;
    switch (v7) {
        case 0:
            func_ov004_0215df60(func_ov004_0215d640());
            break;
        case 1:
            func_ov004_0215d4b8();
            break;
        case 2:
            func_ov004_0215cdc0();
            break;
        case 3:
            func_ov004_0215cc5c();
            break;
        case 4:
            func_ov004_0215ba94();
            break;
    }
    v8 = 0;
    do {
        v9 = (struct Unkov004_0215b964Z *) ((u8 *) data_ov004_0216e3c0 + v8);
        v10 = v9->mUnk_33bb;
        v8++;
        if (v10 > 0) {
            v9->mUnk_33bb = v10 - 1;
        }
    } while (v8 < 6);
}
