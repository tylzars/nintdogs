#include "ov003/code_0219687c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_020362a8.h"
#include "code_0203de80.h"
#include "code_020a6d78.h"

static inline u16 func_ov003_02196c40_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_ov003_02196c40(struct Unk0200cf88 *a0, s32 a1, s32 a2, struct Unk0203560cB *a3) {
    s32 v1;
    s32 v2;
    u16 v6;
    s32 v7;
    s32 v8;

    if (a3) {
        v1 = func_020362a8(a0, a3);
        if (func_02035250((struct Unk02027f7c *) a0) != 0 || func_0203523c((struct Unk02027f7c *) a0) != 0) {
            return 0;
        }
        v2 = a3->mUnk_96;
        if (v2 == 5) {
            return 0;
        }
        if ((u16) v2 <= 1) {
            return 0;
        }
        v6 = func_ov003_02196c40_inline((u16) (6 - data_02139e0c[0][a0->mUnk_8d]) * 0x32);
        if (a0->mUnk_ea == 0x3f8) {
            v6++;
        }
        if (v1 != 0 && v1 != 1) {
            if (v1 == 2) {
                v7 = a2 + 0x4000;
                v8 = func_02028114(a0);
                if (a1 < (s32) (((s64) v7 * v8 + 0x800) >> 12)) {
                    switch (v6) {
                        case 0:
                            func_0203e5e8(a0, 0x3f8);
                            return 1;
                        case 1:
                            func_0203e5e8(a0, 0x3fa);
                            return 1;
                        case 2:
                            func_0203e5e8(a0, 0x3fb);
                            return 1;
                        case 3:
                            func_0203e5e8(a0, 0x3fc);
                            return 1;
                        case 4:
                            func_0203e5e8(a0, 0x3fd);
                            return 1;
                        default:
                            return 0;
                    }
                } else {
                    switch (v6) {
                        case 0:
                            func_0203e5e8(a0, 0x3f8);
                            return 1;
                        case 1:
                            func_0203e5e8(a0, 0x3f9);
                            return 1;
                        case 2:
                            func_0203e5e8(a0, 0x3fa);
                            return 1;
                        case 3:
                            func_0203e5e8(a0, 0x3fb);
                            return 1;
                        case 4:
                            func_0203e5e8(a0, 0x3fc);
                            return 1;
                        case 5:
                            func_0203e5e8(a0, 0x3fd);
                            return 1;
                        default:
                            return 0;
                    }
                }
            }
        } else {
            switch (v6) {
                case 0:
                    func_0203e5e8(a0, 0x3f8);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x3fb);
                    return 1;
                default:
                    return 0;
            }
        }
    }
    return 0;
}

s32 func_ov003_0219687c(struct Unk0200cf88 *a0, struct Unk0202a610 *a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    u16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;

    if (!a1) {
        return 0;
    }
    if (func_02027c58(a0, 1) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        v3 = (u32) (v2 << 0x10) >> 0x1f;
        switch (v3) {
            case 0:
                if ((func_020a71f0(a0, a1) & 1) != 0) {
                    func_0203e5e8(a0, 0x3d6);
                    return 1;
                }
                break;
            case 1:
                if ((func_020a71f0(a0, a1) & 2) != 0) {
                    func_0203e5e8(a0, 0x3d7);
                    return 1;
                }
                break;
        }
        if ((func_020a71f0(a0, a1) & 1) != 0) {
            func_0203e5e8(a0, 0x3d6);
            return 1;
        }
        if ((func_020a71f0(a0, a1) & 2) != 0) {
            func_0203e5e8(a0, 0x3d7);
            return 1;
        }
    } else {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        v6 = (u32) (v5 << 0x10) >> 0x1f;
        switch (v6) {
            case 0:
                if ((func_020a71f0(a0, a1) & 4) != 0) {
                    func_0203e5e8(a0, 0x3d8);
                    return 1;
                }
                break;
            case 1:
                if ((func_020a71f0(a0, a1) & 8) != 0) {
                    func_0203e5e8(a0, 0x3d9);
                    return 1;
                }
                break;
        }
        if ((func_020a71f0(a0, a1) & 4) != 0) {
            func_0203e5e8(a0, 0x3d8);
            return 1;
        }
        if ((func_020a71f0(a0, a1) & 8) != 0) {
            func_0203e5e8(a0, 0x3d9);
            return 1;
        }
    }
    if ((func_020a71f0(a0, a1) & 1) != 0) {
        func_0203e5e8(a0, 0x3d6);
        return 1;
    }
    if ((func_020a71f0(a0, a1) & 2) != 0) {
        func_0203e5e8(a0, 0x3d7);
        return 1;
    }
    if ((func_020a71f0(a0, a1) & 4) != 0) {
        func_0203e5e8(a0, 0x3d8);
        return 1;
    }
    if ((func_020a71f0(a0, a1) & 8) != 0) {
        func_0203e5e8(a0, 0x3d9);
        return 1;
    }
    v7 = data_0214da84;
    v8 = v7->mUnk_00 * 0x10dcd + 1;
    v9 = (u32) (v8 << 0x10) >> 0x1e;
    v7->mUnk_00 = v8;
    switch (v9) {
        case 0:
            func_0203e5e8(a0, 0x3d6);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x3d7);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x3d8);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x3d9);
            return 1;
        default:
            return 0;
    }
}
