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

void func_ov003_02182014(struct DogObject *a0) {
    func_ov003_02181254_inline3(a0);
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
    func_ov003_02181254_inline3(a0);
    TurnDogCameraRelative_inline(a0, a1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}
