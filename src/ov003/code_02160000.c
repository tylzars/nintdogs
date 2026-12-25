#include "ov003/code_02160000.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "ov003/code_0215b7e4.h"

void func_ov003_02160ac4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[6]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_0216093c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ea;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[7]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_021607b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1eb;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[8]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02160628(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6a;
    a0->mNextAnimIds[1] = 0x45;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[9]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_0216049c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6b;
    a0->mNextAnimIds[1] = 0x46;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[10]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02160310(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6c;
    a0->mNextAnimIds[1] = 0x45;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[11]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02160184(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mNextAnimIds[1] = 0x46;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[12]);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_02160000(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ec;
    a0->mWinkKind = 4;
    StopDogMotion(a0);
    func_02025538(a0);
    RequestDogActionCamera(a0, data_02139dd0[13]);
    StartDogOverheadEffect_inline(a0);
}
