#include "Dog/Enter/dog_enter_road_walk.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Menu/owner_info_fades.h"
#include "Dog/State/dog_state_road_walk.h"
#include "System/clock_and_touch.h"

void EnterDogWalkPoopA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}

void EnterDogWalkPoopLeftEndB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHL_ED_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopRightEndB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHR_ED_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopEndA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_ST_A_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopStartD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_ST_D;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_D;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopEndD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_ST_D_REVERSE;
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

    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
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
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopEndPoopC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledAheadRefuseA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSED_A;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledLeftRefuseA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEL_A;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledRightRefuseA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSER_A;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBackHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledAheadRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSED_B;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledLeftRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEL_B;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledRightRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSER_B;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBackRefuseB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEU_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNL_SLOW_BLEND;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkPulledDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNR_SLOW_BLEND;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkPulledBellyUpLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_B_QUICK_BLEND;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBellyUpLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_QUICK_BLEND;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledKick(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_KICK;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPulledBellyUpLeftStartC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_C;
    SetDogTurnMotion1C0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_BOW_D;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogFixedSpeed80Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetPulledRefuse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSED_B;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetHopToUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetRefuseUp(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEU_B;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetHopToWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_UP_M;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B_OTHER_COPY;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_UP_M;
    SetDogFixedSpeed180Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C;
    WalkSetDogFixedSpeed80Motion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mPos.x = 0xa000;
    dog->mPos.y = 0;
    dog->mPos.z = 0xa000;
}

void EnterDogWalkStartLookCamera(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mPos.x = 0;
    dog->mPos.y = 0;
    dog->mPos.z = 0;
}

void EnterDogWalkStopWaitLookCamera(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_E;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_E;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopWaitToWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopStandToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopStandToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopStandToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitLeftStartE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_E;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitRightStartE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_E;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkStopSitRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_B_IN_STAND_POSE_REVERSE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkRoadWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkItemWalkOn(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_C;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSpeed72Motion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
    SetDogRoadTargetAndSpeed(dog);
}

void EnterDogWalkRoadJumpB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_B;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkRoadJumpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_C;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkRoadJumpD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_D;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkRoadJumpE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_E;
    dog->mIsDecayForced = TRUE;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemChase(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogWalkItemPulledCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_CALL_D;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogWalkItemWalkBackward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A_REVERSE;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogBackWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_C;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogHopCMotion(dog);
    SetDogCollision200Priority1(dog);
}
