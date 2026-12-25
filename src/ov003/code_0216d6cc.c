#include "ov003/code_0216d6cc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void EnterDogState964(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunBMotion(dog);
    SetDogState960To966Collision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogState965(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunCMotion(dog);
    SetDogState960To966Collision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogState966(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8e;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogBackWalkMotion(dog);
    SetDogState960To966Collision(dog);
}

void EnterDogState967(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState968(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState969(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState970(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14;
    dog->mLookMode = 5;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState971(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mLookMode = 5;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState972(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mLookMode = 5;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState973(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState974(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState975(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState976(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState977(struct DogObject *dog) {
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

void EnterDogState978(struct DogObject *dog) {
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

void EnterDogState979(struct DogObject *dog) {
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

void EnterDogState980(struct DogObject *dog) {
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

void EnterDogState981(struct DogObject *dog) {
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

void EnterDogState982(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17a;
    dog->mNextAnimIds[2] = 1;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogState983(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17b;
    dog->mNextAnimIds[2] = 1;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogState984(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogState985(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogState986(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x185;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogState987(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x186;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogState988(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x187;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogState989(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x188;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogState990(struct DogObject *dog) {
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

void EnterDogState991(struct DogObject *dog) {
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

void EnterDogState992(struct DogObject *dog) {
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

void EnterDogState993(struct DogObject *dog) {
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

void EnterDogState994(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13e;
    dog->mLookMode = 0xa;
    SetDogDashMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState995(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13d;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState996(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13d;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState997(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x141;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState998(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x141;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState999(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x142;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1000(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x142;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1001(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x146;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1002(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x147;
    dog->mLookMode = 7;
    SetDogHopCMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1003(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x148;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1004(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x149;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1005(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14a;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1006(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14b;
    dog->mLookMode = 0xe;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogState1007(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14c;
    dog->mLookMode = 0xe;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}
