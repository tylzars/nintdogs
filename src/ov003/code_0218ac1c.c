#include "ov003/code_0218ac1c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201f014.h"
#include "code_0202dabc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "ov003/code_0218b5b8.h"
#include "registers.h"

// non-matching: size: 48 bytes larger (0x2f0 vs 0x2c0); 30 words differ (first +0x14)
s32 func_ov003_0218b2f8(struct Unk0201f49c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_8e;
    switch (v1) {
        case 0:
        case 1:
            break;
        case 2:
            v2 = a0->mUnk_2e0;
            v3 = 0;
            v4 = a0->mUnk_3b8;
            if (v4 <= (s32) (((s64) v2 * 0x2008 + 0x800) >> 12)) {
                v3 = v4 > a0->mUnk_388 + v2 ? 4 : v4 > a0->mUnk_2c8 ? 5 : 6;
            }
            switch (v3) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x367);
                    return 1;
                case 4:
                case 5:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x362);
                    return 1;
                case 6:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x36b);
                    return 1;
                case 1:
                case 2:
                case 3:
                default:
                    return 0;
            }
            break;
        case 3:
        case 4:
            v5 = a0->mUnk_2e0;
            v6 = 0;
            v7 = a0->mUnk_3b8;
            if (v7 <= (s32) (((s64) v5 * 0x2008 + 0x800) >> 12)) {
                v6 = v7 > a0->mUnk_388 + v5 ? 4 : v7 > a0->mUnk_2c8 ? 5 : 6;
            }
            switch (v6) {
                case 0:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x36c);
                    return 1;
                case 4:
                case 5:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x362);
                    return 1;
                case 6:
                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x36b);
                    return 1;
                case 1:
                case 2:
                case 3:
                default:
                    return 0;
            }
            break;
        default:
            return 0;
    }
    v8 = a0->mUnk_2e0;
    v9 = 0;
    v10 = a0->mUnk_3b8;
    if (v10 <= (s32) (((s64) v8 * 0x2008 + 0x800) >> 12)) {
        v9 = v10 > a0->mUnk_388 + v8 ? 4 : v10 > a0->mUnk_2c8 ? 5 : 6;
    }
    switch (v9) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x365);
            return 1;
        case 4:
        case 5:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x362);
            return 1;
        case 6:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x36b);
            return 1;
        case 1:
        case 2:
        case 3:
        default:
            return 0;
    }
}

// non-matching: size: 12 bytes larger (0x188 vs 0x17c); 15 words differ (first +0x10)
s32 func_ov003_0218b17c(struct Unk0201f49c *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;

    if (func_0203571c(a0) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        v3 = (u32) ((u16) v2 * 3) >> 0x10;
        switch (v3) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x375);
                return 1;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x370);
                return 1;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x371);
                return 1;
            default:
                return 0;
        }
    } else {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v6 = (u32) (v5 << 0x10) >> 0x1e;
        v4->mUnk_00 = v5;
        switch (v6) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x375);
                return 1;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x376);
                return 1;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x377);
                return 1;
            case 3:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x367);
                return 1;
            default:
                return 0;
        }
    }
}

