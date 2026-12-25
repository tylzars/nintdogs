#include "Dog/Enter/dog_enter_item_chase.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogChaseItemRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunBMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunCMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogAtItemWalkBackward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A_REVERSE;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogBackWalkMotion(dog);
    SetDogChaseItemCollision(dog);
}

void EnterDogAwaitDraggedItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_D;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAwaitDraggedItemRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    dog->mWinkKind = DOG_WINK_C;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    dog->mWinkKind = DOG_WINK_C;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAvoidItemRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogKeepAwayWalk(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | DOG_GRIP_KEEP;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayTrot(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | DOG_GRIP_KEEP;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayRunA(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | DOG_GRIP_KEEP;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogKeepAwayRun(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = dog->mItemGripFlags | DOG_GRIP_KEEP;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogCallPartner(struct DogObject *dog) {
    s32 flags;

    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion200(dog);
    SetDogCollision250Priority2(dog);
    flags = dog->mItemGripFlags | DOG_GRIP_KEEP;
    dog->mItemGripFlags = flags;
    SetDogNearestPartner(dog, flags);
}

void EnterDogSwingItemA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
}

void EnterDogSwingItemB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_B;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
}

void EnterDogSwingItemC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_C_IN_DOWN_POSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
}

void EnterDogSwingItemD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SWING_D_IN_DOWN_POSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
}

void EnterDogItemWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_IN_STAND_POSE;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_IN_STAND_POSE_COPY;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogItemWaitDownD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_IN_STAND_POSE_OTHER_COPY;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStep = 0x1000;
}

void EnterDogTugWithPartnerThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IKAKU_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mSwingKind = DOG_SWING_SLOW;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_SHARED;
}

void EnterDogTugWithPartnerHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mSwingKind = DOG_SWING_SLOW;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_SHARED;
}

void EnterDogTugWithPartnerUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mSwingKind = DOG_SWING_SLOW;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_SHARED;
}

void EnterDogBellyUpLeftBackAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_IN_STAND_POSE;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    dog->mSwingKind = DOG_SWING_SLOW;
    dog->mSpeed = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x400);
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x99c;
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCatchHopH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_H;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogDashMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchJumpASlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchJumpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchJumpDSlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_D;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchJumpD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_D;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchJumpESlow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_E;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchJumpE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_E;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchJumpJ(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_J;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_CHAIN_PLUS;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchHopC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_C;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    SetDogHopCMotion(dog);
    SetDogCollision200Priority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchHopG(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_G;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchHopA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A_COPY;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchHopD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_D;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion2(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPL_G;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}

void EnterDogCatchHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPR_G;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    SetDogTurnMotion2(dog);
    SetDogCollision200Priority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_SHOT;
}
