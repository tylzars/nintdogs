#include "ov003/code_02172e74.h"
#include "code_02007de4.h"
#include "code_02009bc0.h"
#include "main/code_020208f4.h"

void UpdateDogWaitAfterLearning(struct DogObject *dog) {
    u16 roll;
    struct WanderPoint *point;

    dog->mStep++;
    if (dog->mStep > 0x12c) {
        switch (dog->mLookMode) {
            case DOG_LOOK_AHEAD:
                roll = PickRandomBelow_inline(0x3c);
                if (roll != 0) {
                    if (roll == 1) {
                        dog->mLookMode = DOG_LOOK_AT_POINT;
                    }
                } else {
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                }
                break;
            case DOG_LOOK_AT_CAMERA:
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = DOG_LOOK_AHEAD;
                }
                break;
            case DOG_LOOK_AT_POINT:
                point = GetDogWanderPoint();
                if (point != NULL) {
                    GetWanderPointPos(point, &dog->mLookTargetPos);
                }
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = DOG_LOOK_AHEAD;
                }
                break;
        }
    }
    if (IsDogDoingTrick(dog, DOG_TRICK_LEARNED)) {
        return;
    }
    if (!SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND)) {
        return;
    }
    ClearDogAction(dog);
}
