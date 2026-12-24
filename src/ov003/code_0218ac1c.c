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

static inline s32 func_ov003_0218b2f8_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

s32 func_ov003_0218b2f8(struct Unk0201f49c *a0) {
    s32 v2;
    s32 v3;
    s32 v4;

    switch (a0->mUnk_8e) {
        case 2:
            v2 = a0->mUnk_2e0;
            v3 = 0;
            v4 = a0->mUnk_3b8;
            if (v4 <= func_ov003_0218b2f8_inline(v2, 0x2008)) {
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
            }
            break;
        case 0:
        case 1:
            v2 = a0->mUnk_2e0;
            v3 = 0;
            v4 = a0->mUnk_3b8;
            if (v4 <= func_ov003_0218b2f8_inline(v2, 0x2008)) {
                v3 = v4 > a0->mUnk_388 + v2 ? 4 : v4 > a0->mUnk_2c8 ? 5 : 6;
            }
            switch (v3) {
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
            }
            break;
        case 3:
        case 4:
            v2 = a0->mUnk_2e0;
            v3 = 0;
            v4 = a0->mUnk_3b8;
            if (v4 <= func_ov003_0218b2f8_inline(v2, 0x2008)) {
                v3 = v4 > a0->mUnk_388 + v2 ? 4 : v4 > a0->mUnk_2c8 ? 5 : 6;
            }
            switch (v3) {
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
            }
            break;
    }
    return 0;
}

// non-matching: size: 12 bytes larger (0x188 vs 0x17c); 15 words differ (first +0x10)
s32 func_ov003_0218b17c(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;

    if (func_0203571c((struct Unk0201f49c *) a0) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        v3 = (u32) ((u16) v2 * 3) >> 0x10;
        switch (v3) {
            case 0:
                func_0203e5e8(a0, 0x375);
                return 1;
            case 1:
                func_0203e5e8(a0, 0x370);
                return 1;
            case 2:
                func_0203e5e8(a0, 0x371);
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
                func_0203e5e8(a0, 0x375);
                return 1;
            case 1:
                func_0203e5e8(a0, 0x376);
                return 1;
            case 2:
                func_0203e5e8(a0, 0x377);
                return 1;
            case 3:
                func_0203e5e8(a0, 0x367);
                return 1;
            default:
                return 0;
        }
    }
}

static inline s32 func_ov003_0218ac1c_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2dc.mUnk_04;
    v2 = 0;
    v3 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04;
    if (v3 <= func_ov003_0218b2f8_inline(v1, 0x2008)) {
        v2 = v3 > ((struct Unk0201f49c *) a0)->mUnk_388 + v1 ? 4 : v3 > a0->mUnk_2c4.y ? 5 : 6;
    }
    switch (v2) {
        case 0:
            func_0203e5e8(a0, 0x365);
            return 1;
        case 4:
            func_0203e5e8(a0, 0x362);
            return 1;
        case 5:
            func_0203e5e8(a0, 0x364);
            return 1;
        case 6:
            func_0203e5e8(a0, 0x368);
            return 1;
    }
    return 0;
}

static inline u16 func_ov003_0218ac1c_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_ov003_0218ac1c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        return func_ov003_0218b960(a0);
    }
    if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c()) {
        func_0203e5e8(a0, 0xec);
        return 1;
    }
    if (func_020a5d38() == 0) {
        func_0203e5e8(a0, 0x35e);
        return 1;
    }
    if (func_0202dfe4(a0) != 0) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            func_0203e5e8(a0, 0x35f);
            return 1;
        }
        func_0203e5e8(a0, 0x35e);
        return 1;
    }
    if ((data_02159e94->mUnk_84 & 1) != 0) {
        switch (a0->mUnk_8b) {
            case 0:
                return func_ov003_0218b2f8((struct Unk0201f49c *) a0);
            case 1:
                return func_ov003_0218ac1c_inline(a0);
            case 2:
                func_0203e5e8(a0, 0x360);
                return 1;
            case 3:
                return func_ov003_0218ac1c_inline(a0);
            case 4:
                func_0203e5e8(a0, 0x374);
                return 1;
            case 5:
                func_0203e5e8(a0, 0x373);
                return 1;
        }
    } else {
        switch (a0->mUnk_8b) {
            case 0:
                return func_ov003_0218b5b8(a0);
            case 1:
                switch (func_ov003_0218ac1c_inline2(4)) {
                    case 0:
                        func_0203e5e8(a0, 0x363);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x364);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x370);
                        return 1;
                    case 3:
                        func_0203e5e8(a0, 0x371);
                        return 1;
                    default:
                        return 0;
                }
            case 2:
                func_0203e5e8(a0, 0x360);
                return 1;
            case 3:
                return func_ov003_0218b17c(a0);
            case 4:
                func_0203e5e8(a0, 0x374);
                return 1;
            case 5:
                func_0203e5e8(a0, 0x373);
                return 1;
        }
    }
    return 0;
}
