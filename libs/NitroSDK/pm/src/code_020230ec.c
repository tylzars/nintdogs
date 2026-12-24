#include "code_020230ec.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020239a4.h"
#include "code_02095290.h"
#include "main/code_020208f4.h"
#include "main/code_020cfe78.h"

static inline struct Unk020208f4K *func_020234f8_inline(struct Unk02027f7c *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) a1];
}

static inline s32 func_02023778_inline(struct Unk02027f7c *a0, struct Unk020208f4K *a1) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;

    if (!a1) {
        return 0;
    }
    v1 = a1->mUnk_00;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_02;
    if (v2 == 0) {
        return 0;
    }
    if (v1 >= 0x4f && v1 < 0x63) {
        v3 = data_02138ed4.mUnk_13c;
    } else {
        v3 = data_02138ed4.mUnk_00[v1];
    }
    if (v2 < data_02134fa8[v3->mUnk_02 - 1][a0->mUnk_9e8->mUnk_13 - 1]) {
        return 1;
    }
    return 2;
}

void func_02023828(struct Unk02027f7c *a0) {
    struct Unk020208f4K *v1;

    v1 = func_020234f8_inline(a0, a0->mUnk_f6);
    a0->mUnk_d2 = 1;
    if (func_02023778_inline(a0, v1) != 1) {
        return;
    }
    v1->mUnk_02 = v1->mUnk_02 - 1;
    if (v1->mUnk_02 == 0) {
        func_0202405c(a0, (struct Unk0202405cY *) v1);
        func_020230ec(a0);
        a0->mUnk_a8 = 0;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 5;
        a0->mUnk_a5 = 0;
        data_0214da84->mUnk_0f = 3;
    } else {
        a0->mUnk_a8 = 0;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 6;
        a0->mUnk_a5 = 0;
        data_0214da84->mUnk_0f = 4;
    }
}

s32 func_02023778(struct Unk02027f7c *a0, s32 a1) {
    return func_02023778_inline(a0, func_020234f8_inline(a0, a1));
}

s32 func_02023770(struct Unk0200cf88 *a0) {
    return a0->mUnk_f6;
}

void func_02023674(struct Unk02035780 *a0, u32 a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;
    struct Unk02023674B *v4;
    s32 v5;

    v1 = a0->mUnk_f2;
    v2 = a0->mUnk_a6;
    if (v1 >= 0x4f && v1 < 0x63) {
        v3 = &data_02138ed4.mUnk_13c[v2];
    } else {
        v3 = &data_02138ed4.mUnk_00[v1][v2];
    }
    if (a1 >= 0x4f && a1 < 0x63) {
        v4 = &data_02138ed4.mUnk_13c[a2];
    } else {
        v4 = &data_02138ed4.mUnk_00[a1][a2];
    }
    v5 = a0->mUnk_ee;
    if (v5 >= 0x3d && v5 <= 0x4b) {
        return;
    }
    if (v5 >= 0x134 && v5 <= 0x13c) {
        return;
    }
    if (v3->mUnk_04 == v4->mUnk_04 && v3->mUnk_05 == v4->mUnk_05 && v3->mUnk_03 > v4->mUnk_03) {
        return;
    }
    a0->mUnk_a4 = 1;
    a0->mUnk_f2 = a1;
    a0->mUnk_a6 = a2;
    a0->mUnk_116 = 0xb4;
}

void func_02023644(struct Unk02025bfc *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_72;
    if (v1 != 5) {
        return;
    }
    func_02023674((struct Unk02035780 *) a0, a1, a2, v1);
}

void func_020235f4(struct Unk02035780 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (data_02159e7c->mUnk_00 != 0x11) {
        return;
    }
    v1 = a0->mUnk_9e8->mUnk_72;
    if (v1 != 2) {
        return;
    }
    func_02023674(a0, a1, a2, v1);
}

void func_020235a4(struct Unk02025bfc *a0, s32 a1, s32 a2) {
    s32 v1;

    if (data_02159e7c->mUnk_00 != 0x11) {
        return;
    }
    v1 = a0->mUnk_9e8->mUnk_72;
    if (v1 != 4) {
        return;
    }
    func_02023674((struct Unk02035780 *) a0, a1, a2, v1);
}

void func_02023580(struct Unk02025bfc *a0) {
    a0->mUnk_a4 = 0;
    a0->mUnk_f2 = 0;
    a0->mUnk_a6 = 0;
    a0->mUnk_116 = 0;
}

s32 func_020234f8(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s16 v1;
    struct Unk020208f4K *v2;

    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = func_020234f8_inline((struct Unk02027f7c *) a0, v1);
        if (v2 && v2->mUnk_00 == a1 && v2->mUnk_28 == a2) {
            return v1;
        }
    }
    return -1;
}

s32 func_0202333c(struct Unk02027f7c *a0) {
    s16 v1;
    struct Unk020208f4K *v2;
    s32 v3;
    struct Unk0202333cY *v6;
    s16 v4;
    struct Unk020d0668 b8;

    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = func_020234f8_inline(a0, v1);
        if (v2 && v2->mUnk_02 == 0 && v2->mUnk_00 == 0) {
            return v1;
        }
    }
    v3 = -1;
    func_020d0668(&b8);
    for (v4 = 0; v4 < 0x14; v4++) {
        v6 = (struct Unk0202333cY *) func_020234f8_inline(a0, v4);
        if (func_02023778_inline(a0, (struct Unk020208f4K *) v6) != 2 &&
            ((b8.mUnk_00 == 0 && b8.mUnk_04 == 0) ||
             func_020d058c((struct Unk020d058cZ *) (&v6->mUnk_08), (struct Unk0202333cX *) &b8) != 0)) {
            v3 = v4;
            b8 = *(struct Unk020d0668 *) &v6->mUnk_08;
        }
    }
    return v3;
}

void func_0202321c(struct Unk0202321c *a0) {
    s16 v1;
    struct Unk020208f4K *v2;

    a0->mUnk_940 = 0;
    a0->mUnk_944 = 0;
    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = func_020234f8_inline((struct Unk02027f7c *) a0, v1);
        if (func_02023778_inline((struct Unk02027f7c *) a0, v2) == 2) {
            if (v2->mUnk_00 == 1) {
                a0->mUnk_940 = a0->mUnk_940 | (1 << v1);
            }
            a0->mUnk_944 = a0->mUnk_944 | (1 << v1);
        }
    }
}

void func_020230ec(struct Unk02027f7c *a0) {
    s16 v1;
    struct Unk020208f4K *v3;

    for (v1 = 0; v1 < 0x14; v1++) {
        v3 = func_020234f8_inline(a0, v1);
        if (func_02023778_inline(a0, v3) == 1 && func_020956d0(a0->mUnk_88, v1) != 0) {
            func_0202405c(a0, (struct Unk0202405cY *) v3);
        }
    }
    a0->mUnk_f6 = func_0202333c(a0);
    func_02023e90(a0);
}
