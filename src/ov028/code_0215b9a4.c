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

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x3c);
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

// non-matching: size, frame: 12 bytes smaller (0x178 vs 0x184); 13 words differ (first +0x8)
void func_ov028_0215bc84(s32 a0) {
    struct Unkov028_0215c030 *v1;
    struct Unkov028_0215c030 *v2;
    s32 v3;
    s32 v4;
    struct Unkov028_0215c030 *v5;
    s32 v6;
    struct Unkov028_0215c030 *v7;
    struct Unkov028_0215c030 *v8;
    u8 b0[4];

    v1 = data_ov028_0215c030;
    v2 = v1->mUnk_28;
    if (v2) {
        v1->mUnk_28 = 0;
        v2 = data_ov028_0215c030;
        v2->mUnk_24 = 0;
        data_ov028_0215c030->mUnk_26 = 0;
    }
    v3 = data_ov028_0215c030->mUnk_1c;
    switch (v3) {
        case 3:
            func_020bf8c0(v3, v2);
            v4 = func_020c080c();
            switch (v4) {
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
                    v5 = data_ov028_0215c030;
                    if (v5->mUnk_2c == 0) {
                        v5->mUnk_2c = 1;
                    }
                    break;
            }
            break;
        case 2:
            func_020bf8c0(v3, v2);
            v6 = func_020c080c();
            switch (v6) {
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
                    v7 = data_ov028_0215c030;
                    if (v7->mUnk_2c == 0) {
                        v7->mUnk_2c = 1;
                    }
                    break;
            }
            break;
    }
    v8 = data_ov028_0215c030;
    if (v8->mUnk_1c != 1) {
        return;
    }
    v8->mUnk_1c = 0;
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

s32 *func_ov028_0215bb5c(void) {
    struct Unkov028_0215c030 *v1;
    u8 b0[4];

    v1 = data_ov028_0215c030;
    if (v1->mUnk_1c != 1) {
        return 0;
    }
    v1->mUnk_1c = 0;
    return func_020c02ac(func_ov028_0215b654, b0);
}

// non-matching: size: 12 bytes larger (0x1c4 vs 0x1b8); 20 words differ (first +0x8)
void func_ov028_0215b9a4(void) {
    s32 v1;
    struct Unkov028_0215b9a4Z *v2;
    u16 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov028_0215b9a4Z *v9;
    struct Unkov028_0215b9a4Z *v10;
    u16 b0;

    data_ov028_0215c030->mUnk_20 = 2;
    data_ov028_0215c030->mUnk_1c = 3;
    v1 = SetIndCallback((WirelessMessageCallback) func_ov028_0215b650);
    if (v1 != 0) {
        v2 = (struct Unkov028_0215b9a4Z *) data_ov028_0215c030;
        v3 = v1;
        if (v2->mUnk_28 != 1) {
            v2->mUnk_28 = 1;
            data_ov028_0215c030->mUnk_24 = v3;
            data_ov028_0215c030->mUnk_26 = 0x80;
        }
        v4 = 0;
    } else {
        v4 = 1;
    }
    if (v4 == 0) {
        return;
    }
    data_ov028_0215c030->mUnk_38 = 0;
    v5 = 1;
    data_ov028_0215c030->mUnk_3a = 0x65;
    v6 = func_020bfa64();
    if (v6 == 0x8000) {
        v8 = 3;
    } else if (v6 == 0) {
        v8 = 0x15;
    } else if ((v6 & 1) == 0) {
        v7 = 1;
        while (TRUE) {
            v5++;
            if (((v7 << v5 - 1) & v6) == 0) {
                continue;
            }
            func_020bfa74(func_ov028_0215b32c, v5, &b0);
            v8 = b0;
            break;
        }
    } else {
        func_020bfa74(func_ov028_0215b32c, v5, &b0);
        v8 = b0;
    }
    if (v8 != 0x16) {
        if (v8 == 2) {
            return;
        }
        v9 = (struct Unkov028_0215b9a4Z *) data_ov028_0215c030;
        if (v9->mUnk_28 == 1) {
            return;
        }
        v9->mUnk_28 = 1;
        data_ov028_0215c030->mUnk_24 = v8;
        data_ov028_0215c030->mUnk_26 = 0x1e;
        return;
    }
    v10 = (struct Unkov028_0215b9a4Z *) data_ov028_0215c030;
    if (v10->mUnk_28 == 1) {
        return;
    }
    v10->mUnk_28 = 1;
    data_ov028_0215c030->mUnk_24 = v8;
    data_ov028_0215c030->mUnk_26 = 0x1e;
}