// non-matching: size: 120 bytes smaller (0x4e8 vs 0x560); 132 words differ (first +0x8)
void func_ov003_0218ac1c(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u16 v16;

    v1 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    if (v1 == 1 || v1 == 4) {
        func_ov003_0218b960(a0);
        return;
    }
    if (*(s8 *) ((u8 *) a0 + 0x88) == func_020a5d54() && *(s8 *) ((u8 *) a0 + 0x88) == func_0204496c()) {
        func_0203e5e8(a0, 0xec);
        return;
    }
    if (func_020a5d38() == 0) {
        func_0203e5e8(a0, 0x35e);
        return;
    }
    if (func_0202dfe4(a0) != 0) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            func_0203e5e8(a0, 0x35f);
            return;
        }
        func_0203e5e8(a0, 0x35e);
        return;
    }
    if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 1) != 0) {
        v2 = *(s8 *) ((u8 *) a0 + 0x8b);
        switch (v2) {
            case 0:
                func_ov003_0218b2f8(a0);
                return;
            case 1:
                v3 = *(s32 *) ((u8 *) a0 + 0x2e0);
                v4 = 0;
                v5 = v3 >> 0x1f;
                v6 = (u64) v3 * 0x2008;
                v7 = *(s32 *) ((u8 *) a0 + 0x3b8);
                if (v7 <=
                    ((u32) ((s32) v6 + 0x800) >> 0xc |
                     (s32) ((((s64) (v5 * 0x2008 + (v3 * v4 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) + 0x800) >> 32)
                         << 0x14)) {
                    v4 = v7 > *(s32 *) ((u8 *) a0 + 0x388) + v3 ? 4 : v7 > *(s32 *) ((u8 *) a0 + 0x2c8) ? 5 : 6;
                }
                switch (v4) {
                    case 0:
                        func_0203e5e8(a0, 0x365);
                        return;
                    case 4:
                        func_0203e5e8(a0, 0x362);
                        return;
                    case 5:
                        func_0203e5e8(a0, 0x364);
                        return;
                    case 6:
                        func_0203e5e8(a0, 0x368);
                        return;
                    case 1:
                    case 2:
                    case 3:
                    default:
                        return;
                }
                break;
            case 2:
                func_0203e5e8(a0, 0x360);
                return;
            case 3:
                v8 = *(s32 *) ((u8 *) a0 + 0x2e0);
                v9 = 0;
                v10 = v8 >> 0x1f;
                v11 = (u64) v8 * 0x2008;
                v12 = *(s32 *) ((u8 *) a0 + 0x3b8);
                if (v12 <=
                    ((u32) ((s32) v11 + 0x800) >> 0xc |
                     (s32) ((((s64) (v10 * 0x2008 + (v8 * v9 + (s32) (v11 >> 32))) << 32 | (u32) (s32) v11) + 0x800) >>
                            32)
                         << 0x14)) {
                    v9 = v12 > *(s32 *) ((u8 *) a0 + 0x388) + v8 ? 4 : v12 > *(s32 *) ((u8 *) a0 + 0x2c8) ? 5 : 6;
                }
                switch (v9) {
                    case 0:
                        func_0203e5e8(a0, 0x365);
                        return;
                    case 4:
                        func_0203e5e8(a0, 0x362);
                        return;
                    case 5:
                        func_0203e5e8(a0, 0x364);
                        return;
                    case 6:
                        func_0203e5e8(a0, 0x368);
                        return;
                    case 1:
                    case 2:
                    case 3:
                    default:
                        return;
                }
                break;
            case 4:
                func_0203e5e8(a0, 0x374);
                return;
            case 5:
                func_0203e5e8(a0, 0x373);
                return;
            default:
                return;
        }
    } else {
        v13 = *(s8 *) ((u8 *) a0 + 0x8b);
        switch (v13) {
            case 0:
                func_ov003_0218b5b8(a0);
                return;
            case 1:
                v14 = *(s32 *) ((u8 *) &data_0214da84);
                v15 = *(s32 *) ((u8 *) v14) * 0x10dcd + 1;
                v16 = (u32) (v15 << 0x10) >> 0x1e;
                *(s32 *) ((u8 *) v14) = v15;
                switch (v16) {
                    case 0:
                        func_0203e5e8(a0, 0x363);
                        return;
                    case 1:
                        func_0203e5e8(a0, 0x364);
                        return;
                    case 2:
                        func_0203e5e8(a0, 0x370);
                        return;
                    case 3:
                        func_0203e5e8(a0, 0x371);
                        return;
                    default:
                        return;
                }
                break;
            case 2:
                func_0203e5e8(a0, 0x360);
                return;
            case 3:
                func_ov003_0218b17c(a0);
                return;
            case 4:
                func_0203e5e8(a0, 0x374);
                return;
            case 5:
                func_0203e5e8(a0, 0x373);
                return;
            default:
                return;
        }
    }
}
