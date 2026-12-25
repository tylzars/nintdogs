#include "code_020523b4.h"
#include "main/code_020208f4.h"

BOOL PickDogCallDogFollowNext(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;

    target = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0x78) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    if (IsDogCollidingWithDog(dog, GetDogIndex(target))) {
        if (IsDogKindReplaced(target)) {
            return TryStartDogStepCallOrHop(dog);
        } else {
            reaction = PickDogPairReaction(dog, target);
            switch (reaction) {
                case 1:
                    return TryStartDogStepCallOrHop(dog);
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(target, 9);
                            return TRUE;
                        case 1:
                            SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(target, 0x11);
                            return TRUE;
                    }
                    break;
            }
        }
    }
    return FALSE;
}
