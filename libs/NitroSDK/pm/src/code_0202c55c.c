#include "code_0202c55c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02028490.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_020a54c0.h"
#include "ov003/code_0218a244.h"

static inline void func_0202c9f0_inline(struct Unk02027f7c *a0) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

static inline s32 func_0202c9f0_inline2(s32 a0) {
    s32 v1 = 1;

    if (a0 != func_020a5d54() && a0 != data_0214da84->mUnk_07) {
        v1 = 0;
    }
    return v1;
}

static inline void func_0202c9f0_inline3(struct Unk02027f7c *a0, s32 a1) {
    s32 v1 = a0->mUnk_88;
    struct Unk020b89fc *v2;

    if (!func_0202c9f0_inline2(v1)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
        default:
            func_020a5a1c(5, (struct Unk020b89fc *) v1);
            break;
        case 1:
            if (a0->mUnk_f2 == 0x1c) {
                func_020a5a1c(0xb, (struct Unk020b89fc *) v1);
            } else {
                func_020a5a1c(7, (struct Unk020b89fc *) v1);
            }
            break;
        case 2:
            func_020a5a1c(9, (struct Unk020b89fc *) v1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(0xd, (struct Unk020b89fc *) v1);
            break;
    }
    if (a0->mUnk_88 == data_0214da84->mUnk_07) {
        v2 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v2->mUnk_6c = 1;
    } else {
        v2 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v2->mUnk_6c = 0;
    }
}

static inline s16 func_0202c9f0_inline5(s16 a0[][15], s32 a1, s32 a2) {
    return ((s16 *) ((u8 *) a0 + (s16) a1 * (s16) 0x1e))[a2];
}

static inline s16 func_0202c9f0_inline6(s16 a0[][9], s32 a1, s32 a2) {
    return ((s16 *) ((u8 *) a0 + (s16) a1 * (s16) 0x12))[a2];
}

static inline s32 func_0202c9f0_inline4(struct Unk02027f7c *a0, s16 a1) {
    if (a1 != -1) {
        a0->mUnk_ea = a1;
        return 1;
    }
    return 0;
}

// non-matching: regs: the mUnk_88 value in r5 vs r4; the flag in r4 vs r5
s32 func_0202c9f0(void *a0, s32 a1) {
    struct Unk02027f7c *v1 = a0;
    s32 v2;

    if (v1->mUnk_112 != 0) {
        return 0;
    }
    switch (((struct Unk0202d3cc *) a0)->mUnk_f0) {
        case 111:
            return 0;
        case 4:
            func_0202c9f0_inline3(v1, ((s32 *) &data_02139dd0)[a1]);
            v1->mUnk_13e = 0xa;
            func_ov003_0218a5a4(a0, a1);
            return 1;
        case 5:
            v1->mUnk_ea = a1 + 0x1f;
            func_0202c9f0_inline(v1);
            return 1;
        case 6:
            v1->mUnk_ea = a1 + 0x2e;
            func_0202c9f0_inline(v1);
            return 1;
        case 7:
            v1->mUnk_ea = a1 + 0x3d;
            func_0202c9f0_inline(v1);
            return 1;
        case 8:
            v1->mUnk_ea = a1 + 0x10;
            func_0202c9f0_inline(v1);
            return 1;
        case 10:
            if (func_0202c9f0_inline4(v1, func_0202c9f0_inline5(data_0213a60c, v1->mUnk_a5, a1))) {
                return 1;
            }
            func_0202c9f0_inline(v1);
            return 1;
        case 11:
            v1->mUnk_ea = func_0202c9f0_inline5(data_0213a25c, v1->mUnk_a5, a1);
            return 1;
    }
    v2 = 0;
    if (v1->mUnk_f0 > 0xc && v1->mUnk_f0 < 0x6f) {
        v2 = 1;
    }
    if (v2) {
        return func_0202d930(v1, 0, a1, (u16) (v1->mUnk_f0 - 0xc), v1->mUnk_a5, 1);
    }
    func_0202c9f0_inline(v1);
    return 0;
}

// non-matching: regs: the mUnk_88 value in r5 vs r4; the flag in r4 vs r5
s32 func_0202c55c(void *a0, s32 a1) {
    struct Unk02027f7c *v1 = a0;
    s32 v2;

    if (v1->mUnk_112 != 0) {
        return 0;
    }
    switch (((struct Unk0202d3cc *) a0)->mUnk_f0) {
        case 111:
            return 0;
        case 1:
            if (v1->mUnk_88 != data_0214da84->mUnk_07) {
                func_0202d3cc(a0);
                return 1;
            }
            func_0202c9f0_inline(v1);
            return 0;
        case 2:
        case 3:
            func_0202c9f0_inline(v1);
            return 0;
        case 4:
            func_0202c9f0_inline3(v1, a1);
            v1->mUnk_ea = a1 + 0xec;
            return 1;
        case 5:
            v1->mUnk_ea = a1 + 0x122;
            func_0202c9f0_inline(v1);
            return 1;
        case 6:
            v1->mUnk_ea = a1 + 0x12b;
            func_0202c9f0_inline(v1);
            return 1;
        case 7:
            v1->mUnk_ea = a1 + 0x134;
            func_0202c9f0_inline(v1);
            return 1;
        case 8:
            v1->mUnk_ea = a1 + 0x119;
            func_0202c9f0_inline(v1);
            return 1;
        case 10:
            v1->mUnk_ea = func_0202c9f0_inline6(data_0213a36c, v1->mUnk_a5, a1);
            return 1;
        case 11:
            if (func_0202c9f0_inline4(v1, func_0202c9f0_inline6(data_0213a100, v1->mUnk_a5, a1))) {
                return 1;
            }
            func_0202c9f0_inline(v1);
            return 1;
    }
    v2 = 0;
    if (v1->mUnk_f0 > 0xc && v1->mUnk_f0 < 0x6f) {
        v2 = 1;
    }
    if (v2) {
        v1->mUnk_a8 = 0;
        return func_0202d930(v1, 1, a1, (u16) (v1->mUnk_f0 - 0xc), v1->mUnk_a5, 1);
    }
    func_0202c9f0_inline(v1);
    return 0;
}
