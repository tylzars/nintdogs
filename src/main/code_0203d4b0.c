#include "main/code_0203d4b0.h"
#include "code_0203de80.h"
#include "main/code_020208f4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"
#include "code_020073e4.h"

static inline struct Unk020208f4K *func_0203d4b0_inline(struct Unk02028ca0 *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) a1];
}

static inline s32 func_0203d4b0_inline2(struct Unk02028ca0 *a0, struct Unk020208f4K *a1) {
    struct Unk02023674B *v1;
    u16 v2;

    if (a1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v1 = (v2 >= 0x4f && v2 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v2];
    return a1->mUnk_02 < data_02134fa8[v1->mUnk_02 - 1][a0->mUnk_9e8->mUnk_13 - 1] ? 1 : 2;
}

static inline BOOL func_0203d4b0_inline3(struct Unk02028ca0 *a0, s16 a1, u8 a2) {
    return a0->mUnk_f0 == a1 + 0xc && a0->mUnk_a5 == a2;
}

static inline s16 func_0203d4b0_inline4(struct Unk02028ca0 *a0, u16 a1, u8 a2) {
    struct Unk020208f4K *v1;
    s16 i;

    for (i = 0; i < 0x14; i++) {
        v1 = func_0203d4b0_inline(a0, i);
        if (v1 != 0 && v1->mUnk_00 == a1 && v1->mUnk_28 == a2) {
            return i;
        }
    }
    return -1;
}

static inline void func_0203d4b0_inline5(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    struct Unk020cf098 *v1;
    s32 v2;
    s32 v3;

    a0->mUnk_d2 = 1;
    v1 = a0->mUnk_9e8;
    v2 = v1->mUnk_3c[a1] - 0x1388;
    v3 = v1->mUnk_3c[a1] + 0x1388;
    if (a2 < v2) {
        a2 = v2;
    }
    if (a2 > v3) {
        a2 = v3;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    v1->mUnk_50[a1] = a2;
}

void func_0203d4b0(struct Unk02028ca0 *a0, s16 a1, s32 a2) {
    struct Unk020208f4K *v1;
    struct Unk020208f4K *v2;

    v1 = func_0203d4b0_inline(a0, a1);
    if (func_0203d4b0_inline2(a0, v1) != 2) {
        return;
    }
    if (a0->mUnk_a4 != 0 && a0->mUnk_f2 == v1->mUnk_00 && a0->mUnk_a6 == v1->mUnk_28) {
        return;
    }
    if (func_0203d4b0_inline3(a0, v1->mUnk_00, v1->mUnk_28)) {
        return;
    }
    if (a2 == 0) {
        if (a1 >= 0 && a1 < 0x14) {
            a0->mUnk_a3 = 1;
            a0->mUnk_f8 = a1;
            a0->mUnk_118 = 0xb4;
            a0->mUnk_11e = 0;
        }
        if (a0->mUnk_8b == 3) {
            a0->mUnk_d2 = 1;
            a0->mUnk_9e8->mUnk_18[1] = 0x2710;
        }
        func_0203de80((struct Unk02029144 *) a0);
        a0->mUnk_122 = 0;
        switch (v1->mUnk_00) {
            case 9:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 4 && v2->mUnk_28 == 1) {
                    func_02028ca0(a0, 0x28, 1);
                    return;
                }
                break;
            case 0x23:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0) {
                    if (v2->mUnk_00 == 9 && v2->mUnk_28 == 1) {
                        switch (v1->mUnk_28) {
                            case 1:
                            case 3:
                            case 5:
                            case 7:
                                func_02028ca0(a0, 0x29, 1);
                                return;
                            case 2:
                            case 4:
                            case 6:
                            case 8:
                                func_02028ca0(a0, 0x29, 2);
                                return;
                        }
                    }
                    if (v2->mUnk_00 == 7) {
                        func_02028ca0(a0, 0x2c, 1);
                        return;
                    }
                    if (v2->mUnk_00 == 8) {
                        func_02028ca0(a0, 0x2c, 2);
                        return;
                    }
                }
                break;
            case 0x25:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0) {
                    if (v2->mUnk_00 == 9 && v2->mUnk_28 == 2) {
                        func_02028ca0(a0, 0x2a, 1);
                        return;
                    }
                    if (v2->mUnk_00 == 7) {
                        func_02028ca0(a0, 0x2d, 1);
                        return;
                    }
                    if (v2->mUnk_00 == 8) {
                        func_02028ca0(a0, 0x2d, 2);
                        return;
                    }
                    if (v2->mUnk_00 == 3 && v2->mUnk_28 == 1) {
                        func_02028ca0(a0, 0x2e, 1);
                        return;
                    }
                }
                break;
            case 8:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 7) {
                    func_02028ca0(a0, 0x2b, 1);
                    return;
                }
                break;
            case 7:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 8) {
                    func_02028ca0(a0, 0x2b, 2);
                    return;
                }
                break;
            case 0x20:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 0x20) {
                    if (v1->mUnk_28 == 2 && v2->mUnk_28 == 1) {
                        func_02028ca0(a0, 0x2b, 1);
                        return;
                    }
                    if (v1->mUnk_28 == 1 && v2->mUnk_28 == 2) {
                        func_02028ca0(a0, 0x2b, 2);
                        return;
                    }
                }
                break;
        }
    }
    func_02028ca0(a0, (s16) (v1->mUnk_00 + 0xc), v1->mUnk_28);
    if (a2 != 0) {
        return;
    }
    a0->mUnk_d2 = 1;
    if (a1 == 0) {
        func_0203d4b0_inline5(a0, 1, a0->mUnk_9e8->mUnk_50[1] - 0xa);
        func_0203d4b0_inline5(a0, 2, a0->mUnk_9e8->mUnk_50[2] + 0xa);
    }
    v1->mUnk_02 += 0x32;
    if (v1->mUnk_02 > 0x2710) {
        v1->mUnk_02 = 0x2710;
    }
}
