#include "ov003/code_0217fa7c.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02189794.h"
#include "ov003/code_02172200.h"

void UpdateDogStandAToUntouchedStandB(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xee);
}

void UpdateDogStandBToUntouchedStand(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0x17, -MUL_FIXED12_ROUNDED(moveScale, -0xf9))) {
        moveScale = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x18, 0x2d, -MUL_FIXED12_ROUNDED(moveScale, 0x4a));
    }
    UpdateDogFacingUntilAnimEnd(dog, 0xec);
}

void UpdateDogStandBToUntouchedStandA(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xed);
}

void UpdateDogSitToUntouchedStand(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xec);
}

void UpdateDogSitToUntouchedDown(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xf0);
}

void UpdateDogSitToUntouchedLieLeft(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_RIGHT_OF_CAMERA, DOG_STATE_UNTOUCHED_LIE_LEFT, 0x14, 0x32,
                                MUL_FIXED12_ROUNDED(moveScale, 0xa3));
}

void UpdateDogSitToUntouchedLieRight(struct DogObject *dog) {
    s32 moveScale;

    moveScale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_LEFT_OF_CAMERA, DOG_STATE_UNTOUCHED_LIE_RIGHT, 0x14, 0x32,
                                -MUL_FIXED12_ROUNDED(moveScale, 0xa3));
}
