#include "ov003/code_02167154.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"

void EnterDogRightPawHeldLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogRightPawHeldBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1da;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogRightPawHeldBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1dc;
    dog->mAimModes[1] = 3;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogTouchLeftFootStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a8;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x12, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchLeftFootStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogTouchLeftFootStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchLeftFootSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogTouchLeftFootDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogTouchLeftFootLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogTouchLeftFootLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d0;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x14, 1);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogTouchLeftFootBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x15, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogTouchLeftFootBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x16, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogTouchRightFootStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x12, 2);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchRightFootStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogTouchRightFootStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x218;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchRightFootSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogTouchRightFootDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
}

void EnterDogTouchRightFootLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ce;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x13, 1);
    RequestDogPoseCamera(dog, 5);
}

void EnterDogTouchRightFootLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
}

void EnterDogTouchRightFootBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x15, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogTouchRightFootBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x16, 1);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogSettleBowStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 0x43;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 1);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b;
    dog->mNextAnimIds[1] = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 2);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 3);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = 0x43;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 4);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ea;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 5);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1eb;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 6);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ec;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ed;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
    CountDogSettleEvent(dog, 1);
}

void EnterDogTouchTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15c;
    dog->mLookMode = 6;
    dog->mTailMode = TRUE;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

static inline void SetupDogWaitByCameraSide_inline(struct DogObject *dog) {
    s32 side;
    s32 animId;

    side = GetDogTurnSideToCamera(dog);
    switch (side) {
        case 1:
            animId = 0x1e3;
            break;
        case 2:
            animId = 0x1e4;
            break;
        default:
            animId = 0;
            break;
    }
    dog->mNextAnimIds[0] = animId;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCameraSideWait(struct DogObject *dog) {
    SetupDogWaitByCameraSide_inline(dog);
    SetSettledDogTrickCandidate(dog, 0x1b, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTrickHandstandStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x125;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (!IsSelectedOrFocusDog(dog)) {
        return;
    }
    RequestCameraView(0xa, dog->mDogIndex);
    SetDogCameraHoldByFocus(dog);
}

void EnterDogTrickHandstand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x126;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1c, 1);
    if (!IsSelectedOrFocusDog(dog)) {
        return;
    }
    RequestCameraView(0xa, dog->mDogIndex);
    SetDogCameraHoldByFocus(dog);
}

void EnterDogTrickHandstandEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x127;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTrickStandTurnLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1d;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1d, 1);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogTrickStandTurnRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1d, 2);
    RequestDogPoseCamera(dog, 1);
}

void EnterDogTrickStandD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1f;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x1e, 1);
    RequestDogPoseCamera(dog, 2);
}

void EnterDogTrickBellyUpMToRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x128;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (dog->mCandidateTrickIdU != 0x1f) {
        SetSettledDogTrickCandidate(dog, 0x1f, 1);
    }
    RequestDogPoseCamera(dog, 8);
}

void EnterDogTrickBellyUpMToLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x129;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (dog->mCandidateTrickIdU != 0x1f) {
        SetSettledDogTrickCandidate(dog, 0x1f, 2);
    }
    RequestDogPoseCamera(dog, 7);
}

void EnterDogTrickBellyUpLeftI(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12a;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x20, 1);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogTrickBellyUpRightI(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12b;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x20, 2);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogTrickBellyUpLeftK(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x191;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x21, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTrickBellyUpRightK(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x192;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x21, 2);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTrickJumpF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x145;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 0x22, 1);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogPreBiteStand(struct DogObject *dog) {
    SetupDogWaitByCameraSide_inline(dog);
    RequestDogPoseCamera(dog, 0);
}
