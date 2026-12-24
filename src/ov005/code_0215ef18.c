#include "ov005/code_0215ef18.h"
#include "code_0200c0d8.h"
#include "code_02067c84.h"
#include "ov005/code_0215ee78.h"

// non-matching: regs, sched: 25 words differ (first +0x48)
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
    } else if (a2 >= 0x99a) {
        v1 = 0x7fff;
    } else {
        v2 = func_02067ca0(a2 - 0xcd, 0x8cd);
        v1 = ((s32) (((s64) v2 * 0xd000 + 0x800) >> 12) >> 0xc) + 0x12 & 0xff |
             (((s32) (((s64) v2 * 0xe000 + 0x800) >> 12) >> 0xc) + 0x11 & 0xff) << 5 |
             (((s32) ((((s64) v2 << 0x10) + 0x800) >> 12) >> 0xc) + 0xf & 0xff) << 0xa;
    }
    data_ov005_02165fa0->mUnk_64[a0] = v1;
    switch (a0) {
        case 0:
            v3 = data_ov005_02165fa0->mUnk_0c;
            if (v3) {
                if (a1 == 0) {
                    v3->mUnk_14.mUnk_08 = v3->mUnk_14.mUnk_08 | 2;
                } else {
                    v3->mUnk_14.mUnk_08 = v3->mUnk_14.mUnk_08 & ~2;
                    v3->mUnk_5c = ((s32) (((s64) a1 * -0x6000 + 0x800) >> 12) >> 0xc) + 0x19;
                }
                v3->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            }
            v4 = data_ov005_02165fa0->mUnk_18;
            if (v4) {
                if (a1 == 0) {
                    v4->mUnk_14.mUnk_08 = v4->mUnk_14.mUnk_08 | 2;
                } else {
                    v4->mUnk_14.mUnk_08 = v4->mUnk_14.mUnk_08 & ~2;
                    v4->mUnk_5c = ((s32) (((s64) a1 * -0x41000 + 0x800) >> 12) >> 0xc) + 0x64;
                }
                v4->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            }
            v5 = data_ov005_02165fa0->mUnk_24;
            if (!v5) {
                return;
            }
            if (a1 == 0) {
                v5->mUnk_14.mUnk_08 = v5->mUnk_14.mUnk_08 | 2;
            } else {
                v5->mUnk_14.mUnk_08 = v5->mUnk_14.mUnk_08 & ~2;
                v5->mUnk_5c = ((s32) (((s64) a1 * -0x66000 + 0x800) >> 12) >> 0xc) + 0xa7;
            }
            v5->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            return;
        case 1:
            v6 = data_ov005_02165fa0->mUnk_10;
            if (!v6) {
                return;
            }
            if (a1 == 0) {
                v6->mUnk_14.mUnk_08 = v6->mUnk_14.mUnk_08 | 2;
            } else {
                v6->mUnk_14.mUnk_08 = v6->mUnk_14.mUnk_08 & ~2;
                v6->mUnk_5c = ((s32) (((s64) a1 * -0x6000 + 0x800) >> 12) >> 0xc) + 0x19;
            }
            v6->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            return;
        case 2:
            v7 = data_ov005_02165fa0->mUnk_14;
            if (!v7) {
                return;
            }
            if (a1 == 0) {
                v7->mUnk_14.mUnk_08 = v7->mUnk_14.mUnk_08 | 2;
            } else {
                v7->mUnk_14.mUnk_08 = v7->mUnk_14.mUnk_08 & ~2;
                v7->mUnk_5c = ((s32) (((s64) a1 * -0x8000 + 0x800) >> 12) >> 0xc) + 0x19;
            }
            v7->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            return;
        case 3:
            v8 = data_ov005_02165fa0->mUnk_28;
            if (v8) {
                if (a1 == 0) {
                    v8->mUnk_14.mUnk_08 = v8->mUnk_14.mUnk_08 | 2;
                } else {
                    v8->mUnk_14.mUnk_08 = v8->mUnk_14.mUnk_08 & ~2;
                    v8->mUnk_5c = ((s32) (((s64) a1 * -0x66000 + 0x800) >> 12) >> 0xc) + 0xa7;
                }
                v8->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            }
            v9 = data_ov005_02165fa0->mUnk_2c;
            if (!v9) {
                return;
            }
            if (a1 == 0) {
                v9->mUnk_14.mUnk_08 = v9->mUnk_14.mUnk_08 | 2;
            } else {
                v9->mUnk_14.mUnk_08 = v9->mUnk_14.mUnk_08 & ~2;
                v9->mUnk_5c = ((s32) (((s64) a1 * -0x5c000 + 0x800) >> 12) >> 0xc) + 0xa7;
            }
            v9->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            return;
        case 4:
            v10 = data_ov005_02165fa0->mUnk_30;
            if (v10) {
                if (a1 == 0) {
                    v10->mUnk_14.mUnk_08 = v10->mUnk_14.mUnk_08 | 2;
                } else {
                    v10->mUnk_14.mUnk_08 = v10->mUnk_14.mUnk_08 & ~2;
                    v10->mUnk_5c = ((s32) (((s64) a1 * -0x5e000 + 0x800) >> 12) >> 0xc) + 0xa7;
                }
                v10->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            }
            v11 = data_ov005_02165fa0->mUnk_34;
            if (!v11) {
                return;
            }
            if (a1 == 0) {
                v11->mUnk_14.mUnk_08 = v11->mUnk_14.mUnk_08 | 2;
            } else {
                v11->mUnk_14.mUnk_08 = v11->mUnk_14.mUnk_08 & ~2;
                v11->mUnk_5c = ((s32) (((s64) a1 * -0x57000 + 0x800) >> 12) >> 0xc) + 0xa7;
            }
            v11->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            return;
        case 5:
            v12 = data_ov005_02165fa0->mUnk_1c;
            if (v12) {
                if (a1 == 0) {
                    v12->mUnk_14.mUnk_08 = v12->mUnk_14.mUnk_08 | 2;
                } else {
                    v12->mUnk_14.mUnk_08 = v12->mUnk_14.mUnk_08 & ~2;
                    v12->mUnk_5c = ((s32) (((s64) a1 * -0x39000 + 0x800) >> 12) >> 0xc) + 0xa7;
                }
                v12->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            }
            v13 = data_ov005_02165fa0->mUnk_20;
            if (!v13) {
                return;
            }
            if (a1 == 0) {
                v13->mUnk_14.mUnk_08 = v13->mUnk_14.mUnk_08 | 2;
            } else {
                v13->mUnk_14.mUnk_08 = v13->mUnk_14.mUnk_08 & ~2;
                v13->mUnk_5c = ((s32) (((s64) a1 * -0xa000 + 0x800) >> 12) >> 0xc) + 0xff;
            }
            v13->mUnk_5a = data_ov005_02165fa0->mUnk_64[a0];
            return;
        default:
            return;
    }
}
