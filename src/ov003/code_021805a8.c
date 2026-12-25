#include "ov003/code_021805a8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02189794.h"
static inline void UpdateFastSideMoveDogUntilAnimEnd(struct DogObject *dog, s32 nextState) {
    UpdateDogTouch569(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogState554(struct DogObject *dog) {
    UpdateFastSideMoveDogUntilAnimEnd(dog, 0xf0);
}

void UpdateDogState555(struct DogObject *dog) {
    s32 moveScale;
    s64 sideSpeed;

    moveScale = GetDogBodySize(dog);
    sideSpeed = (s64) moveScale * 0x102 + 0x800;
    UpdateDogTimedSideMoveState(dog, 2, 0xf1, 0x1e, 0x31, sideSpeed >> 12);
}

void UpdateDogState556(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, 3, 0xf2, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(moveScale, 0x102));
}

void UpdateDogState557(struct DogObject *dog) {
    DriveDogFrontAndSideForAomStD(dog, -1);
    UpdateDogTouch569(dog);
    TurnDogWideRightOfCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xf3);
}

void UpdateDogState558(struct DogObject *dog) {
    DriveDogFrontAndSideForAomStD(dog, 1);
    UpdateDogTouch569(dog);
    TurnDogWideLeftOfCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xf4);
}

void UpdateDogState559(struct DogObject *dog) {
    UpdateFastSideMoveDogUntilAnimEnd(dog, 0xec);
}

void UpdateDogState560(struct DogObject *dog) {
    UpdateFastSideMoveDogUntilAnimEnd(dog, 0xec);
}

void UpdateDogState561(struct DogObject *dog) {
    UpdateFastSideMoveDogUntilAnimEnd(dog, 0xec);
}
