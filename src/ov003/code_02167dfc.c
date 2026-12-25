#include "ov003/code_02167dfc.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

void EnterDogLeftPawTappedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xb, 5);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLeftPawTappedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xc, 3);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogLeftPawTappedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogLeftPawTappedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xe, 2);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogLeftPawTappedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_H_IN_AOM_L_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xf, 3);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogLeftPawTappedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_H_IN_AOM_R_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x10, 3);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRightPawTappedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xa, 4);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawTappedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STANDR_ST_B;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogRightPawTappedStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawTappedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xb, 6);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogRightPawTappedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xc, 4);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogRightPawTappedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xd, 2);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogRightPawTappedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogRightPawTappedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_H_IN_AOM_L_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0xf, 3);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogRightPawTappedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_H_IN_AOM_R_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x10, 3);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogGiveLeftPawStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveLeftPawStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_G;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogGiveLeftPawStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveLeftPawSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_B;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogGiveLeftPawDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_D;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogGiveLeftPawLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogGiveLeftPawLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERLH_ST_E;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogGiveLeftPawBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELLH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogGiveLeftPawBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERLH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogGiveRightPawStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveRightPawStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_G;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogGiveRightPawStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogGiveRightPawSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_B;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogGiveRightPawDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_D;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogGiveRightPawLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELRH_ST_E;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogGiveRightPawLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogGiveRightPawBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELRH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogGiveRightPawBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERRH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogGiveLeftPawSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_C;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogGiveRightPawSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_C;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLeftPawHeldStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_A_QUICK_BLEND;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogLeftPawHeldStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_G;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogLeftPawHeldStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogLeftPawHeldSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_B;
    dog->mLookMode = 0xd;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogLeftPawHeldDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ALH;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogLeftPawHeldLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mLookMode = 9;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogLeftPawHeldLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogLeftPawHeldBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELLH_F;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogLeftPawHeldBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERLH_F;
    dog->mAimModes[0] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogRightPawHeldStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_A_QUICK_BLEND;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawHeldStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_G;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogRightPawHeldStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogRightPawHeldSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_B;
    dog->mLookMode = 0xd;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogRightPawHeldDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ARH;
    dog->mLookMode = 9;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogRightPawHeldLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}
