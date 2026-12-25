#include "ov003/code_0215dcb8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "ov003/code_0215a0a0_ov003.h"
#include "code_020142a4.h"

void func_ov003_0215e600(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6c;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[11]);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215e3f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[12]);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215e1ec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f6;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[13]);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215dfe8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f8;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[14]);
    StartDogSurroundEffect_inline(a0);
}

static inline void func_ov003_0215ded8_inline(struct DogObject *a0) {
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x73, gAboveDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x72, gAboveDogEmitterCallbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x74, gAboveDogEmitterCallbacks[a0->mDogIndex]);
    ClearDogTrickCandidate(a0);
    PlayCommonSound(0x51);
}

void func_ov003_0215ded8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[0]);
    func_ov003_0215ded8_inline(a0);
}

void func_ov003_0215ddcc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f0;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[1]);
    func_ov003_0215ded8_inline(a0);
}

void func_ov003_0215dcb8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x28;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[2]);
    func_ov003_0215ded8_inline(a0);
}
