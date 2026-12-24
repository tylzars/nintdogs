#include "code_02029144.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "registers.h"

// non-matching: order: 14 words differ (first +0x8)
s32 func_02029874(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    if (*(s8 *) ((u8 *) a0 + 0x8b) != 2) {
        return 0;
    }
    v1 = *(u16 *) ((u8 *) data_02139c48 + (*(s8 *) ((u8 *) a0 + 0x8d) << 1));
    v2 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x22);
    if (v2 > v1) {
        *(u16 *) ((u8 *) a0 + 0xea) = a1 + 0x1d5;
        return 1;
    }
    return 0;
}

// non-matching: size: 80 bytes larger (0x338 vs 0x2e8); 90 words differ (first +0x8)
s32 func_0202958c(struct Unk02012dc8 *a0) {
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
    s32 v11;
    s32 v12;
    s32 v13;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 || (v1 = a0->mUnk_88) != func_020a5d54() || v1 != data_0214da84->mUnk_07) {
        return 0;
    }
    v2 = a0->mUnk_9e8->mUnk_08;
    v3 = (s32) (((s64) v2 * v2 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_378, (s32) (((s64) v3 * 0x1004 + 0x800) >> 12)) !=
        0) {
        a0->mUnk_ea = a0->mUnk_484 + 0x220;
        return 1;
    }
    v4 = a0->mUnk_9e8->mUnk_08;
    v5 = (s32) (((s64) v4 * v4 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_384, (s32) (((s64) v5 * 0x14d2 + 0x800) >> 12)) !=
        0) {
        a0->mUnk_ea = a0->mUnk_484 + 0x220;
        return 1;
    }
    v6 = a0->mUnk_9e8->mUnk_08;
    v7 = (s32) (((s64) v6 * v6 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_348, (s32) (((s64) v7 * 0x14d2 + 0x800) >> 12)) !=
        0) {
        a0->mUnk_ea = 0x217;
        return 1;
    }
    v8 = a0->mUnk_9e8->mUnk_08;
    v9 = (s32) (((s64) v8 * v8 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_324, (s32) (((s64) v9 * 0x19a + 0x800) >> 12)) !=
        0) {
        a0->mUnk_ea = 0x217;
        return 1;
    }
    v10 = a0->mUnk_9e8->mUnk_08;
    v11 = (s32) (((s64) v10 * v10 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_330, (s32) (((s64) v11 * 0x19a + 0x800) >> 12)) !=
        0) {
        a0->mUnk_ea = 0x217;
        return 1;
    }
    v12 = a0->mUnk_9e8->mUnk_08;
    v13 = (s32) (((s64) v12 * v12 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_360, (s32) (((s64) v13 * 0x802 + 0x800) >> 12)) !=
        0) {
        a0->mUnk_ea = 0x217;
        return 1;
    }
    return 0;
}

// non-matching: size, frame: 8 bytes smaller (0x1f8 vs 0x200); 62 words differ (first +0x0)
s32 func_0202938c(struct Unk02012dc8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 || (v1 = a0->mUnk_88) != func_020a5d54() || v1 != data_0214da84->mUnk_07) {
        return 0;
    }
    v2 = a0->mUnk_9e8->mUnk_08;
    v3 = (s32) (((s64) v2 * v2 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_30c[a0->mUnk_484],
                      (s32) (((s64) v3 * 0x334 + 0x800) >> 12)) != 0) {
        a0->mUnk_ea = a0->mUnk_484 + 0x21c;
        return 1;
    }
    v4 = a0->mUnk_9e8->mUnk_08;
    v5 = (s32) (((s64) v4 * v4 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, &a0->mUnk_30c[a0->mUnk_484 + 2],
                      (s32) (((s64) v5 * 0x19a + 0x800) >> 12)) != 0) {
        a0->mUnk_ea = a0->mUnk_484 + 0x21e;
        return 1;
    }
    v6 = a0->mUnk_9e8->mUnk_08;
    v7 = (s32) (((s64) v6 * v6 + 0x800) >> 12);
    if (func_020dc3d4((struct Unk020dc3d4 *) data_0214da80, a0->mUnk_360, (s32) (((s64) v7 * 0x802 + 0x800) >> 12)) !=
        0) {
        a0->mUnk_ea = a0->mUnk_484 + 0x213;
        return 1;
    }
    return 0;
}

s32 func_0202937c(struct Unk0200cf88 *a0, s32 a1) {
    a0->mUnk_ea = a1 + 0x110;
    return 1;
}

// non-matching: size: 52 bytes larger (0x138 vs 0x104); 16 words differ (first +0x24)
s32 func_02029278(struct Unk02029144 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a1 <= 0) {
        return 1;
    }
    if (a1 >= 0x6f) {
        return 0;
    }
    switch (a1) {
        case 2:
            break;
        default:
            return 1;
        case 1:
            v1 = a0->mUnk_8b;
            switch (v1) {
                case 0:
                case 4:
                    return 1;
                case 1:
                case 3:
                    return 1;
                case 2:
                    return 0;
                case 5:
                    return data_02159e94->mUnk_50 >> 0xd > 0x12c;
                default:
                    if (a2 != 0) {
                        return 1;
                    }
                    return a0->mUnk_9e8->mUnk_2a + (data_02159e94->mUnk_50 >> 0xd) > 0x3e8;
            }
            break;
        case 3:
            if (a2 != 0) {
                return 1;
            }
            return a0->mUnk_9e8->mUnk_30 + (data_02159e94->mUnk_50 >> 0xd) > 0x3e8;
    }
    if (a2 != 0) {
        return 1;
    }
    return a0->mUnk_9e8->mUnk_2a + (data_02159e94->mUnk_50 >> 0xd) > 0x3e8;
}

// non-matching: size: 12 bytes smaller (0x24 vs 0x30); 8 words differ (first +0x0)
struct Unk0202d3cc *func_02029248(struct Unk0202d3cc *a0) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
    return a0;
}

// non-matching: size: 12 bytes smaller (0xac vs 0xb8); 16 words differ (first +0x6c)
void func_02029190(struct Unk02029144 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u8 *v3;
    u8 *v4;

    v1 = a1;
    if (a3 < 0) {
        return;
    }
    if (func_02029278(a0, a1, a2) == 0) {
        v1 = (s8) -v1;
    }
    v2 = a0->mUnk_f0;
    if (v2 > 0 && v2 < 0x6f) {
        if (v1 <= 0) {
            return;
        }
        if (v1 == v2) {
            return;
        }
    }
    v3 = &a0->mUnk_a8;
    *v3 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    v4 = &a0->mUnk_a5;
    *v4 = 0;
    a0->mUnk_a3 = 0;
    *v3 = 1;
    a0->mUnk_f0 = v1;
    *v4 = a2;
    a0->mUnk_112 = a3;
}

// non-matching: size: 12 bytes smaller (0x40 vs 0x4c); 9 words differ (first +0x24)
void func_02029144(struct Unk02029144 *a0) {
    if (func_02029278(a0, (s16) -a0->mUnk_f0, a0->mUnk_a5) == 0) {
        return;
    }
    a0->mUnk_a8 = 0;
    a0->mUnk_f0 = -a0->mUnk_f0;
}
