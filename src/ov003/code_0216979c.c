#include "ov003/code_0216979c.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

void EnterDogHeadShakeStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogHeadShakeStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogHeadShakeStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogHeadShakeSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogHeadShakeDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogHeadShakeLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogHeadShakeLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogHeadShakeBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogFungOrUpStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1a, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogFungOrUpStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogFungOrUpStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogFungOrUpSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 3, 2);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogFungOrUpDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 4, 2);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogFungOrUpLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 5, 2);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogFungOrUpLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 6, 2);
    RequestDogPoseCamera(dog, 6);
}
