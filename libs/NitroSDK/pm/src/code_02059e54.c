#include "code_02059e54.h"
#include "main/code_020208f4.h"

void EnterDogChaseWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogChaseTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogChaseRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, 0x3d, 1);
}

void EnterDogChaseRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, 0x3e, 1);
}

void EnterDogFleeWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFleeTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFleeRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFleeRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSidestepRunForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority1(dog);
    SetSettledDogTrickCandidate(dog, 0x36, 1);
}

void EnterDogApproachDogSecondPoint(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority1(dog);
    SetSettledDogTrickCandidate(dog, 0x36, 1);
}

void EnterDogApproachDogHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachDogRunAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachedWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority2(dog);
}

void EnterDogApproachedRunAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogApproachedApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogApproachedApproachSecondPoint(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    SetDogCollision100Priority0(dog);
}

void EnterDogApproachedBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11f;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogApproachedChaseTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e3;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCircle(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, 0x37, 1);
}

void EnterDogCircleHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleRunAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleReplyWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCircleReplyKeepAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleReplyCircle(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 7;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mStep = 1;
}

void EnterDogCircleReplyBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11f;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCallDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17e;
    dog->mLookMode = 5;
    SetDogTurnMotion180DecayCD0(dog);
    func_020254dc(dog);
    SetSettledDogTrickCandidate(dog, 0x38, 1);
}

void EnterDogCallDogFollow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCallReplyWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCallReplyKeepAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCallReplyCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17e;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCallReplyHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFacingHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 5;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x39, 1);
}

void EnterDogFacingHopFollow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFacingReplyWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}
