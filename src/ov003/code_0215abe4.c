#include "ov003/code_0215abe4.h"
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

static inline u16 func_ov003_0215b5e0_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline void func_ov003_0215b5e0_inline2(struct DogObject *a0) {
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x3f, data_021384e0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x40, data_021384e0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x41, data_021384e0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x42, data_021384c8[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x43, data_021384c8[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x44, data_021384c8[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x45, data_021384b0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x46, data_021384b0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x47, data_021384b0[a0->mDogIndex]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215b5e0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1b;
    a0->mNextAnimIds[1] = func_ov003_0215b5e0_inline(2) + 0x49;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 2);
    func_ov003_0215b5e0_inline2(a0);
}

void func_ov003_0215b3e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_ov003_0215b5e0_inline(2) + 0x1f0;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 3);
    func_ov003_0215b5e0_inline2(a0);
}

void func_ov003_0215b1e0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mNextAnimIds[1] = func_ov003_0215b5e0_inline(2) + 0x49;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 4);
    func_ov003_0215b5e0_inline2(a0);
}

void func_ov003_0215afe0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_ov003_0215b5e0_inline(2) + 0x1f2;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 5);
    func_ov003_0215b5e0_inline2(a0);
}

void func_ov003_0215ade4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_ov003_0215b5e0_inline(2) + 0x1f4;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 6);
    func_ov003_0215b5e0_inline2(a0);
}

void func_ov003_0215abe4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_ov003_0215b5e0_inline(2) + 0x1f6;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 7);
    func_ov003_0215b5e0_inline2(a0);
}
