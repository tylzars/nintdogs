#include "Dog/Choice/dog_random_state_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Choice/dog_kind_state_choice.h"

static inline BOOL PickDogCondition4Or5State(struct DogObject *dog) {
    if (!IsDogKindReplaced(dog)) {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                SetDogState(dog, DOG_STATE_IDLE_WAIT_TOUCH_SIDE);
                return TRUE;
            case 1:
                SetDogState(dog, DOG_STATE_IDLE_WAIT_SIDEWAYS);
                return TRUE;
        }
    } else {
        return PickDogCurrentKindState(dog);
    }
    return FALSE;
}

BOOL PickDogRandomState(struct DogObject *dog) {
    s32 mode;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_DOG_SHOW) {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                SetDogState(dog, DOG_STATE_IDLE_SUB_TROT);
                return TRUE;
            case 1:
                SetDogState(dog, DOG_STATE_IDLE_SMELL_TOUCH);
                return TRUE;
        }
    }
    switch (dog->mConditionKind) {
        case DOG_CONDITION_NORMAL:
            return PickDogCurrentKindState(dog);
        case DOG_CONDITION_HAPPY:
            if (!IsDogKindReplaced(dog)) {
                switch (PickRandomBelow_inline(4)) {
                    case 0:
                        SetDogState(dog, DOG_STATE_IDLE_HOP_OR_DIG);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_IDLE_HOP);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_IDLE_CALL_NEAR);
                        return TRUE;
                    case 3:
                        SetDogState(dog, DOG_STATE_IDLE_CALL_FAR);
                        return TRUE;
                }
            } else {
                return PickDogCurrentKindState(dog);
            }
            return FALSE;
        case 2:
            if (!IsDogKindReplaced(dog)) {
                switch (PickRandomBelow_inline(3)) {
                    case 0:
                        SetDogState(dog, DOG_STATE_IDLE_THREATEN);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_IDLE_WALK_POOP);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_IDLE_WAIT_TOUCH_THEN_BITE);
                        return TRUE;
                }
            } else {
                return PickDogCurrentKindState(dog);
            }
            return FALSE;
        case 3:
            if (!IsDogKindReplaced(dog)) {
                SetDogState(dog, DOG_STATE_IDLE_WAIT_TOUCH_SIDE);
                return TRUE;
            }
            return PickDogCurrentKindState(dog);
        case DOG_CONDITION_RECOVERING:
            return PickDogCondition4Or5State(dog);
        case DOG_CONDITION_SLEEPY:
            return PickDogCondition4Or5State(dog);
    }
    return FALSE;
}

BOOL PickDogCondition0State(struct DogObject *dog) {
    switch (dog->mKind) {
        case 2:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, DOG_STATE_UP_A_MOUTH_D);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_UP_B);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_UP_C);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_UP_A_MOUTH_C);
                    return TRUE;
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, DOG_STATE_UP_A_MOUTH_D);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_UP_B);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_UP_C);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_UP_F);
                    return TRUE;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, DOG_STATE_UP_A_MOUTH_D);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_UP_B);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_UP_A_RANDOM_SIDE);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_UP_A_DOWN_BR);
                    return TRUE;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, DOG_STATE_UP_A_MOUTH_D);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_UP_B);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_UP_A_RANDOM_SIDE);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_UP_A_FUNG);
                    return TRUE;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, DOG_STATE_UP_A_MOUTH_D);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_UP_B);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_UP_C);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_UP_F);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
