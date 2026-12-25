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
#include "ov003/code_0216579c.h"

void EnterDogState787(struct DogObject *dog) {
    s32 z;
    s32 x;
    s32 fieldRadius;
    s32 scale;
    s32 targetX;
    s32 targetZ;

    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority2(dog);
    GetDogViewSpot(dog, &dog->mMoveTargetPos, NULL);
    z = dog->mMoveTargetPos.z;
    x = dog->mMoveTargetPos.x;
    fieldRadius = gField->mRadius;
    scale = DivideUnlessZero(fieldRadius - DOG_FIELD_EDGE_MARGIN,
                             FX_Sqrt(MUL_FIXED12_ROUNDED(x, x) + MUL_FIXED12_ROUNDED(z, z)));
    targetX = dog->mMoveTargetPos.x;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(scale, targetX);
    targetZ = dog->mMoveTargetPos.z;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(scale, targetZ);
    RemoveDogFromFrontRow(dog);
}

void EnterDogState788(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState789(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState790(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcd;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState791(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xce;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState792(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15c;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState793(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15e;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState794(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x160;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState795(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState796(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState797(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState798(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState799(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState800(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState801(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState802(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState803(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState804(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState805(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState806(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState807(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState808(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 0x18;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState809(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 0x1a;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState810(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 0x1c;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState811(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState812(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 0x18;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState813(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 0x1a;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState814(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 0x1c;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState815(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x230;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState816(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 0x18;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState817(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 0x1a;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState818(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 0x1c;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState819(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x231;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState820(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState821(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState822(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState823(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState824(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState825(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState826(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState827(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState828(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState829(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState830(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState831(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24e;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState832(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState833(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState834(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState835(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24f;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState836(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}

void EnterDogState837(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mLookMode = 0xd;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMouthAForHeldItem(dog);
}
