#include "ov003/code_0217eddc.h"
#include "ov003/code_02189794.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02181da0.h"
#include "ov003/code_02172200.h"

void UpdateDogDownToUntouchedStand(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xec);
}

void UpdateDogDownToUntouchedSit(struct DogObject *dog) {
    UpdateDogFacingUntilAnimEnd(dog, 0xef);
}

void UpdateDogDownToUntouchedLieLeft(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 2, 0xf1, 0x17, 0x27, MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogDownToUntouchedLieRight(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 3, 0xf2, 0x17, 0x27, -MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               -MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogLieLeftToUntouchedStand(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_RIGHT_OF_CAMERA, DOG_STATE_UNTOUCHED_STAND, 0x1e, 0x31,
                                -MUL_FIXED12_ROUNDED(scale, 0x102));
}

void UpdateDogLieRightToUntouchedStand(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_LEFT_OF_CAMERA, DOG_STATE_UNTOUCHED_STAND, 0x1e, 0x31,
                                MUL_FIXED12_ROUNDED(scale, 0x102));
}

void UpdateDogLieLeftToUntouchedSit(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_CAMERA, DOG_STATE_UNTOUCHED_SIT, 0x14, 0x32,
                                -MUL_FIXED12_ROUNDED(scale, 0xa3));
}

void UpdateDogLieRightToUntouchedSit(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogTimedSideMoveState(dog, DOG_FACE_CAMERA, DOG_STATE_UNTOUCHED_SIT, 0x14, 0x32,
                                MUL_FIXED12_ROUNDED(scale, 0xa3));
}

void UpdateDogLieLeftToUntouchedDown(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xf0, 0x17, 0x27, -MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               -MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogLieRightToUntouchedDown(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xf0, 0x17, 0x27, MUL_FIXED12_ROUNDED(earlyScale, 0x73), 0x2d, 0x45,
                               MUL_FIXED12_ROUNDED(scale, 0x7a));
}

void UpdateDogLieLeftToUntouchedBellyUpLeft(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 4, 0xf3, MUL_FIXED12_ROUNDED(scale, 0x1a));
}

void UpdateDogLieRightToUntouchedBellyUpRight(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 5, 0xf4, -MUL_FIXED12_ROUNDED(scale, 0x1a));
}

void UpdateDogBellyUpRightToUntouchedStand(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xec, 0xb, 0x22, MUL_FIXED12_ROUNDED(earlyScale, -0xd9), 0x23, 0x3e,
                               MUL_FIXED12_ROUNDED(scale, -0xa8));
}

void UpdateDogBellyUpLeftToUntouchedStand(struct DogObject *dog) {
    s32 scale;
    s32 earlyScale;

    scale = GetDogBodySize(dog);
    earlyScale = GetDogBodySize(dog);
    UpdateDogTwoSideMovesState(dog, 1, 0xec, 0xb, 0x22, -MUL_FIXED12_ROUNDED(earlyScale, -0xd9), 0x23, 0x3e,
                               -MUL_FIXED12_ROUNDED(scale, -0xa8));
}

void UpdateDogBellyUpLeftToUntouchedLieLeft(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 2, 0xf1, -MUL_FIXED12_ROUNDED(scale, 0x1a));
}

void UpdateDogBellyUpRightToUntouchedLieRight(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    UpdateDogSideMoveState(dog, 3, 0xf2, MUL_FIXED12_ROUNDED(scale, 0x1a));
}

static inline void UpdateDogStandToViewSpot(struct DogObject *dog) {
    s32 mode;
    s32 roll;

    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_DOG_SHOW) {
        SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
        return;
    }
    roll = PickDogRandomLevel(dog);
    switch (roll) {
        case 0:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
            return;
        default:
            return;
    }
}

void UpdateDogStandAToViewSpot(struct DogObject *dog) {
    UpdateDogStandToViewSpot(dog);
}

void UpdateDogStandLeftToViewSpot(struct DogObject *dog) {
    UpdateDogStandToViewSpot(dog);
}
