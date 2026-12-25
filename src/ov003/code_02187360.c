#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"
#include "ov003/code_02189794.h"
#include "registers.h"
#include "code_02074848.h"

BOOL UpdateDogPoseState(struct DogObject *dog, s32 pose, s32 pressMask, BOOL isDone) {
    s32 touchedSpot;
    BOOL isTouchState;

    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    isTouchState = SetDogTouchActionState(dog, pose) != 0 ? TRUE : TryStartDogTouchState(dog, pose, pressMask, 0) != 0;
    if (isTouchState != 0) {
        return TRUE;
    }
    if (isDone != 0) {
        if (IsMode11Settle4Dog(dog) != 0) {
            SetDogState(dog, (s16) (pose + 0xec));
            return TRUE;
        }
        if (dog->mConditionKind == 2) {
            switch (pose) {
                case 5:
                    SetDogState(dog, 0x37c);
                    break;
                case 6:
                    SetDogState(dog, 0x37d);
                    break;
                case 7:
                    SetDogState(dog, 0x37e);
                    break;
                case 8:
                    SetDogState(dog, 0x37f);
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                default:
                    SetDogState(dog, 0x380);
                    break;
            }
        } else {
            SetDogState(dog, (s16) (pose + 0xec));
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateDogState317(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 0, 0x1ff, isTimeUp);
}

void UpdateDogState318(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 1, 0x1f, isTimeUp);
}

void UpdateDogState319(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState320(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 3, 0x1f, isTimeUp);
}

void UpdateDogState321(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 4, 0x1f, isTimeUp);
}

void UpdateDogState322(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 5, 0x57, isTimeUp);
}

void UpdateDogState323(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 6, 0x2f, isTimeUp);
}

void UpdateDogState324(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 7, 0x7f, isTimeUp);
}

void UpdateDogState325(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x3c;
    UpdateDogPoseState(dog, 8, 0x7f, isTimeUp);
}

void UpdateDogState326(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 0, 0x1ff, isAnimEnd);
}

void UpdateDogState327(struct DogObject *dog) {
    UpdateDogPoseState(dog, 1, 0x1f, IsDogLayerAnimAtEnd(dog, 1));
}

void UpdateDogState328(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState329(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 3, 0x1f, isAnimEnd);
}

void UpdateDogState330(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 4, 0x1f, isAnimEnd);
}
