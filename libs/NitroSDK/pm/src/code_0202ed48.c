#include "code_0202ed48.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"

// non-matching: size: 8 bytes larger (0x2c0 vs 0x2b8); 21 words differ (first +0x0)
s32 func_0202f024(struct Unk0202ed48 *a0, s32 a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    u16 v11;

    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
        return 0;
    }
    switch (a1) {
        case 0:
            v1 = data_0214da84;
            v2 = v1->mUnk_00 * 0x10dcd + 1;
            v3 = (u32) (v2 << 0x10) >> 0x1e;
            v1->mUnk_00 = v2;
            switch (v3) {
                case 2:
                case 3:
                    break;
                case 0:
                    a0->mUnk_ea = 0x225;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x226;
                    return 1;
                default:
                    return 0;
            }
            a0->mUnk_ea = 0x224;
            v4 = a0->mUnk_f0;
            if (v4 >= 4 && v4 <= 8) {
                v5 = 1;
            } else if (v4 == 0x57) {
                v5 = 1;
            } else {
                v6 = a0->mUnk_ea;
                v5 = (v6 >= 0xf && v6 <= 0x4b) ? 1 : v6 >= 0x119 && v6 <= 0x13c;
            }
            if (v5 != 0) {
                v7 = 0;
            } else {
                v8 = a0->mUnk_ea;
                v7 = (v8 >= 0x478 && v8 <= 0x47e) ? 0 : (v8 >= 0x4c7 && v8 <= 0x4ca) ? 0 : v4 == 0x53 ? 0 : v4 != 0x54;
            }
            if (v7 != 0) {
                a0->mUnk_a8 = 0;
                a0->mUnk_112 = 0;
                a0->mUnk_f0 = 0xb;
                a0->mUnk_a5 = 3;
            }
            return 1;
        case 1:
            a0->mUnk_ea = 0x22f;
            return 1;
        case 2:
            a0->mUnk_ea = 0x233;
            return 1;
        case 3:
            a0->mUnk_ea = 0x236;
            return 1;
        case 4:
            v9 = data_0214da84;
            v10 = v9->mUnk_00 * 0x10dcd + 1;
            v9->mUnk_00 = v10;
            v11 = (u32) (v10 << 0x10) >> 0x1f;
            switch (v11) {
                case 0:
                    a0->mUnk_ea = 0x23b;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x23c;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 5:
            a0->mUnk_ea = 0x243;
            return 1;
        case 6:
            a0->mUnk_ea = 0x244;
            return 1;
        case 7:
            return 0;
        case 8:
            return 0;
        default:
            return 0;
    }
}

// non-matching: regs, order: 53 words differ (first +0x38)
s32 func_0202eddc(struct Unk0202ed48 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;

    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
        return 0;
    }
    switch (a1) {
        case 0:
            a0->mUnk_ea = 0x224;
            v1 = a0->mUnk_f0;
            if (v1 >= 4 && v1 <= 8) {
                v2 = 1;
            } else if (v1 == 0x57) {
                v2 = 1;
            } else {
                v3 = a0->mUnk_ea;
                v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
            }
            if (v2 != 0) {
                v4 = 0;
            } else {
                v5 = a0->mUnk_ea;
                v4 = (v5 >= 0x478 && v5 <= 0x47e) ? 0 : (v5 >= 0x4c7 && v5 <= 0x4ca) ? 0 : v1 == 0x53 ? 0 : v1 != 0x54;
            }
            if (v4 != 0) {
                a0->mUnk_a8 = 0;
                a0->mUnk_112 = 0;
                a0->mUnk_f0 = 0xb;
                a0->mUnk_a5 = 4;
            }
            return 1;
        case 1:
            a0->mUnk_ea = 0x22f;
            return 1;
        case 2:
            a0->mUnk_ea = 0x233;
            return 1;
        case 3:
            a0->mUnk_ea = 0x236;
            return 1;
        case 4:
            v6 = data_0214da84;
            v7 = v6->mUnk_00 * 0x10dcd + 1;
            v6->mUnk_00 = v7;
            v8 = (u32) (v7 << 0x10) >> 0x1f;
            switch (v8) {
                case 0:
                    a0->mUnk_ea = 0x23b;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x23c;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 5:
            return 0;
        case 6:
            return 0;
        case 7:
            a0->mUnk_ea = 0x247;
            return 1;
        case 8:
            a0->mUnk_ea = 0x248;
            return 1;
        default:
            return 0;
    }
}

// non-matching: size: 24 bytes larger (0xac vs 0x94); 15 words differ (first +0x14)
s32 func_0202ed48(struct Unk0202ed48 *a0, s32 a1, u32 a2) {
    s32 v1;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 4:
        case 5:
            break;
        case 0:
            if (a2 > data_02139a9c[a0->mUnk_8e]) {
                return func_0202f024(a0, a1);
            }
            return 0;
        case 1:
        case 2:
        case 3:
            return 0;
        default:
            return 0;
    }
    if (a2 > 0x64) {
        return func_0202eddc(a0, a1);
    }
    return 0;
}
