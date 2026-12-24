#include "ov003/code_02181254.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02189794.h"

static inline s32 func_ov003_02181254_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov003_02181254_inline2(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028120(a0);
    v2 = func_02028120(a0);
    return (s32) (((s64) v2 * v1 + 0x800) >> 12);
}

static inline void func_ov003_02181254_inline3(struct Unk0200cf88 *a0) {
    if (func_020dc448(data_0214da80, &a0->mUnk_378,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2(a0), 0x1004)) != 0 ||
        func_020dc448(data_0214da80, &a0->mUnk_384,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2(a0), 0x14d2)) != 0 ||
        func_020dc448(data_0214da80, a0->mUnk_348,
                      func_ov003_02181254_inline(func_ov003_02181254_inline2(a0), 0x14d2)) != 0) {
        a0->mUnk_100.mUnk_1c = 0;
        a0->mUnk_100.mUnk_1e = 1;
    } else {
        a0->mUnk_100.mUnk_1c = 1;
        a0->mUnk_100.mUnk_1e = 0;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8(a0, func_0202dabc(a0));
}

static inline void func_ov003_02181254_inline4(struct Unk0200cf88 *a0, s32 a1) {
    switch (a1) {
        case 1:
            func_0202f694(a0);
            break;
        case 2:
            func_0202f5a8(a0);
            break;
        case 3:
            func_0202f4b8(a0);
            break;
        case 4:
            func_0202f3cc(a0);
            break;
        case 5:
            func_0202f2dc(a0);
            break;
    }
}

void func_ov003_02181b3c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s16 a4, s32 a5) {

    func_02024d30(a0, a3, a4, a5);
    func_ov003_02181254_inline3(a0);
    func_ov003_02181254_inline4(a0, a1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov003_021818bc(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s16 a4, s32 a5, s16 a6, s16 a7, s32 a8) {

    if (func_02024d30(a0, a3, a4, a5) == 0) {
        func_02024d30(a0, a6, a7, a8);
    }
    func_ov003_02181254_inline3(a0);
    func_ov003_02181254_inline4(a0, a1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov003_021816c8(struct Unk0200cf88 *a0) {
    func_ov003_02181254_inline3(a0);
    func_0202f694(a0);
    if (func_0203535c(a0) != 0) {
        func_0203e5e8(a0, 0xed);
    }
}

void func_ov003_02181448(struct Unk0200cf88 *a0) {
    if (func_0202517c((struct Unk0202517c *) a0, 0x17, func_ov003_02181254_inline(func_02028114(a0), -249)) == 0) {
        func_0202507c(a0, 0x18, 0x2d, func_ov003_02181254_inline(func_02028114(a0), 0x4a));
    }
    func_ov003_02181254_inline3(a0);
    func_0202f694(a0);
    if (func_0203535c(a0) != 0) {
        func_0203e5e8(a0, 0xee);
    }
}

void func_ov003_02181254(struct Unk0200cf88 *a0) {
    func_ov003_02181254_inline3(a0);
    func_0202f694(a0);
    if (func_0203535c(a0) != 0) {
        func_0203e5e8(a0, 0xef);
    }
}
