#include "ov004/code_0216b424.h"
#include "main/code_020208f4.h"
#include "main/code_0211e104.h"
#include "ov004/code_021643d4.h"

void EnterDogWalkPoopA(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x133;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}

void EnterDogWalkPoopLeftEndB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x130;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopRightEndB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x131;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopEndA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x134;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopStartD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x135;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x136;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopEndD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x137;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkSmellAround(struct DogObject *dog) {
    struct DogManager *dogManager;
    s32 seedX;
    s16 rollX;
    struct DogManager *dogManagerZ;
    s32 seedZ;
    s16 rollZ;

    dog->mNextAnimIds[0] = 0x12;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    if (IsTakeWalkActive()) {
        dog->mMoveTargetPos.x = 0;
        dog->mMoveTargetPos.y = 0;
        dog->mMoveTargetPos.z = GetDogBodySize(dog) * -3;
        return;
    }
    dogManager = gDogManager;
    seedX = dogManager->mRandomSeed * 0x10dcd + 1;
    rollX = (u16) (seedX & 0xfff);
    dogManager->mRandomSeed = seedX;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(rollX, 0xa000) - 0x5000;
    dog->mMoveTargetPos.y = 0;
    dogManagerZ = gDogManager;
    seedZ = dogManagerZ->mRandomSeed * 0x10dcd + 1;
    rollZ = (u16) (seedZ & 0xfff);
    dogManagerZ->mRandomSeed = seedZ;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(rollZ, 0xa000) - 0x5000;
}

void EnterDogWalkPoopEndWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopEndPoopC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x118;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledAheadRefuseA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 3;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledLeftRefuseA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 4;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledRightRefuseA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 5;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBackHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa7;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledAheadRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x31;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledLeftRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x32;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledRightRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x33;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBackRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x30;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x139;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkPulledDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13a;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkPulledBellyUpLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13b;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBellyUpLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13c;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledKick(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x101;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBellyUpLeftStartC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10;
    dog->mNextAnimIds[2] = 8;
    dog->mLookMode = 5;
    SetDogFixedSpeed80Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetPulledRefuse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x31;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetHopToUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa7;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetRefuseUp(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x30;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetHopToWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa7;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mNextAnimIds[1] = 0x2d;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18;
    dog->mNextAnimIds[1] = 0x2d;
    SetDogFixedSpeed180Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x93;
    WalkSetDogFixedSpeed80Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mPos.x = 0xa000;
    dog->mPos.y = 0;
    dog->mPos.z = 0xa000;
}

void EnterDogWalkStartLookCamera(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mPos.x = 0;
    dog->mPos.y = 0;
    dog->mPos.z = 0;
}

void EnterDogWalkStopWaitLookCamera(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3c;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3d;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopWaitToWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopStandToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopStandToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopStandToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitLeftStartE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3a;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitRightStartE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3b;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkRoadWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkItemWalkOn(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10;
    dog->mNextAnimIds[2] = 0x12;
    dog->mWinkKind = 2;
    SetDogSpeed72Motion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mLookMode = 5;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadJumpB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13f;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkRoadJumpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x140;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkRoadJumpD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x141;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkRoadJumpE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x142;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemChase(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogWalkItemPulledCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x182;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogWalkItemWalkBackward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8e;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogBackWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x147;
    dog->mLookMode = 7;
    dog->mSwingKind = 1;
    SetDogHopCMotion(dog);
    SetDogCollision200Priority1(dog);
}
