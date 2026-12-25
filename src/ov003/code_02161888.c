#include "ov003/code_02161888.h"
#include "ov003/code_021620f0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020aa218.h"
#include "ov003/code_0215c368.h"
#include "ov003/code_02162568.h"

void func_ov003_021620c8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    StopDogMotion(a0);
    func_02025538(a0);
}

void func_ov003_02162008(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[0]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161f48(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x27;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[1]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161e88(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x28;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[2]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161dc8(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x29;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[3]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161d08(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x4c;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[4]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161c48(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x4d;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[5]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161b88(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[6]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161ac8(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x68;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[7]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161a08(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x69;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[8]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161948(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x6a;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[9]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_02161888(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x6b;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[10]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}
