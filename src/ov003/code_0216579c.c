#include "ov003/code_0216579c.h"
#include "ov003/code_02165cd8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void func_ov003_02165cb0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_02165c70(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 7;
    a0->mSwingKind = 1;
    SetDogWalkMotion(a0);
    func_02025640(a0);
}

void func_ov003_02165c30(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02026628(a0);
    func_02025640(a0);
}

void func_ov003_02165bf0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 7;
    a0->mSwingKind = 1;
    SetDogTrotMotion(a0);
    func_02025640(a0);
}

void func_ov003_02165bb0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 7;
    a0->mSwingKind = 1;
    SetDogRunAMotion(a0);
    func_02025640(a0);
}

void func_ov003_02165b6c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mLookMode = 7;
    a0->mSwingKind = 1;
    SetDogSpeedClassMotion(a0);
    func_02025640(a0);
}

void func_ov003_02165a78(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogWalkMotion(a0);
    func_02025538(a0);
    GetDogViewSpot(a0, &a0->mMoveTargetPos, 0);
    v2 = a0->mMoveTargetPos.z;
    v1 = a0->mMoveTargetPos.x;
    v3 = gField->mUnk_0c;
    v4 = DivideUnlessZero(v3 - 0x18000, FX_Sqrt(MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2)));
    v5 = a0->mMoveTargetPos.x;
    a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v4, v5);
    v6 = a0->mMoveTargetPos.z;
    a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v4, v6);
    RemoveDogFromFrontRow(a0);
}

void func_ov003_02165984(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mNextAnimIds[0] = 0x10;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02026628(a0);
    func_02025538(a0);
    GetDogViewSpot(a0, &a0->mMoveTargetPos, 0);
    v2 = a0->mMoveTargetPos.z;
    v1 = a0->mMoveTargetPos.x;
    v3 = gField->mUnk_0c;
    v4 = DivideUnlessZero(v3 - 0x18000, FX_Sqrt(MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2)));
    v5 = a0->mMoveTargetPos.x;
    a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v4, v5);
    v6 = a0->mMoveTargetPos.z;
    a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v4, v6);
    RemoveDogFromFrontRow(a0);
}

void func_ov003_02165890(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogTrotMotion(a0);
    func_02025538(a0);
    GetDogViewSpot(a0, &a0->mMoveTargetPos, 0);
    v2 = a0->mMoveTargetPos.z;
    v1 = a0->mMoveTargetPos.x;
    v3 = gField->mUnk_0c;
    v4 = DivideUnlessZero(v3 - 0x18000, FX_Sqrt(MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2)));
    v5 = a0->mMoveTargetPos.x;
    a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v4, v5);
    v6 = a0->mMoveTargetPos.z;
    a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v4, v6);
    RemoveDogFromFrontRow(a0);
}

void func_ov003_0216579c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogRunAMotion(a0);
    func_02025538(a0);
    GetDogViewSpot(a0, &a0->mMoveTargetPos, 0);
    v2 = a0->mMoveTargetPos.z;
    v1 = a0->mMoveTargetPos.x;
    v3 = gField->mUnk_0c;
    v4 = DivideUnlessZero(v3 - 0x18000, FX_Sqrt(MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2)));
    v5 = a0->mMoveTargetPos.x;
    a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v4, v5);
    v6 = a0->mMoveTargetPos.z;
    a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v4, v6);
    RemoveDogFromFrontRow(a0);
}
