#include "ov003/code_02181da0.h"
#include "ov003/code_0218227c.h"
#include "main/code_020298c0.h"
#include "main/code_02037130.h"
#include "code_02025254.h"
#include "code_02038ce8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02182a64.h"
#include "ov003/code_02189794.h"

static inline s32 func_ov003_02182014_inline(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 func_ov003_02182014_inline2(struct Unk0200cf88 *a) {
    s32 b;
    s32 c;

    b = func_02028120(a);
    c = func_02028120(a);
    return (s32) (((s64) c * b + 0x800) >> 12);
}

static inline void func_ov003_02182014_inline3(struct Unk0200cf88 *a0) {
    if (func_020dc448(data_0214da80, &a0->mUnk_378,
                      func_ov003_02182014_inline(func_ov003_02182014_inline2(a0), 0x1004)) != 0 ||
        func_020dc448(data_0214da80, &a0->mUnk_384,
                      func_ov003_02182014_inline(func_ov003_02182014_inline2(a0), 0x14d2)) != 0 ||
        func_020dc448(data_0214da80, a0->mUnk_348,
                      func_ov003_02182014_inline(func_ov003_02182014_inline2(a0), 0x14d2)) != 0) {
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

static inline void func_ov003_02182014_inline4(struct Unk0200cf88 *a0, s32 a1) {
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

void func_ov003_02182014(struct Unk0200cf88 *a0) {
    func_ov003_02182014_inline3(a0);
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_a0 == 0) {
        func_02039128(a0);
        func_0203e5ac(a0, 0, 0);
        func_02025d60(a0);
    }
    func_02037130(a0, 0x300);
    if (func_020298c0((struct Unk020298c0 *) a0, 0, 0x1ff, 0) == 0 && a0->mUnk_a1 == 0) {
        func_0203e5e8(a0, 0xec);
    }
}

void func_ov003_02182008(struct Unk0200cf88 *a0) {
    func_ov003_02182014(a0);
}

void func_ov003_02181ffc(struct Unk0200cf88 *a0) {
    func_ov003_02182014(a0);
}

void func_ov003_02181da0(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    func_02024fe0((struct Unk0200e890 *) a0, a3);
    func_ov003_02182014_inline3(a0);
    func_ov003_02182014_inline4(a0, a1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}
