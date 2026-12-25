#include "code_02059184.h"
#include "main/code_020208f4.h"

void EnterDogFacingReplyKeepAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFacingReplyHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 5;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogFacingReplyHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBesideApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogCollision90Priority0(dog);
    SetSettledDogTrickCandidate(dog, 0x3a, 1);
}

void EnterDogBesideAUStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb4;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb5;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb6;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb7;
    dog->mLookMode = 0x15;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEndThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbb;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEndMidwayThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbc;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideWaitThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbd;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideHopThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbe;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbb;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEndMidway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbc;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbd;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideReplyWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xbf;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyWaitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc0;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyStepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc1;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyStepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc2;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc3;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc4;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyRefuseLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc5;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyRefuseRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc6;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc7;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyRefuseDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc8;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyTrotThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc9;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplySitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xca;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcb;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcc;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcd;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResRightC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xce;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitBLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcf;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitBRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd0;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd1;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitCDoubleSpeed(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd2;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd3;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchCReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd4;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchALeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd5;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchARight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd6;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd7;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd8;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownBLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd9;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownBRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xda;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdb;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownCDoubleSpeed(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdc;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdd;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xde;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftBReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xdf;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightBReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe0;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe1;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe2;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftAReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe3;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe4;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe5;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe6;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe7;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightAReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe8;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe9;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xea;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

static inline void EnterDogRandomStepState(struct DogObject *dog) {

    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepCallStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xeb;
    EnterDogRandomStepState(dog);
    SetSettledDogTrickCandidate(dog, 0x3b, 1);
}

void EnterDogStepHopIntoDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xec;
    EnterDogRandomStepState(dog);
    SetSettledDogTrickCandidate(dog, 0x3b, 1);
}

void EnterDogStepHopForward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xed;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xee;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xef;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf0;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11e;
    EnterDogRandomStepState(dog);
}
