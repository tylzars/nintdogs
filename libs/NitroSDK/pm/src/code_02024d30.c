#include "code_02024d30.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020168e0.h"
#include "itcm/code_01ff8058.h"

static inline void func_02024fe0_inline(struct Unk0200e890 *a0, s32 a1) {
    if (a0->mUnk_ac != 0) {
        s32 v1;
        s32 v2;
        s32 v3;

        v1 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        a0->mUnk_260 = (s32) (((s64) v1 * a1 + 0x800) >> 12);
        v2 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        a0->mUnk_264 = (s32) (((s64) v2 * a1 + 0x800) >> 12);
        v3 = a0->mUnk_18c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        a0->mUnk_268 = (s32) (((s64) v3 * a1 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        func_01ff832c(a1, (Vec3 *) &a0->mUnk_18c, (Vec3 *) &a0->mUnk_260, (Vec3 *) &a0->mUnk_260);
    }
}

static inline void func_0202517c_inline(struct Unk02025bfc *a0, s32 a1) {
    if (a0->mUnk_ac != 0) {
        s32 v1;
        s32 v2;
        s32 v3;

        v1 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        a0->mUnk_260 = (s32) (((s64) v1 * a1 + 0x800) >> 12);
        v2 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        a0->mUnk_264 = (s32) (((s64) v2 * a1 + 0x800) >> 12);
        v3 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        a0->mUnk_268 = (s32) (((s64) v3 * a1 + 0x800) >> 12);
        a0->mUnk_ac = 0;
    } else {
        func_01ff832c(a1, (Vec3 *) &a0->mUnk_1a4, (Vec3 *) &a0->mUnk_260, (Vec3 *) &a0->mUnk_260);
    }
}

static inline BOOL func_02024e30_inline(struct Unk02025bfc *a0, s32 a1) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e <= a1) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_02024f08_inline(struct Unk02025bfc *a0, s32 a1) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= a1) {
        return TRUE;
    }
    return FALSE;
}

s32 func_0202517c(struct Unk0202517c *a0, s32 a1, s32 a2) {
    if (func_02024e30_inline((struct Unk02025bfc *) a0, a1)) {
        func_0202517c_inline((struct Unk02025bfc *) a0, a2);
        return 1;
    }
    return 0;
}

s32 func_0202507c(struct Unk02025bfc *a0, s32 a1, s32 a2, s32 a3) {
    if (func_02024f08_inline(a0, a1)) {
        if (func_02024e30_inline(a0, a2)) {
            func_0202517c_inline(a0, a3);
            return 1;
        }
    }
    return 0;
}

void func_02024fe0(struct Unk0200e890 *a0, s32 a1) {
    func_02024fe0_inline(a0, a1);
}

s32 func_02024f08(struct Unk02024f08 *a0, s32 a1, s32 a2) {
    if (func_02024f08_inline((struct Unk02025bfc *) a0, a1)) {
        func_02024fe0_inline((struct Unk0200e890 *) a0, a2);
        return 1;
    }
    return 0;
}

s32 func_02024e30(struct Unk0200e790 *a0, s32 a1, s32 a2) {
    if (func_02024e30_inline((struct Unk02025bfc *) a0, a1)) {
        func_02024fe0_inline((struct Unk0200e890 *) a0, a2);
        return 1;
    }
    return 0;
}

s32 func_02024d30(struct Unk02024d30Z *a0, s32 a1, s32 a2, s32 a3) {
    if (func_02024f08_inline((struct Unk02025bfc *) a0, a1)) {
        if (func_02024e30_inline((struct Unk02025bfc *) a0, a2)) {
            func_02024fe0_inline((struct Unk0200e890 *) a0, a3);
            return 1;
        }
    }
    return 0;
}
