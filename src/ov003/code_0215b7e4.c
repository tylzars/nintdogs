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

static inline void func_ov003_0215c1e4_inline(struct DogObject *a0) {
    s32 v1;
    struct Unkov003_0215bbe8Z *v2;
    struct Unkov003_0215bbe8Z b4;

    b4.mUnk_00 = a0->mUnk_2dc;
    v1 = func_02028120(a0);
    v2 = &b4;
    b4.mUnk_00.y = b4.mUnk_00.y + MUL_FIXED12_ROUNDED_S64(v1, 0x1ccd);
    a0->mUnk_490 = v2->mUnk_00;
    func_020093f8(a0, 0x4f, 0, v2, 1);
    func_020093f8(a0, 0x49, 0, &b4, 1);
    func_020093f8(a0, 0x4a, 0, &b4, 1);
    func_020093f8(a0, 0x4b, 0, &b4, 1);
    func_020093f8(a0, 0x4c, 0, &b4, 1);
    func_020093f8(a0, 0x4d, 0, &b4, 1);
    func_020093f8(a0, 0x4e, 0, &b4, 1);
    func_02023580(a0);
    func_0208ff8c(0x45);
}

void func_ov003_0215c1e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mNextAnimIds[1] = 0x43;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 4);
    func_ov003_0215c1e4_inline(a0);
}

void func_ov003_0215c064(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ea;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 5);
    func_ov003_0215c1e4_inline(a0);
}

void func_ov003_0215bee4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1eb;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 6);
    func_ov003_0215c1e4_inline(a0);
}

void func_ov003_0215bd68(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ec;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 7);
    func_ov003_0215c1e4_inline(a0);
}

void func_ov003_0215bbe8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1ed;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 8);
    func_ov003_0215c1e4_inline(a0);
}

static inline u16 func_ov003_0215b9e8_inline(void) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) (v2 << 0x10) >> 0x1f;
}

static inline void func_ov003_0215b9e8_inline2(struct DogObject *a0) {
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

void func_ov003_0215b9e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_ov003_0215b9e8_inline() + 0x1ee;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 0);
    func_ov003_0215b9e8_inline2(a0);
}

void func_ov003_0215b7e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x19;
    a0->mNextAnimIds[1] = func_ov003_0215b9e8_inline() + 0x49;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
    func_0202d6e0(a0, 1);
    func_ov003_0215b9e8_inline2(a0);
}
