#include "ov003/code_0215f448.h"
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
#include "ov003/code_0215b7e4.h"
#include "code_020142a4.h"

void func_ov003_0215fe78(struct DogObject *a0) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    a0->mNextAnimIds[0] = 0x1ed;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[14]);
    b4.mUnk_00 = a0->mHeadPos;
    v1 = func_02028120(a0);
    v2 = &b4;
    b4.mUnk_00.y += MUL_FIXED12_ROUNDED_S64(v1, 0x1ccd);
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

void func_ov003_0215fc70(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[0]);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215fa6c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f0;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[1]);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215f860(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x28;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[2]);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215f654(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x29;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025a74(a0);
    RequestDogActionCamera(a0, data_02139dd0[3]);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215f448(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4c;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[4]);
    StartDogSurroundEffect_inline(a0);
}
