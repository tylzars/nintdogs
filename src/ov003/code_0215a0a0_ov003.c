#include "ov003/code_0215a0a0_ov003.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020142a4.h"

void func_ov003_0215a9e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f8;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 8);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x3f, gAboveDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x40, gAboveDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x41, gAboveDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x42, gLeftOfDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x43, gLeftOfDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x44, gLeftOfDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x45, gRightOfDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x46, gRightOfDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x47, gRightOfDogEmitterCallbacks[a0->mDogIndex]);
    ClearDogTrickCandidate(a0);
    PlayCommonSound(0x51);
}

void func_ov003_0215a8e0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 0);
}

void func_ov003_0215a7d4(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x19;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 1);
}

void func_ov003_0215a6c8(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x1b;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 2);
}

void func_ov003_0215a5c4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f0;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 3);
}

void func_ov003_0215a4b8(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x4f;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 4);
}

void func_ov003_0215a3b0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f2;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 5);
}

void func_ov003_0215a2ac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f4;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 6);
}

void func_ov003_0215a1a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f6;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 7);
}

void func_ov003_0215a0a0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f8;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    StartDogActionCameraEffect_inline(a0, 8);
}
