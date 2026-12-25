#include "ov003/code_02160c50.h"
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
#include "ov003/code_0215c368.h"

static inline void func_ov003_021617c8_inline(struct DogObject *a0) {
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0xf, gDogEmitter15Callbacks[a0->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mUnk_00 : 0, 0x10, gDogEmitter16Callbacks[a0->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(a0);
}

void func_ov003_021617c8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6c;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[11]);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_02161708(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mNextAnimIds[1] = 7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[12]);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_0216164c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e7;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[13]);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_02161594(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e8;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[14]);
    func_ov003_021617c8_inline(a0);
}

void func_ov003_02161408(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[0]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02161280(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e9;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[1]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_021610f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x28;
    a0->mNextAnimIds[1] = 0x44;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[2]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02160f68(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x29;
    a0->mNextAnimIds[1] = 0x44;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[3]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02160ddc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4c;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[4]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02160c50(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4d;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[5]);
    StartDogOverheadEffect_inline(a0);
}
