#include "ov003/code_02181254.h"
#include "ov003/code_02189794.h"
#include "ov003/code_02172200.h"

void UpdateDogTimedSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                 s32 sideSpeed) {

    AddDogSideVelocityBetweenFrames(dog, startFrame, endFrame, sideSpeed);
    UpdateDogBodyTouch(dog);
    TurnDogCameraRelative_inline(dog, faceKind);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogTwoSideMovesState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                s32 sideSpeed, s16 secondStartFrame, s16 secondEndFrame, s32 secondSideSpeed) {

    if (!AddDogSideVelocityBetweenFrames(dog, startFrame, endFrame, sideSpeed)) {
        AddDogSideVelocityBetweenFrames(dog, secondStartFrame, secondEndFrame, secondSideSpeed);
    }
    UpdateDogBodyTouch(dog);
    TurnDogCameraRelative_inline(dog, faceKind);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogStandToUntouchedStandA(struct DogObject *dog) {
    UpdateDogBodyTouch(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog)) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_A);
    }
}

void UpdateDogStandToUntouchedStandB(struct DogObject *dog) {
    if (!AddDogFrontVelocityUpToFrame(dog, 0x17, MulFixedRoundedWide_inline(GetDogBodySize(dog), -249))) {
        AddDogFrontVelocityBetweenFrames(dog, 0x18, 0x2d, MulFixedRoundedWide_inline(GetDogBodySize(dog), 0x4a));
    }
    UpdateDogBodyTouch(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog)) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_B);
    }
}

void UpdateDogStandToUntouchedSit(struct DogObject *dog) {
    UpdateDogBodyTouch(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog)) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_SIT);
    }
}
