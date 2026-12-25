#include "ov003/code_02181254.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02189794.h"

void UpdateDogTimedSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                 s32 sideSpeed) {

    AddDogSideVelocityBetweenFrames(dog, startFrame, endFrame, sideSpeed);
    UpdateSideMoveDogTouch(dog);
    TurnDogCameraRelative_inline(dog, faceKind);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogTwoSideMovesState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                s32 sideSpeed, s16 secondStartFrame, s16 secondEndFrame, s32 secondSideSpeed) {

    if (AddDogSideVelocityBetweenFrames(dog, startFrame, endFrame, sideSpeed) == 0) {
        AddDogSideVelocityBetweenFrames(dog, secondStartFrame, secondEndFrame, secondSideSpeed);
    }
    UpdateSideMoveDogTouch(dog);
    TurnDogCameraRelative_inline(dog, faceKind);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogState551(struct DogObject *dog) {
    UpdateSideMoveDogTouch(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog) != 0) {
        SetDogState(dog, 0xed);
    }
}

void UpdateDogState552(struct DogObject *dog) {
    if (AddDogFrontVelocityUpToFrame(dog, 0x17, MulFixedRoundedWide_inline(GetDogBodySize(dog), -249)) == 0) {
        AddDogFrontVelocityBetweenFrames(dog, 0x18, 0x2d, MulFixedRoundedWide_inline(GetDogBodySize(dog), 0x4a));
    }
    UpdateSideMoveDogTouch(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog) != 0) {
        SetDogState(dog, 0xee);
    }
}

void UpdateDogState553(struct DogObject *dog) {
    UpdateSideMoveDogTouch(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog) != 0) {
        SetDogState(dog, 0xef);
    }
}
