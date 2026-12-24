#include "ov004/code_0215cc5c.h"
#include "code_02067c84.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"

// non-matching: regs, sched: 36 words differ (first +0x34)
void func_ov004_0215cc5c(void) {
    struct Unkov004_0216e3c0B *v1;
    struct Unkov004_0216e3c0B *v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0216e3c0B *v5;
    s32 v6;
    struct Unkov004_0216e3c0B *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov004_0216e3c0B *v12;
    struct Unkov004_0215b5a4 *v13;
    struct Unkov004_0216e3c0B *v14;
    struct Unkov004_0215b5a4 *v15;

    v1 = data_ov004_0216e3c0;
    v1->mUnk_08 = v1->mUnk_08 + 1;
    v2 = data_ov004_0216e3c0;
    v3 = v2->mUnk_08;
    if (v3 >= 0x1e) {
        v4 = 1;
        v2->mUnk_36c4->mUnk_02 = v2->mUnk_16;
        v5 = data_ov004_0216e3c0;
        v5->mUnk_36c4->mUnk_04 = v5->mUnk_18;
    } else {
        v6 = func_02067ca0(v3 << 0xc, 0x1e000);
        v7 = data_ov004_0216e3c0;
        v4 = 0;
        v8 = v7->mUnk_14;
        v9 = v7->mUnk_12;
        v10 = v7->mUnk_18 - v8 << 0xc;
        v11 = v7->mUnk_16 - v9 << 0xc;
        v7->mUnk_36c4->mUnk_02 = (s32) (((s64) v6 * v11 + 0x800) >> 12) + (v9 << 0xc) + 0x800 >> 0xc;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = (s32) (((s64) v6 * v10 + 0x800) >> 12) + (v8 << 0xc) + 0x800 >> 0xc;
    }
    if (v4 == 0) {
        return;
    }
    v12 = data_ov004_0216e3c0;
    v13 = v12->mUnk_36c4;
    v12->mUnk_3394 = (s16) ((v13->mUnk_00 << 3) - v13->mUnk_02);
    v14 = data_ov004_0216e3c0;
    v15 = v14->mUnk_36c4;
    v14->mUnk_3398 = (s16) ((v15->mUnk_01 << 3) - v15->mUnk_04);
    data_ov004_0216e3c0->mUnk_00 = 4;
}
