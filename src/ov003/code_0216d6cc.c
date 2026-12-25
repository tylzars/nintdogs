#include "ov003/code_0216d6cc.h"
#include "main/code_020208f4.h"

void EnterDogChaseItemRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunBMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunCMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogAtItemWalkBackward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8e;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogBackWalkMotion(dog);
    SetDogChaseItemCollision(dog);
}

void EnterDogAwaitDraggedItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14;
    dog->mLookMode = 5;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mLookMode = 5;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mLookMode = 5;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogKeepAwayWalk(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 1;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayTrot(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = 0x12;
    dog->mNextAnimIds[2] = 1;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayRunA(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = 0x13;
    dog->mNextAnimIds[2] = 1;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayRun(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mNextAnimIds[2] = 1;
    dog->mSwingKind = 1;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogCallPartner(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = 0x17e;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion200(dog);
    SetDogCollision250Priority2(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogSwingItemA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17a;
    dog->mNextAnimIds[2] = 1;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogSwingItemB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17b;
    dog->mNextAnimIds[2] = 1;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogSwingItemC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogSwingItemD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogItemWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x185;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x186;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x187;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x188;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogTugWithPartnerThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x156;
    dog->mNextAnimIds[1] = 0x17;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 8;
}

void EnterDogTugWithPartnerHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x157;
    dog->mNextAnimIds[1] = 0x15;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 8;
}

void EnterDogTugWithPartnerUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x158;
    dog->mNextAnimIds[1] = 0x15;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 8;
}

void EnterDogBellyUpLeftBackAway(struct DogObject *dog) {
    s32 bodySize;

    dog->mNextAnimIds[0] = 0x170;
    dog->mNextAnimIds[2] = 4;
    dog->mWinkKind = 4;
    dog->mSwingKind = 1;
    bodySize = GetDogBodySize(dog);
    dog->mSpeed = MUL_FIXED12_ROUNDED(bodySize, -0x400);
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x99c;
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCatchHopH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13e;
    dog->mLookMode = 0xa;
    SetDogDashMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpASlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13d;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13d;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpDSlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x141;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x141;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpESlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x142;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x142;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpJ(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x146;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x147;
    dog->mLookMode = 7;
    SetDogHopCMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopG(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x148;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x149;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14a;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14c;
    dog->mLookMode = 0xe;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}
