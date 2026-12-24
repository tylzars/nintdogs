#include "ov003/code_02190ba0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020142a4.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02089a4c.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "ov003/code_0219687c.h"
#include "ov003/code_0219803c.h"

static inline s32 func_ov003_021915ac_inline(struct Unk0203560cB *v1) {
    s32 v2;

    v2 = v1->mUnk_90;
    return v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
}

static inline s32 func_ov003_021915ac_inline2(struct Unk0200cf88 *a0, struct Unk0203560cB *v1) {
    if (data_02159e7c->mUnk_00 == 0x8003) {
        return 0;
    }
    if (a0->mUnk_fa == 0x23) {
        return 0;
    }
    if (v1 == 0 || func_ov003_021915ac_inline(v1) != 0) {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        return 1;
    }
    if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
        return 0;
    }
    func_0202fa5c(a0);
    func_02035fd8(a0);
    return 1;
}

void func_ov003_0219178c(struct Unkov003_02187774 *a0) {
    u32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 6 || v1 == 0x12 || v1 == 0x1e) {
        func_0208a2b4((struct Unk0208a2b4 *) a0->mUnk_95c, func_020274c8(a0), 0);
        return;
    }
    if (v1 == 0x32) {
        func_0200925c(a0, 0x6a, 3);
        func_0200925c(a0, 0x6b, 3);
        func_0203e5ac((struct Unk0202644c *) a0, 2, 0x14);
        a0->mUnk_97 = 4;
        func_020142a4(a0, 0);
        return;
    }
    if (v1 <= 0x5a) {
        return;
    }
    func_0202fa5c(a0);
}

void func_ov003_021915ac(struct Unk02027f7c *a0) {
    struct Unk0203560cB *v1;
    struct Unkov003_021915acY *v7;
    s32 v8;
    s16 b4[2];
    struct Unkov003_021915acY b8;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        if (func_ov003_021915ac_inline(v1) == 0) {
            a0->mUnk_3b4 = v1->mUnk_bc;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_ov003_021915ac_inline2((struct Unk0200cf88 *) a0, v1) != 0) {
        return;
    }
    if (!v1) {
        return;
    }
    v7 = &b8;
    v8 = v1->mUnk_f8;
    v7->mUnk_00 = v1->mUnk_bc;
    func_ov003_02196c40(
        (struct Unk0200cf88 *) a0,
        func_02036768(a0, (struct Unk02036768 *) v1, (struct Unk02036768B *) v7, (struct Unk02036768B *) v7, b4), v8,
        v1);
}

void func_ov003_021913c4(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;

    v1 = func_02028114(a0);
    func_02025254((struct Unk02025bfc *) a0, 9, ((s64) v1 * 0x200 + 0x800) >> 12);
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2 != 0) {
        if (func_ov003_021915ac_inline(v2) == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v2->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v2) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v2) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02191184(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v3;
    struct Unk0203560cB *v5;

    v1 = func_02028114(a0);
    if (func_0202507c((struct Unk02025bfc *) a0, 0xf, 0x1e, ((s64) v1 * 0xb8 + 0x800) >> 12) == 0) {
        v3 = func_02028114(a0);
        func_0202507c((struct Unk02025bfc *) a0, 0x29, 0x38, ((s64) v3 * -0xb8 + 0x800) >> 12);
    }
    v5 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v5 != 0) {
        if (func_ov003_021915ac_inline(v5) == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v5->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v5) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v5) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02190f8c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v3;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 5, 0x11, ((s64) v1 * -0x276 + 0x800) >> 12);
    v3 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v3 != 0) {
        if (func_ov003_021915ac_inline(v3) == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v3) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02190d98(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v3;

    v1 = func_02028114(a0);
    func_02024f08((struct Unk02024f08 *) a0, 1, ((s64) v1 * 0x1eb + 0x800) >> 12);
    v3 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v3 != 0) {
        if (func_ov003_021915ac_inline(v3) == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v3) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

void func_ov003_02190ba0(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v3;

    v1 = func_02028114(a0);
    func_02024f08((struct Unk02024f08 *) a0, 1, -((s32) (((s64) v1 * 0x1eb + 0x800) >> 12)));
    v3 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v3 != 0) {
        if (func_ov003_021915ac_inline(v3) == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (func_ov003_021915ac_inline2(a0, v3) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}
