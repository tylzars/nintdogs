#include "ov003/code_02181da0.h"
#include "ov003/code_0218227c.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02182a64.h"
#include "ov003/code_02189794.h"

static inline void func_ov003_02182014_inline3(struct DogObject *a0) {
    if (func_020dc448(data_0214da80, &a0->mUnk_378, func_01ff86bc_inline2(func_ov003_021766e8_inline2(a0), 0x1004)) !=
            0 ||
        func_020dc448(data_0214da80, &a0->mUnk_384, func_01ff86bc_inline2(func_ov003_021766e8_inline2(a0), 0x14d2)) !=
            0 ||
        func_020dc448(data_0214da80, a0->mUnk_348, func_01ff86bc_inline2(func_ov003_021766e8_inline2(a0), 0x14d2)) !=
            0) {
        a0->mCounters.mUnk_1c = 0;
        a0->mCounters.mUnk_1e = 1;
    } else {
        a0->mCounters.mUnk_1c = 1;
        a0->mCounters.mUnk_1e = 0;
    }
    if (a0->mCounters.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8(a0, func_0202dabc(a0));
}

void func_ov003_02182014(struct DogObject *a0) {
    func_ov003_02182014_inline3(a0);
    a0->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    if (a0->mMoveState == 0) {
        func_02039128(a0);
        func_0203e5ac(a0, 0, 0);
        func_02025d60(a0);
    }
    func_02037130(a0, 0x300);
    if (func_020298c0(a0, 0, 0x1ff, 0) == 0 && a0->mUnk_a1 == 0) {
        func_0203e5e8(a0, 0xec);
    }
}

void func_ov003_02182008(struct DogObject *a0) {
    func_ov003_02182014(a0);
}

void func_ov003_02181ffc(struct DogObject *a0) {
    func_ov003_02182014(a0);
}

void func_ov003_02181da0(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    func_02024fe0(a0, a3);
    func_ov003_02182014_inline3(a0);
    func_ov003_02181254_inline4(a0, a1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}
