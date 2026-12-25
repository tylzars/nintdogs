#include "code_02059184.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

void EnterDogFacingReplyKeepAway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogFacingReplyHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogFacingReplyHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBesideApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTrotMotion(dog);
    SetDogCollision90Priority0(dog);
    SetSettledDogTrickCandidate(dog, 0x3a, 1);
}

void EnterDogBesideAUStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_ST;
    dog->mLookMode = DOG_LOOK_KEEP_POINTS;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_SIT_A;
    dog->mLookMode = DOG_LOOK_KEEP_POINTS;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_DOWN_A;
    dog->mLookMode = DOG_LOOK_KEEP_POINTS;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_WAIT_A;
    dog->mLookMode = DOG_LOOK_KEEP_POINTS;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEndThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_END;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEndMidwayThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_END_MIDWAY;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideWaitThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_QUICKER_BLEND;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideHopThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_F;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_END;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideAUEndMidway(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_U_END_MIDWAY;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_QUICKER_BLEND;
    SetDogTurnMotion(dog);
    SetDogCollision90Priority3(dog);
}

void EnterDogBesideReplyWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C_SLOW_BLEND_NOT_TURNING;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyWaitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_QUICK_BLEND;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyStepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPL_A_COPY;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyStepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPR_A_COPY;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESL_B;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESR_B;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyRefuseLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEL_A_SLOW_BLEND;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyRefuseRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSER_A_SLOW_BLEND;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E_SLOW_BLEND;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyRefuseDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSED_A_SLOW_BLEND;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyTrotThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A_SLOW_BLEND;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplySitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A_SLOW_BLEND;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_ST;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_A;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESL_C;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyResRightC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESR_C;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitBLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_BL;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitBRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_BR;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_C;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitCDoubleSpeed(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_C_DOUBLE_SPEED;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSitEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_END;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchCReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_C_IN_SIT_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchALeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_AL;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchARight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_AR;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_DOWN_ST;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_DOWN_A;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownBLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_DOWN_BL;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownBRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_DOWN_BR;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_DOWN_C;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownCDoubleSpeed(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_DOWN_C_DOUBLE_SPEED;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALDownEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_DOWN_END;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_C;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftBReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_BL_IN_DOWN_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightBReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_BR_IN_DOWN_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_LIE_AL;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_LIE_BL;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftAReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_AL_IN_LIE_L_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_BL;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_DL;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_LIE_AR;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALLieRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_LIE_BR;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightAReverse(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_AR_IN_LIE_R_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_BR;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBesideReplyALSwitchRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SWITCH_DR;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

static inline void EnterDogRandomStepState(struct DogObject *dog) {

    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepCallStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST_COPY;
    EnterDogRandomStepState(dog);
    SetSettledDogTrickCandidate(dog, 0x3b, 1);
}

void EnterDogStepHopIntoDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_C_COPY;
    EnterDogRandomStepState(dog);
    SetSettledDogTrickCandidate(dog, 0x3b, 1);
}

void EnterDogStepHopForward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPF_A_SLOW_BLEND;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A_SLOWER_BLEND;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPL_A_SLOW_BLEND;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPR_A_SLOW_BLEND;
    EnterDogRandomStepState(dog);
}

void EnterDogStepHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_B;
    EnterDogRandomStepState(dog);
}
