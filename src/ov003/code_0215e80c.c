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

static inline u16 func_ov003_0215f23c_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline void func_ov003_0215f23c_inline2(struct DogObject *a0) {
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

void func_ov003_0215f23c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4d;
    a0->mNextAnimIds[1] = func_ov003_0215f23c_inline(2) + 0x49;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_14);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215f030(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = func_ov003_0215f23c_inline(2) + 0x49;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_18);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215ee28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_ov003_0215f23c_inline(2) + 0x1f2;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_1c);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215ec24(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_ov003_0215f23c_inline(2) + 0x1f4;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_20);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215ea18(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6a;
    a0->mNextAnimIds[1] = func_ov003_0215f23c_inline(2) + 0x51;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_24);
    func_ov003_0215f23c_inline2(a0);
}

void func_ov003_0215e80c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6b;
    a0->mNextAnimIds[1] = func_ov003_0215f23c_inline(2) + 0x55;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_0202d6e0(a0, data_02139dd0.mUnk_28);
    func_ov003_0215f23c_inline2(a0);
}
