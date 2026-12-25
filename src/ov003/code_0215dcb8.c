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
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_2c);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215e3f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_30);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215e1ec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f6;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_34);
    StartDogSurroundEffect_inline(a0);
}

void func_ov003_0215dfe8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f8;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_38);
    StartDogSurroundEffect_inline(a0);
}

static inline void func_ov003_0215ded8_inline(struct DogObject *a0) {
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x73, data_021384e0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x72, data_021384e0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x74, data_021384e0[a0->mDogIndex]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215ded8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_00);
    func_ov003_0215ded8_inline(a0);
}

void func_ov003_0215ddcc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f0;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_04);
    func_ov003_0215ded8_inline(a0);
}

void func_ov003_0215dcb8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x28;
    a0->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_08);
    func_ov003_0215ded8_inline(a0);
}
