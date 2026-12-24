#include "ov005/code_0215ef18.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02067c84.h"
#include "ov005/code_0215ee78.h"

static inline void func_ov005_0215ef18_inline(struct Unk02081174 *v1, s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a1 == 0) {
        v1->mUnk_14.mUnk_08 = v1->mUnk_14.mUnk_08 | 2;
    } else {
        v1->mUnk_14.mUnk_08 = v1->mUnk_14.mUnk_08 & ~2;
        v1->mUnk_5c = (MUL_FIXED12_ROUNDED_S64(a1, a2) >> 0xc) + a3;
    }
    v1->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
}

void func_ov005_0215ef18(s32 a0, s32 a1, s32 a2) {
    u16 v1;
    s32 v2;
    struct Unk02081174 *v3;
    struct Unk02081174 *v4;
    struct Unk02081174 *v5;
    struct Unk02081174 *v6;
    struct Unk02081174 *v7;
    struct Unk02081174 *v8;
    struct Unk02081174 *v9;
    struct Unk02081174 *v10;
    struct Unk02081174 *v11;
    struct Unk02081174 *v12;
    struct Unk02081174 *v13;

    if (a2 < 0xcd) {
        v1 = 0x3e32;
    } else if (a2 < 0x99a) {
        v2 = func_02067ca0(a2 - 0xcd, 0x8cd);
        v1 = (MUL_FIXED12_ROUNDED_S64(v2, 0xd000) >> 0xc) + 0x12 & 0xff |
             ((MUL_FIXED12_ROUNDED_S64(v2, 0xe000) >> 0xc) + 0x11 & 0xff) << 5 |
             (((s32) ((((s64) v2 << 0x10) + 0x800) >> 12) >> 0xc) + 0xf & 0xff) << 0xa;
    } else {
        v1 = 0x7fff;
    }
    data_ov005_02165fa0->mUnk_64[a0] = v1;
    switch (a0) {
        case 0:
            v3 = data_ov005_02165fa0->mUnk_0c;
            if (v3) {
                func_ov005_0215ef18_inline(v3, a0, a1, -0x6000, 0x19);
            }
            v4 = data_ov005_02165fa0->mUnk_18;
            if (v4) {
                func_ov005_0215ef18_inline(v4, a0, a1, -0x41000, 0x64);
            }
            v5 = data_ov005_02165fa0->mUnk_24;
            if (!v5) {
                return;
            }
            func_ov005_0215ef18_inline(v5, a0, a1, -0x66000, 0xa7);
            return;
        case 1:
            v6 = data_ov005_02165fa0->mUnk_10;
            if (!v6) {
                return;
            }
            func_ov005_0215ef18_inline(v6, a0, a1, -0x6000, 0x19);
            return;
        case 2:
            v7 = data_ov005_02165fa0->mUnk_14;
            if (!v7) {
                return;
            }
            func_ov005_0215ef18_inline(v7, a0, a1, -0x8000, 0x19);
            return;
        case 3:
            v8 = data_ov005_02165fa0->mUnk_28;
            if (v8) {
                func_ov005_0215ef18_inline(v8, a0, a1, -0x66000, 0xa7);
            }
            v9 = data_ov005_02165fa0->mUnk_2c;
            if (!v9) {
                return;
            }
            func_ov005_0215ef18_inline(v9, a0, a1, -0x5c000, 0xa7);
            return;
        case 4:
            v10 = data_ov005_02165fa0->mUnk_30;
            if (v10) {
                func_ov005_0215ef18_inline(v10, a0, a1, -0x5e000, 0xa7);
            }
            v11 = data_ov005_02165fa0->mUnk_34;
            if (!v11) {
                return;
            }
            func_ov005_0215ef18_inline(v11, a0, a1, -0x57000, 0xa7);
            return;
        case 5:
            v12 = data_ov005_02165fa0->mUnk_1c;
            if (v12) {
                func_ov005_0215ef18_inline(v12, a0, a1, -0x39000, 0xa7);
            }
            v13 = data_ov005_02165fa0->mUnk_20;
            if (!v13) {
                return;
            }
            func_ov005_0215ef18_inline(v13, a0, a1, -0xa000, 0xff);
            return;
        default:
            return;
    }
}
