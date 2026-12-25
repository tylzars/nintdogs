#include "ov003/code_021805a8.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02189794.h"

void UpdateDogStandToUntouchedDown(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xf0);
}

void UpdateDogStandToUntouchedLieLeft(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, 2, 0xf1, 0x1e, 0x31, MUL_FIXED12_ROUNDED(moveScale, 0x102));
}

void UpdateDogStandToUntouchedLieRight(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, 3, 0xf2, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(moveScale, 0x102));
}

void UpdateDogStandToUntouchedBellyUpLeft(struct DogObject *dog) {
    DriveDogFrontAndSideForBellyUpStD(dog, -1);
    UpdateDogBodyTouchCursor(dog);
    TurnDogWideRightOfCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, 0xf3);
}

void UpdateDogStandToUntouchedBellyUpRight(struct DogObject *dog) {
    DriveDogFrontAndSideForBellyUpStD(dog, 1);
    UpdateDogBodyTouchCursor(dog);
    TurnDogWideLeftOfCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, 0xf4);
}

void UpdateDogStandAToUntouchedStand(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xec);
}

void UpdateDogStandLeftToUntouchedStand(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xec);
}

void UpdateDogStandRightToUntouchedStand(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xec);
}
