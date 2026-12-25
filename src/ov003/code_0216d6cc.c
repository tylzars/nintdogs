#include "ov003/code_0216d6cc.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

void EnterDogChaseItemRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunBMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunCMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogAtItemWalkBackward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A_REVERSE;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogBackWalkMotion(dog);
    SetDogChaseItemCollision(dog);
}

void EnterDogAwaitDraggedItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_D;
    dog->mLookMode = 5;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
    dog->mLookMode = 5;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mLookMode = 5;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = 5;
    dog->mSwingKind = 6;
    dog->mWinkKind = 2;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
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

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayTrot(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayRunA(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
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
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = 1;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogCallPartner(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion200(dog);
    SetDogCollision250Priority2(dog);
    flags = dog->mItemGripFlags | 1;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogSwingItemA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogSwingItemB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_B;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogSwingItemC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_C_IN_DOWN_POSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogSwingItemD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_D_IN_DOWN_POSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogItemWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_IN_STAND_POSE;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_IN_STAND_POSE_COPY;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_IN_STAND_POSE_OTHER_COPY;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogTugWithPartnerThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IKAKU_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 8;
}

void EnterDogTugWithPartnerHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 8;
}

void EnterDogTugWithPartnerUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 8;
}

void EnterDogBellyUpLeftBackAway(struct DogObject *dog) {
    s32 bodySize;

    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_IN_STAND_POSE;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mWinkKind = 4;
    dog->mSwingKind = 1;
    bodySize = GetDogBodySize(dog);
    dog->mSpeed = MUL_FIXED12_ROUNDED(bodySize, -0x400);
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x99c;
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCatchHopH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_H;
    dog->mLookMode = 0xa;
    SetDogDashMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpASlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_A;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_A;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpDSlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_D;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_D;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpESlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_E;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_E;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchJumpJ(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_J;
    dog->mLookMode = 7;
    dog->mSwingKind = 5;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_C;
    dog->mLookMode = 7;
    SetDogHopCMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopG(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_G;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A_COPY;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_D;
    dog->mLookMode = 5;
    SetDogTurnMotion2(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPL_G;
    dog->mLookMode = 0xe;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}

void EnterDogCatchHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPR_G;
    dog->mLookMode = 0xe;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = 2;
}
