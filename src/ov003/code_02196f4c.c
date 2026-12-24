#include "ov003/code_02196f4c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02027884.h"
#include "code_0202a610.h"
#include "code_02033bf4.h"
#include "code_02034430.h"
#include "code_020362a8.h"
#include "code_02037a8c.h"
#include "code_0203de80.h"
#include "code_020a6d78.h"
#include "code_020ab418.h"
#include "code_020ae108.h"
#include "ov003/code_0219803c.h"

static inline BOOL func_ov003_02196f4c_inline(struct Unk02027f7c *a0, u8 v1) {
    if (a0->mUnk_b6 & v1) {
        a0->mUnk_b6 &= ~v1;
        return TRUE;
    }
    return FALSE;
}

s32 func_ov003_02196f4c(struct Unk02027f7c *a0, s32 a1, s32 a2, struct Unk0202a610 *a3) {
    s32 v1;
    s32 v;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    u16 v7;
    struct Unkov003_02196f4cZ b0;
    struct Unkov003_02196f4cY b12;
    struct Unkov003_02196f4cX b24;

    if (a3) {
        v = a3->mUnk_90;
        if (!(v == 0 || v == 2 ? 1 : a3->mUnk_94 == 0x35 && func_020abb3c(a3) == 0)) {
            v3 = func_020362a8(a0, a3);
            if (func_02034430(a0, a3, 1) != 0) {
                if (func_ov003_02196f4c_inline(a0, 2)) {
                    func_02027e54((struct Unk02014188 *) a0, 1, 0x32);
                    func_02027e54((struct Unk02014188 *) a0, 0, 0x19);
                }
            }
            v2 = a3->mUnk_96;
            if (v2 == 0xe && a3->mUnk_90 == 6) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x436);
                return 1;
            }
            if ((u16) v2 <= 1) {
                v = func_020aba98(a3);
                v = (s32) (((s64) v * 0xc00 + 0x800) >> 12);
                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                    return 0;
                }
                func_0202a610(a0, a3);
                return 1;
            }
            if (v2 == 5 && a3->mUnk_90 != 3) {
                b0.mUnk_00 = a3->mUnk_b0;
                b12.mUnk_00 = a3->mUnk_bc;
                if (b0.mUnk_00.mUnk_04 <= 0) {
                    switch (func_ov003_0219803c(a0, b12.mUnk_00.mUnk_00.mUnk_00.mUnk_04, b0.mUnk_00.mUnk_04, a3)) {
                        case 0:
                        case 4:
                        default:
                            return 0;
                        case 1:
                            if (func_02033ff0(a0) != 0) {
                                v1 = func_020ae22c(a3);
                                v = func_02028114(a0);
                                v = (s32) (((s64) (a2 + 0x4000) * v + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                    return 0;
                                }
                                if (func_ov003_02196f4c_inline(a0, 4)) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                if (v1 != 0) {
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e9);
                                } else {
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e4);
                                }
                                return 1;
                            }
                            return 0;
                        case 2:
                            if (func_02033ff0(a0) != 0) {
                                v = func_02028114(a0);
                                v = (s32) (((s64) (a2 + 0x9000) * v + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                    return 0;
                                }
                                if (func_ov003_02196f4c_inline(a0, 4)) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e6);
                                return 1;
                            }
                            return 0;
                        case 3:
                            if (func_02033ff0(a0) != 0) {
                                v = func_02028114(a0);
                                v = (s32) (((s64) (a2 + 0x6000) * v + 0x800) >> 12);
                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                    return 0;
                                }
                                if (func_ov003_02196f4c_inline(a0, 4)) {
                                    func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                }
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e8);
                                return 1;
                            }
                            return 0;
                        case 5:
                            v = func_02028114(a0);
                            v = (s32) (((s64) (a2 + 0x1000) * v + 0x800) >> 12);
                            if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e2);
                                return 1;
                            }
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                            return 1;
                        case 6:
                            v = func_02028114(a0);
                            v = (s32) (((s64) (a2 + 0x1000) * v + 0x800) >> 12);
                            if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ea);
                                return 1;
                            }
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f5);
                            return 1;
                    }
                } else {
                    if (b12.mUnk_00.mUnk_00.mUnk_00.mUnk_04 <= 0x400) {
                        v = func_02028114(a0);
                        v = (s32) (((s64) (a2 + 0x1000) * v + 0x800) >> 12);
                        if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ea);
                            return 1;
                        }
                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f5);
                        return 1;
                    }
                    return 0;
                }
            } else if (v2 == 3) {
                switch (v3) {
                    case 2:
                        v = func_02028114(a0);
                        v = (s32) (((s64) (a2 + 0x168f) * v + 0x800) >> 12);
                        if (a1 < (s32) (((s64) v * v + 0x800) >> 12)) {
                            switch (func_020a7248(a0, (s32) a3)) {
                                case 0:
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                                    return 1;
                                case 1:
                                    v4 = data_0214da84;
                                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                                    v4->mUnk_00 = v5;
                                    v6 = (u32) (v5 << 0x10) >> 0x1f;
                                    switch (v6) {
                                        case 0:
                                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ee);
                                            return 1;
                                        case 1:
                                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ef);
                                            return 1;
                                    }
                                    break;
                            }
                        }
                        return 0;
                    case 1:
                        v4 = data_0214da84;
                        v5 = v4->mUnk_00 * 0x10dcd + 1;
                        v7 = (u32) ((u16) v5 * 5) >> 0x10;
                        v4->mUnk_00 = v5;
                        switch (v7) {
                            case 0:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x403);
                                return 1;
                            case 1:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                                return 1;
                            case 2:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                                return 1;
                            case 3:
                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x402);
                                return 1;
                            case 4:
                                func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x406));
                                return 1;
                            default:
                                return 0;
                        }
                    case 0:
                        func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x3cd));
                        return 1;
                }
            } else {
                v = a3->mUnk_90;
                if (v == 5 || v == 6 || v == 8) {
                    v4 = data_0214da84;
                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                    v7 = (u32) (v5 << 0x10) >> 0x1e;
                    v4->mUnk_00 = v5;
                    switch (v7) {
                        case 0:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x403);
                            return 1;
                        case 1:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                            return 1;
                        case 2:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                            return 1;
                        case 3:
                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x402);
                            return 1;
                    }
                } else {
                    switch (v3) {
                        case 2:
                            b24.mUnk_00 = a3->mUnk_bc;
                            if (func_02027c58(a0, 0) != 0) {
                                switch (func_ov003_02198230(a0, b24.mUnk_00.mUnk_00.mUnk_00.mUnk_04)) {
                                    case 0:
                                    default:
                                        return 0;
                                    case 1:
                                        v = func_02028114(a0);
                                        v = (s32) (((s64) (a2 + 0x4000) * v + 0x800) >> 12);
                                        if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                            return 0;
                                        }
                                        if (func_ov003_02196f4c_inline(a0, 4)) {
                                            func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                        }
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e3);
                                        return 1;
                                    case 2:
                                        v = func_02028114(a0);
                                        v = (s32) (((s64) (a2 + 0x9000) * v + 0x800) >> 12);
                                        if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                            return 0;
                                        }
                                        if (func_ov003_02196f4c_inline(a0, 4)) {
                                            func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                        }
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e5);
                                        return 1;
                                    case 3:
                                        v = func_02028114(a0);
                                        v = (s32) (((s64) (a2 + 0x6000) * v + 0x800) >> 12);
                                        if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                            return 0;
                                        }
                                        if (func_ov003_02196f4c_inline(a0, 4)) {
                                            func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                        }
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e7);
                                        return 1;
                                    case 4:
                                        if (a3->mUnk_90 == 3) {
                                            v = func_02028114(a0);
                                            v = (s32) (((s64) (a2 + 0x4000) * v + 0x800) >> 12);
                                            if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                                return 0;
                                            }
                                            if (func_ov003_02196f4c_inline(a0, 4)) {
                                                func_02027e54((struct Unk02014188 *) a0, 2, 0x32);
                                            }
                                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e3);
                                            return 1;
                                        }
                                        return 0;
                                    case 5:
                                        v = func_02028114(a0);
                                        v = (s32) (((s64) (a2 + 0x1000) * v + 0x800) >> 12);
                                        if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3e2);
                                            return 1;
                                        }
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                                        return 1;
                                    case 6:
                                        v = func_02028114(a0);
                                        v = (s32) (((s64) (a2 + 0x1000) * v + 0x800) >> 12);
                                        if (a1 > (s32) (((s64) v * v + 0x800) >> 12)) {
                                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ea);
                                            return 1;
                                        }
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f5);
                                        return 1;
                                }
                            } else {
                                switch (func_ov003_02198230(a0, b24.mUnk_00.mUnk_00.mUnk_00.mUnk_04)) {
                                    default:
                                        return 0;
                                    case 4:
                                        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ec);
                                        return 1;
                                    case 5:
                                        v = func_02028114(a0);
                                        v = (s32) (((s64) (a2 + 0x168f) * v + 0x800) >> 12);
                                        if (a1 < (s32) (((s64) v * v + 0x800) >> 12)) {
                                            switch (func_020a7248(a0, (s32) a3)) {
                                                case 0:
                                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3eb);
                                                    return 1;
                                                case 1:
                                                    v4 = data_0214da84;
                                                    v5 = v4->mUnk_00 * 0x10dcd + 1;
                                                    v4->mUnk_00 = v5;
                                                    v6 = (u32) (v5 << 0x10) >> 0x1f;
                                                    switch (v6) {
                                                        case 0:
                                                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ee);
                                                            return 1;
                                                        case 1:
                                                            func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ef);
                                                            return 1;
                                                    }
                                                    break;
                                            }
                                        }
                                        return 0;
                                    case 6:
                                        v4 = data_0214da84;
                                        v5 = v4->mUnk_00 * 0x10dcd + 1;
                                        v7 = (u32) ((u16) v5 * 0x14) >> 0x10;
                                        v4->mUnk_00 = v5;
                                        switch (v7) {
                                            case 0:
                                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                                                return 1;
                                            case 1:
                                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                                                return 1;
                                            default:
                                                v = func_02028114(a0);
                                                v = (s32) (((s64) (a2 + 0x168f) * v + 0x800) >> 12);
                                                if (a1 >= (s32) (((s64) v * v + 0x800) >> 12)) {
                                                    return 0;
                                                }
                                                func_0203e5e8((struct Unk0200cf88 *) a0, 0x3ed);
                                                return 1;
                                        }
                                        break;
                                }
                            }
                            break;
                        case 1:
                            v4 = data_0214da84;
                            v5 = v4->mUnk_00 * 0x10dcd + 1;
                            v7 = (u32) ((u16) v5 * 5) >> 0x10;
                            v4->mUnk_00 = v5;
                            switch (v7) {
                                case 0:
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x403);
                                    return 1;
                                case 1:
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x404);
                                    return 1;
                                case 2:
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x405);
                                    return 1;
                                case 3:
                                    func_0203e5e8((struct Unk0200cf88 *) a0, 0x402);
                                    return 1;
                                case 4:
                                    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x406));
                                    return 1;
                                default:
                                    return 0;
                            }
                        case 0:
                            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (func_02038094(a0) + 0x3cd));
                            return 1;
                    }
                }
            }
        }
    }
    return 0;
}
