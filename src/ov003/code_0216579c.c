#include "ov003/code_0216579c.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "code_02006fd8.h"

void EnterDogToViewSpotPickGait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogToViewSpotWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotWalkB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToViewSpotRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority0(dog);
}

void EnterDogToEdgeWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMoveTargetToFieldEdge_inline(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogToEdgeWalkB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMoveTargetToFieldEdge_inline(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogToEdgeTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMoveTargetToFieldEdge_inline(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogToEdgeRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetDogMoveTargetToFieldEdge_inline(dog);
    RemoveDogFromFrontRow(dog);
}
