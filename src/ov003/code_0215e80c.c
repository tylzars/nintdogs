#include "ov003/code_0215e80c.h"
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

void func_ov003_0215f23c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4d;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_14);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215f030(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_18);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215ee28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f2;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_1c);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215ec24(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f4;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_20);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215ea18(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6a;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_24);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215e80c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6b;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_28);
    StartDogSurroundEffect_inline(a0);
}
