#include "ov003/code_0215c368.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "ov003/code_0215b7e4.h"

static inline void func_ov003_0215cf28_inline(struct DogObject *a0, s32 a1) {
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, a1);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_0215cf28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 0);
}

void func_ov003_0215ce70(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x19;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 1);
}

void func_ov003_0215cdb8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1b;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 2);
}

void func_ov003_0215cd00(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 3);
}

void func_ov003_0215cc48(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 4);
}

void func_ov003_0215cb90(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x70;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 5);
}

void func_ov003_0215cad8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x71;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 6);
}

void func_ov003_0215ca24(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e7;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 7);
}

void func_ov003_0215c974(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e8;
    a0->mWinkKind = 4;
    func_ov003_0215cf28_inline(a0, 8);
}

static inline void func_ov003_0215c7f0_inline(struct DogObject *a0, s32 a1) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, a1);
    b4.mUnk_00 = a0->mHeadPos;
    v1 = GetDogScale(a0);
    v2 = &b4;
    b4.mUnk_00.y = b4.mUnk_00.y + MUL_FIXED12_ROUNDED_S64(v1, 0x1ccd);
    a0->mEventVector = v2->mUnk_00;
    CreateDogSizedEmitter(a0, 0x4f, 0, v2, 1);
    CreateDogSizedEmitter(a0, 0x49, 0, &b4, 1);
    CreateDogSizedEmitter(a0, 0x4a, 0, &b4, 1);
    CreateDogSizedEmitter(a0, 0x4b, 0, &b4, 1);
    CreateDogSizedEmitter(a0, 0x4c, 0, &b4, 1);
    CreateDogSizedEmitter(a0, 0x4d, 0, &b4, 1);
    CreateDogSizedEmitter(a0, 0x4e, 0, &b4, 1);
    ClearDogTrickCandidate(a0);
    PlayCommonSound(0x45);
}

void func_ov003_0215c7f0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    func_ov003_0215c7f0_inline(a0, 0);
}

void func_ov003_0215c66c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x19;
    a0->mNextAnimIds[1] = 1;
    a0->mWinkKind = 4;
    func_ov003_0215c7f0_inline(a0, 1);
}

void func_ov003_0215c4e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1b;
    a0->mNextAnimIds[1] = 1;
    a0->mWinkKind = 4;
    func_ov003_0215c7f0_inline(a0, 2);
}

void func_ov003_0215c368(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e9;
    a0->mWinkKind = 4;
    func_ov003_0215c7f0_inline(a0, 3);
}
