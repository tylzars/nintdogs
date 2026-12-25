#include "code_020584d0.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

static inline void EnterDogEarRandomStepState(struct DogObject *dog) {

    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A_SLOW_BLEND_NOT_TURNING;
    EnterDogEarRandomStepState(dog);
}

void EnterDogStepBite(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BITE_A_SLOW_BLEND;
    EnterDogEarRandomStepState(dog);
}

void EnterDogStepSwingC(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_SWING_C;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepSwingD(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_SWING_D;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}

void EnterDogStepBackOff(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogStepReplyRefuseLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEL_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSER_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEL_B;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSER_B;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSEL_D;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSER_D;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSELL_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseLeftRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSELR_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSERL_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRefuseRightRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_REFUSERR_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStepReplyBLDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNL;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyBLDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNR;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A_IN_AOM_L_POSE;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_IN_AOM_R_POSE;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_IN_LIE_L_POSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_WAITL;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_WAITR;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_IN_LIE_L_POSE_LATE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollToBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollRandomLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_IN_LIE_L_POSE_MIDWAY_COPY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLRollRandomRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_COPY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBLKick(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_KICK;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpPawRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_H;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpPawLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_H;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpKickRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_L;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyBellyUpKickLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_L;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLiePawRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_BLH_IN_LIE_L_POSE;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLiePawLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_BRH_IN_LIE_R_POSE;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLieKickRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ALL_IN_LIE_L_POSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyLieKickLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ARL_IN_LIE_R_POSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogCollision120Priority1(dog);
}

void EnterDogStepReplyQuitBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_C;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyQuitBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_C;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRestartBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_C;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogStepReplyRestartBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_C;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogPairPlayOffer(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x3c, 1);
}

void EnterDogPairPlayWaitLookAround(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogPairPlayWaitWatch(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogPairPlayWaitBackOffCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBackOffFromDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkAwayFromDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWatchOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSideHopAtOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion180(dog);
    func_020254dc(dog);
}

void EnterDogPushAtOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_PUSH_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}

void EnterDogFaceOtherDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}
