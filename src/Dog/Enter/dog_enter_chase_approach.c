#include "Dog/Enter/dog_enter_chase_approach.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogChaseWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogChaseTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogChaseRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_CHASE, 1);
}

void EnterDogChaseRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_CHASE_OWN_GAIT, 1);
}

void EnterDogFleeWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFleeTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFleeRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFleeRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority1(dog);
    SetSettledDogTrickCandidate(dog, 0x36, 1);
}

void EnterDogApproachDogSecondPoint(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority1(dog);
    SetSettledDogTrickCandidate(dog, 0x36, 1);
}

void EnterDogApproachDogHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachDogRunAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachedWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOWEST;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority2(dog);
}

void EnterDogApproachedRunAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachedApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogApproachedApproachSecondPoint(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    SetDogTrotMotion(dog);
    SetDogCollision100Priority0(dog);
}

void EnterDogApproachedBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BITE_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogApproachedChaseTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALA_OTHER_SOUND;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircle(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, 0x37, 1);
}

void EnterDogCircleHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleRunAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleReplyWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOWEST;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCircleReplyKeepAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleReplyCircle(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mStep = 1;
}

void EnterDogCircleReplyBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BITE_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCallDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion180DecayCD0(dog);
    PairSetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x38, 1);
}

void EnterDogCallDogFollow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCallReplyWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOWEST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCallReplyKeepAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCallReplyCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCallReplyHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFacingHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x39, 1);
}

void EnterDogFacingHopFollow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFacingReplyWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOWEST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}
