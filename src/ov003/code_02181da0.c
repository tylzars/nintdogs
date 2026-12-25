#include "ov003/code_02181da0.h"
#include "ov003/code_0218227c.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02182a64.h"
#include "ov003/code_02189794.h"

void UpdateDogMoveAsideState(struct DogObject *dog) {
    UpdateSideMoveDogTouch(dog);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mMoveState == 0) {
        SetDogMoveTargetToPos(dog);
        SetDogNextAnim(dog, 0, 0);
        SetDogTurnMotionA0(dog);
    }
    UpdateDogWalkToTarget(dog, 0x300);
    if (TryStartDogTouchState(dog, 0, 0x1ff, 0) == 0 && dog->mTurnKind == 0) {
        SetDogState(dog, 0xec);
    }
}

void UpdateDogState549(struct DogObject *dog) {
    UpdateDogMoveAsideState(dog);
}

void UpdateDogState550(struct DogObject *dog) {
    UpdateDogMoveAsideState(dog);
}

void UpdateDogSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 sideSpeed) {
    AddDogSideVelocity(dog, sideSpeed);
    UpdateSideMoveDogTouch(dog);
    TurnDogCameraRelative_inline(dog, faceKind);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, nextState);
}
