#include "ov028/code_0215b9a4.h"
#include "code_0200347c.h"
#include "code_02063de0.h"
#include "code_020645f0.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "ov028/code_0215ad58.h"

void func_ov028_0215be08(s32 *a0, struct Unkov028_0215be08 *a1) {
    struct Unkov028_0215c030 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v5;

    v1 = func_020038a8(a0, 0x3c);
    data_ov028_0215c030 = v1;
    v1->mUnk_1c = 0;
    data_ov028_0215c030->mUnk_00 = a1;
    data_ov028_0215c030->mUnk_30 = 0;
    data_ov028_0215c030->mUnk_14 = 0;
    data_ov028_0215c030->mUnk_18 = 0;
    v2 = (a1->mUnk_34 + 0x23) & ~0x1f;
    v3 = (a1->mUnk_36 + 0x21) & ~0x1f;
    if (v2 <= v3) {
        v2 = v3;
    }
    data_ov028_0215c030->mUnk_04 = v2;
    data_ov028_0215c030->mUnk_08 = func_02003850(a0, data_ov028_0215c030->mUnk_04, 0x20);
    v4 = ((a1->mUnk_36 + 0xe) * a1->mUnk_10 + 0x29 & ~0x1f) << 1;
    v5 = ((a1->mUnk_34 + 0x55) & ~0x1f) << 1;
    if (v4 <= v5) {
        v4 = v5;
    }
    data_ov028_0215c030->mUnk_0c = v4;
    data_ov028_0215c030->mUnk_10 = func_02003850(a0, data_ov028_0215c030->mUnk_0c, 0x20);
    data_ov028_0215c030->mUnk_38 = 0;
    data_ov028_0215c030->mUnk_2c = 0;
    func_020c0840();
}

void func_ov028_0215bc84(void) {
    u8 b0[4];

    if (data_ov028_0215c030->mUnk_28 != 0) {
        data_ov028_0215c030->mUnk_28 = 0;
        data_ov028_0215c030->mUnk_24 = 0;
        data_ov028_0215c030->mUnk_26 = 0;
    }
    switch (data_ov028_0215c030->mUnk_1c) {
        case 0:
        case 1:
            break;
        case 3:
            func_020bf8c0();
            switch (func_020c080c()) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_ov028_0215c030->mUnk_1c = 3;
                    data_ov028_0215c030->mUnk_20 = 1;
                    func_ov028_0215b32c_inline2();
                    break;
            }
            break;
        case 2:
            func_020bf8c0();
            switch (func_020c080c()) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_ov028_0215c030->mUnk_1c = 3;
                    data_ov028_0215c030->mUnk_20 = 1;
                    func_ov028_0215b32c_inline2();
                    break;
            }
            break;
    }
    if (data_ov028_0215c030->mUnk_1c != 1) {
        return;
    }
    data_ov028_0215c030->mUnk_1c = 0;
    func_020c02ac(func_ov028_0215b654, b0);
}

void func_ov028_0215bc1c(void) {
    s32 v1;
    u8 b0[4];

    v1 = data_ov028_0215c030->mUnk_2c;
    if (v1 != 0 && v1 == 1 && func_020bfe50(func_ov028_0215b4b4, b0) != 0) {
        data_ov028_0215c030->mUnk_1c = 3;
    }
    data_ov028_0215c030->mUnk_2c = 0;
}

s32 func_ov028_0215bbac(void) {
    struct Unkov028_0215c030 *v1;
    u8 b0[4];

    v1 = data_ov028_0215c030;
    if (v1->mUnk_1c != 0) {
        return 0;
    }
    v1->mUnk_20 = 1;
    data_ov028_0215c030->mUnk_28 = 0;
    data_ov028_0215c030->mUnk_24 = 0;
    data_ov028_0215c030->mUnk_26 = 0;
    return func_020c0354(func_ov028_0215b684, 2, (u16 *) b0);
}

s32 func_ov028_0215bb5c(void) {
    struct Unkov028_0215c030 *v1;
    u8 b0[4];

    v1 = data_ov028_0215c030;
    if (v1->mUnk_1c != 1) {
        return 0;
    }
    v1->mUnk_1c = 0;
    return func_020c02ac(func_ov028_0215b654, b0);
}

static inline s32 func_ov028_0215b9a4_inline(void) {
    s32 v1;

    v1 = SetIndCallback((WirelessMessageCallback) func_ov028_0215b650);
    if (v1 != 0) {
        func_ov028_0215b32c_inline(v1, 0x80);
        return 0;
    }
    return 1;
}

void func_ov028_0215b9a4(void) {
    data_ov028_0215c030->mUnk_20 = 2;
    data_ov028_0215c030->mUnk_1c = 3;
    if (func_ov028_0215b9a4_inline() == 0) {
        return;
    }
    func_ov028_0215b32c_inline4();
}
