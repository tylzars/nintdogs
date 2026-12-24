#include "ov003/code_0217e1b4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020168e0.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_0203de80.h"

static inline void func_ov003_0217e1b4_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        func_0203e5e8(a0, 0x3ab);
        return;
    }
    v2 = func_020382c4(a0);
    switch (v2) {
        case 0:
            func_0203e5e8(a0, 0x3ab);
            return;
        case 1:
            func_0203e5e8(a0, 0x3ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x3ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x3af);
            return;
        default:
            return;
    }
}

void func_ov003_0217ed0c(struct Unk0200cf88 *a0) {
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217eba8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 0x17, -(s32) (((s64) v1 * -0xf9 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c((struct Unk02025bfc *) a0, 0x18, 0x2d, -(s32) (((s64) v2 * 0x4a + 0x800) >> 12));
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217ead8(struct Unk0200cf88 *a0) {
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217ea08(struct Unk0200cf88 *a0) {
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217e8ec(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217e7d4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x1e, 0x31, ((s64) v1 * 0x102 + 0x800) >> 12);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217e650(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02028114(a0);
    v2 = ((s64) v1 * 0x5e + 0x800) >> 12;
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 0xb, 0x24, ((s64) v3 * 0xa3 + 0x800) >> 12) == 0) {
        func_02024d30((struct Unk02024d30Z *) a0, 0x2e, 0x50, v2);
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217e4c4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02028114(a0);
    v2 = -(s32) (((s64) v1 * 0x5e + 0x800) >> 12);
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 0xb, 0x24, -(s32) (((s64) v3 * 0xa3 + 0x800) >> 12)) == 0) {
        func_02024d30((struct Unk02024d30Z *) a0, 0x2e, 0x50, v2);
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217e340(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02028114(a0);
    v2 = ((s64) v1 * -0xa8 + 0x800) >> 12;
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 0xb, 0x22, ((s64) v3 * -0xd9 + 0x800) >> 12) == 0) {
        func_02024d30((struct Unk02024d30Z *) a0, 0x23, 0x3e, v2);
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}

void func_ov003_0217e1b4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_02028114(a0);
    v2 = -(s32) (((s64) v1 * -0xa8 + 0x800) >> 12);
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 0xb, 0x22, -(s32) (((s64) v3 * -0xd9 + 0x800) >> 12)) == 0) {
        func_02024d30((struct Unk02024d30Z *) a0, 0x23, 0x3e, v2);
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_ov003_0217e1b4_inline(a0);
}
