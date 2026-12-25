#include "Dog/Choice/dog_follow_next_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL PickDogCallDogFollowNext(struct DogObject *dog) {
    struct DogObject *target;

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
        }
        switch (PickDogPairReaction(dog, target)) {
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
    return FALSE;
}
