#include "Dog/Choice/dog_condition_low_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

static inline BOOL TryStartDogStateAtOtherDog_inline(struct DogObject *dog, struct DogObject *other, s32 state) {
    if (other == NULL) {
        return FALSE;
    }
    dog->mOtherDogIndex = GetDogIndex(other);
    SetDogState(dog, state);
    return TRUE;
}

static inline BOOL TryStartDogSidestep_inline(struct DogObject *dog, struct DogObject *other) {
    if (other != NULL) {
        dog->mOtherDogIndex = GetDogIndex(other);
        switch (PickDogRandomLevel(dog)) {
            case 0:
                SetDogState(dog, DOG_STATE_SIDESTEP_WALK);
                return TRUE;
            case 1:
                SetDogState(dog, DOG_STATE_SIDESTEP_TROT);
                return TRUE;
            case 2:
                SetDogState(dog, DOG_STATE_SIDESTEP_RUN);
                return TRUE;
            case 3:
                SetDogState(dog, DOG_STATE_SIDESTEP_RUN_FOR_SIZE);
                return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL TryDodgeOtherDog_inline(struct DogObject *dog, struct DogObject *other) {
    Vec3 otherPos;

    if (other == NULL) {
        return FALSE;
    }
    GetDogPos(other, &otherPos);
    return SetDogDodgeState(dog, &otherPos, GetDogIndex(other));
}

BOOL PickDogCondition1Or2OtherDogState(struct DogObject *dog, struct DogObject *other, s32 extraRollRange) {
    switch (PickDogReactionAndAdjust(dog, other)) {
        case 2:
            switch (PickRandomBelow_inline(extraRollRange + 1)) {
                case 0:
                    return TryStartDogStateAtOtherDog_inline(dog, other, 0x304);
                case 1:
                    return TryStartDogSidestep_inline(dog, other);
                default:
                    return TryDodgeOtherDog_inline(dog, other);
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(extraRollRange + 2)) {
                case 0:
                    return TryStartDogStateAtOtherDog_inline(dog, other, 0x304);
                case 1:
                    if (other != NULL && GetDogAnimSubPose(dog) == 0) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        SetDogState(dog, DOG_STATE_PUSH_AT_OTHER_DOG);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    return TryStartDogSidestep_inline(dog, other);
                default:
                    return TryDodgeOtherDog_inline(dog, other);
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(extraRollRange + 3)) {
                case 0:
                    return TryStartDogStateAtOtherDog_inline(dog, other, DOG_STATE_SIDE_HOP_AT_OTHER_DOG);
                case 1:
                    return TryStartDogStateAtOtherDog_inline(dog, other, DOG_STATE_FACE_OTHER_DOG);
                case 2:
                    return TryStartDogStateAtOtherDog_inline(dog, other, 0x307);
                case 3:
                    return TryStartDogSidestep_inline(dog, other);
                default:
                    return TryDodgeOtherDog_inline(dog, other);
            }
            break;
    }
    return FALSE;
}
