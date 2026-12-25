#include "ov003/code_02164b34.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void func_ov003_021656a4(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogSpeedClassMotion(a0);
    func_02025538(a0);
    GetDogViewSpot(a0, &a0->mMoveTargetPos, 0);
    v1 = a0->mMoveTargetPos.z;
    v2 = a0->mMoveTargetPos.x;
    v3 = gField->mUnk_0c;
    v4 = DivideUnlessZero(v3 - 0x18000, FX_Sqrt(MUL_FIXED12_ROUNDED(v2, v2) + MUL_FIXED12_ROUNDED(v1, v1)));
    v5 = a0->mMoveTargetPos.x;
    a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v4, v5);
    v6 = a0->mMoveTargetPos.z;
    a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v4, v6);
    RemoveDogFromFrontRow(a0);
}

void func_ov003_02165674(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xc3;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165644(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xc4;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165614(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xcd;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021655e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xce;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021655a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15c;
    a0->mLookMode = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165568(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15e;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_0216552c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x160;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021654fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021654c0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165484(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165448(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165414(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21a;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021653d8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x28;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_0216539c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x28;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165360(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x28;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_0216532c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x221;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021652f0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x29;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021652b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x29;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165278(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x29;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165244(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x222;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165200(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4c;
    a0->mNextAnimIds[1] = 0x18;
    a0->mLookMode = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021651bc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4c;
    a0->mNextAnimIds[1] = 0x1a;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165178(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4c;
    a0->mNextAnimIds[1] = 0x1c;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165144(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x22a;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165100(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4d;
    a0->mNextAnimIds[1] = 0x18;
    a0->mLookMode = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021650bc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4d;
    a0->mNextAnimIds[1] = 0x1a;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165078(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4d;
    a0->mNextAnimIds[1] = 0x1c;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165048(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x230;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02165004(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = 0x18;
    a0->mLookMode = 0xa;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164fc0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = 0x1a;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164f7c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4e;
    a0->mNextAnimIds[1] = 0x1c;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164f48(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x231;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164f0c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x68;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164ed0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x68;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164e94(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x68;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164e64(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x23c;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164e28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x69;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164dec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x69;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164db0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x69;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164d7c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x23d;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164d40(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6a;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164d04(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6a;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164cc8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6a;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164c94(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x24e;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164c58(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6b;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164c1c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6b;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164be0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6b;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164bac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x24f;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164b70(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6c;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164b34(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6c;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}
