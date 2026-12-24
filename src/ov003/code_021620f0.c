#include "ov003/code_021620f0.h"
#include "ov003/code_02161888.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020aa218.h"
#include "ov003/code_0215c368.h"
#include "ov003/code_02162568.h"

void func_ov003_02162520(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mUnk_98 = 9;
    func_0202674c(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}

void func_ov003_021624d8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mUnk_98 = 9;
    func_02026a9c(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}

void func_ov003_0216248c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_02037fb8(a0);
    a0->mLookMode = 5;
    a0->mUnk_98 = 9;
    func_02026984(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}

void func_ov003_02162430(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x156;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mUnk_98 = 1;
    a0->mWinkKind = 1;
    func_02025dc4(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_021623d4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x157;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mUnk_98 = 1;
    a0->mWinkKind = 1;
    func_02025dc4(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_02162374(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x159;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0x12;
    a0->mWinkKind = 1;
    a0->mUnk_9e = 2;
    func_02025dc4(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_02162314(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15a;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0x12;
    a0->mWinkKind = 1;
    a0->mUnk_9e = 2;
    func_02025dc4(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_021622b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15b;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0x12;
    a0->mWinkKind = 1;
    a0->mUnk_9e = 2;
    func_02025dc4(a0);
    func_02025480(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_02162194(struct DogObject *a0) {
    struct ItemObject *v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    Vec3 b0;
    Vec3 b12;

    a0->mNextAnimIds[0] = 0x159;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 7;
    a0->mUnk_9e = 1;
    func_02025d80(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 4;
    a0->mUnk_390 = a0->mUnk_2e8;
    a0->mUnk_490.x = 0;
    a0->mUnk_490.y = 0;
    a0->mUnk_490.z = 0;
    a0->mStep = a0->mUnk_484;
    v1 = func_020361ac(a0);
    if (v1 == 0) {
        return;
    }
    v2 = v1->mStatus.mState;
    v3 = (v2 == 0 || v2 == 2) ? 1 : v1->mStatus.mKind == 0x35 && func_020abb3c(v1) == 0;
    if (v3 != 0) {
        return;
    }
    v4 = &b0;
    *v4 = data_02159e94->mUnk_9c;
    VEC_Subtract(v4, &a0->mUnk_2e8, &b12);
    a0->mStep = VEC_Mag(&b12);
}

void func_ov003_02162144(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x168;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    func_02025e24(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}

void func_ov003_021620f0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x169;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    func_02025e24(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 4;
}
