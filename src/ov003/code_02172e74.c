#include "ov003/code_02172e74.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void UpdateDogWaitAfterLearning(struct DogObject *dog) {
    s32 lookMode;
    u16 roll;
    struct WanderPoint *source;

    dog->mStep++;
    if (dog->mStep > 0x12c) {
        lookMode = dog->mLookMode;
        switch (lookMode) {
            case 0:
                roll = PickRandomBelow_inline(0x3c);
                if (roll != 0) {
                    if (roll == 1) {
                        dog->mLookMode = 5;
                    }
                } else {
                    dog->mLookMode = 3;
                }
                break;
            case 3:
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = 0;
                }
                break;
            case 5:
                source = GetDogWanderPoint();
                if (source != NULL) {
                    GetWanderPointPos(source, &dog->mLookTargetPos);
                }
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = 0;
                }
                break;
        }
    }
    if (IsDogDoingTrick(dog, 0x4b)) {
        return;
    }
    if (!SetDogSubPoseActionState(dog, 0)) {
        return;
    }
    ClearDogAction(dog);
}
