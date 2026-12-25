#include "Dog/State/dog_state_settle_sitting.h"
#include "Dog/State/dog_state_settle_upright.h"
#include "Dog/dog_face_and_focus.h"

void UpdateDogStandAToUntouchedStandB(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xee);
}

void UpdateDogStandBToUntouchedStand(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0x17, -MUL_FIXED12_ROUNDED(bodySize, -0xf9))) {
        bodySize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x18, 0x2d, -MUL_FIXED12_ROUNDED(bodySize, 0x4a));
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
    UpdateDogTimedSideMoveState(dog, DOG_FACE_RIGHT_OF_CAMERA, DOG_STATE_UNTOUCHED_LIE_LEFT, 0x14, 0x32,
                                MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xa3));
}

void UpdateDogSitToUntouchedLieRight(struct DogObject *dog) {
    UpdateDogTimedSideMoveState(dog, DOG_FACE_LEFT_OF_CAMERA, DOG_STATE_UNTOUCHED_LIE_RIGHT, 0x14, 0x32,
                                -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xa3));
}
