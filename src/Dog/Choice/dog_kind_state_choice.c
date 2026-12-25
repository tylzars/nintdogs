#include "Dog/Choice/dog_kind_state_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL PickDogCurrentKindState(struct DogObject *dog) {
    switch (dog->mCurrentKind) {
        case 2:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_IDLE_SMELL_TOUCH);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_IDLE_CALL_NEAR);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_IDLE_CALL_FAR);
                    return TRUE;
                case 4:
                    SetDogState(dog, DOG_STATE_IDLE_RUN);
                    return TRUE;
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(6)) {
                case 0:
                    SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_IDLE_SMELL_TOUCH);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_IDLE_THREATEN);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_IDLE_CALL_NEAR);
                    return TRUE;
                case 4:
                    SetDogState(dog, DOG_STATE_IDLE_CALL_FAR);
                    return TRUE;
                case 5:
                    SetDogState(dog, DOG_STATE_IDLE_HOP_OR_DIG);
                    return TRUE;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(7)) {
                case 0:
                    SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_IDLE_SMELL_TOUCH);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_IDLE_HOP_OR_DIG);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_IDLE_WHAT);
                    return TRUE;
                case 4:
                    SetDogState(dog, DOG_STATE_IDLE_RUN);
                    return TRUE;
                case 5:
                    SetDogState(dog, DOG_STATE_IDLE_CALL_NEAR);
                    return TRUE;
                case 6:
                    SetDogState(dog, DOG_STATE_IDLE_CALL_FAR);
                    return TRUE;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                default:
                    SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_IDLE_SMELL_TOUCH);
                    return TRUE;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_IDLE_SMELL_TOUCH);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_IDLE_SUB_BOW);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_IDLE_THREATEN);
                    return TRUE;
                case 4:
                    SetDogState(dog, DOG_STATE_IDLE_RUN);
                    return TRUE;
            }
            break;
        case 5:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, DOG_STATE_IDLE_SUB_BOW);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_IDLE_HOP_THREATEN);
                    return TRUE;
            }
            break;
        case 6:
            if (IsMode11Settle4Dog(dog)) {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogState(dog, DOG_STATE_IDLE_SUB_BOW);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_IDLE_HOP_OR_DIG);
                        return TRUE;
                }
            } else {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_IDLE_HOP_OR_DIG);
                        return TRUE;
                }
            }
            break;
        case 7:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, DOG_STATE_IDLE_SHAKE);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_IDLE_WHAT);
                    return TRUE;
            }
            break;
        case 8:
            if (IsMode11Settle4Dog(dog)) {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogState(dog, DOG_STATE_IDLE_WHAT);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_IDLE_SUB_TROT_TOUCH_SIDE);
                        return TRUE;
                }
            } else {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_IDLE_SUB_TROT_TOUCH_SIDE);
                        return TRUE;
                }
            }
            break;
    }
    return FALSE;
}
