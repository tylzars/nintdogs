#include "Dog/State/dog_state_settle_lying.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/State/dog_state_settle_upright.h"
#include "Dog/State/dog_state_move_aside.h"

void UpdateDogDownToUntouchedStand(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xec);
}

void UpdateDogDownToUntouchedSit(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xef);
}

void UpdateDogDownToUntouchedLieLeft(struct DogObject *dog) {
    s32 bodySize;
    s32 earlyBodySize;

    bodySize = GetDogBodySize(dog);
    earlyBodySize = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 2, 0xf1, 0x17, 0x27, MUL_FIXED12_ROUNDED(earlyBodySize, 0x73), 0x2d, 0x45,
                               MUL_FIXED12_ROUNDED(bodySize, 0x7a));
}

void UpdateDogDownToUntouchedLieRight(struct DogObject *dog) {
    s32 bodySize;
    s32 earlyBodySize;

    bodySize = GetDogBodySize(dog);
    earlyBodySize = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 3, 0xf2, 0x17, 0x27, -MUL_FIXED12_ROUNDED(earlyBodySize, 0x73), 0x2d, 0x45,
                               -MUL_FIXED12_ROUNDED(bodySize, 0x7a));
}

void UpdateDogLieLeftToUntouchedStand(struct DogObject *dog) {
    UpdateDogTimedSideMoveState(dog, DOG_FACE_RIGHT_OF_CAMERA, DOG_STATE_UNTOUCHED_STAND, 0x1e, 0x31,
                                -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
}

void UpdateDogLieRightToUntouchedStand(struct DogObject *dog) {
    UpdateDogTimedSideMoveState(dog, DOG_FACE_LEFT_OF_CAMERA, DOG_STATE_UNTOUCHED_STAND, 0x1e, 0x31,
                                MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x102));
}

void UpdateDogLieLeftToUntouchedSit(struct DogObject *dog) {
    UpdateDogTimedSideMoveState(dog, DOG_FACE_CAMERA, DOG_STATE_UNTOUCHED_SIT, 0x14, 0x32,
                                -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xa3));
}

void UpdateDogLieRightToUntouchedSit(struct DogObject *dog) {
    UpdateDogTimedSideMoveState(dog, DOG_FACE_CAMERA, DOG_STATE_UNTOUCHED_SIT, 0x14, 0x32,
                                MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xa3));
}

void UpdateDogLieLeftToUntouchedDown(struct DogObject *dog) {
    s32 bodySize;
    s32 earlyBodySize;

    bodySize = GetDogBodySize(dog);
    earlyBodySize = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xf0, 0x17, 0x27, -MUL_FIXED12_ROUNDED(earlyBodySize, 0x73), 0x2d, 0x45,
                               -MUL_FIXED12_ROUNDED(bodySize, 0x7a));
}

void UpdateDogLieRightToUntouchedDown(struct DogObject *dog) {
    s32 bodySize;
    s32 earlyBodySize;

    bodySize = GetDogBodySize(dog);
    earlyBodySize = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xf0, 0x17, 0x27, MUL_FIXED12_ROUNDED(earlyBodySize, 0x73), 0x2d, 0x45,
                               MUL_FIXED12_ROUNDED(bodySize, 0x7a));
}

void UpdateDogLieLeftToUntouchedBellyUpLeft(struct DogObject *dog) {
    UpdateDogSideMoveState(dog, 4, 0xf3, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x1a));
}

void UpdateDogLieRightToUntouchedBellyUpRight(struct DogObject *dog) {
    UpdateDogSideMoveState(dog, 5, 0xf4, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x1a));
}

void UpdateDogBellyUpRightToUntouchedStand(struct DogObject *dog) {
    s32 bodySize;
    s32 earlyBodySize;

    bodySize = GetDogBodySize(dog);
    earlyBodySize = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xec, 0xb, 0x22, MUL_FIXED12_ROUNDED(earlyBodySize, -0xd9), 0x23, 0x3e,
                               MUL_FIXED12_ROUNDED(bodySize, -0xa8));
}

void UpdateDogBellyUpLeftToUntouchedStand(struct DogObject *dog) {
    s32 bodySize;
    s32 earlyBodySize;

    bodySize = GetDogBodySize(dog);
    earlyBodySize = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xec, 0xb, 0x22, -MUL_FIXED12_ROUNDED(earlyBodySize, -0xd9), 0x23, 0x3e,
                               -MUL_FIXED12_ROUNDED(bodySize, -0xa8));
}

void UpdateDogBellyUpLeftToUntouchedLieLeft(struct DogObject *dog) {
    UpdateDogSideMoveState(dog, 2, 0xf1, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x1a));
}

void UpdateDogBellyUpRightToUntouchedLieRight(struct DogObject *dog) {
    UpdateDogSideMoveState(dog, 3, 0xf2, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x1a));
}

static inline void UpdateDogStandViewSpotEnd_inline(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogStandAToViewSpot(struct DogObject *dog) {
    UpdateDogStandViewSpotEnd_inline(dog);
}

void UpdateDogStandLeftToViewSpot(struct DogObject *dog) {
    UpdateDogStandViewSpotEnd_inline(dog);
}
