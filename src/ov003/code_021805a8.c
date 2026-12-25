#include "ov003/code_021805a8.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02189794.h"
#include "ov003/code_02172200.h"

void UpdateDogStandToUntouchedDown(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xf0);
}

void UpdateDogStandToUntouchedLieLeft(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_RIGHT_OF_CAMERA, DOG_STATE_UNTOUCHED_LIE_LEFT, 0x1e, 0x31,
                                MUL_FIXED12_ROUNDED(moveScale, 0x102));
}

void UpdateDogStandToUntouchedLieRight(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_LEFT_OF_CAMERA, DOG_STATE_UNTOUCHED_LIE_RIGHT, 0x1e, 0x31,
                                -MUL_FIXED12_ROUNDED(moveScale, 0x102));
}

void UpdateDogStandToUntouchedBellyUpLeft(struct DogObject *dog) {
    DriveDogFrontAndSideForBellyUpStD(dog, -1);
    UpdateDogBodyTouchCursor(dog);
    TurnDogWideRightOfCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_LEFT);
}

void UpdateDogStandToUntouchedBellyUpRight(struct DogObject *dog) {
    DriveDogFrontAndSideForBellyUpStD(dog, 1);
    UpdateDogBodyTouchCursor(dog);
    TurnDogWideLeftOfCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_RIGHT);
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
