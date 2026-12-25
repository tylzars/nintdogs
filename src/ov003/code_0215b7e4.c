#include "ov003/code_0215b7e4.h"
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

void func_ov003_0215c1e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 4);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_0215c064(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ea;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 5);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_0215bee4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1eb;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 6);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_0215bd68(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ec;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 7);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_0215bbe8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ed;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 8);
    StartDogOverheadEffect_inline(a0);
}

void func_ov003_0215b9e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 0);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215b7e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x19;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogActionCamera(a0, 1);
    StartDogSurroundEffect_inline(a0);
}
