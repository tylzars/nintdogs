#include "Dog/Choice/dog_sidestep_zero_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL PickDogCondition0OtherDogState(struct DogObject *dog, struct DogObject *other, s32 extraRollRange) {
    u16 roll2;
    u16 roll1;
    u16 roll0;
    Vec3 otherPos2;
    Vec3 otherPos1;
    Vec3 otherPos0;

    switch (PickDogReactionAndAdjust(dog, other)) {
        case 2:
            roll2 = PickRandomBelow_inline(extraRollRange + 2);
            switch (roll2) {
                case 0:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, DOG_STATE_SIDE_HOP_AT_OTHER_DOG);
                    return TRUE;
                case 1:
                    if (other && GetDogAnimSubPose(dog) == 0) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        SetDogState(dog, DOG_STATE_PUSH_AT_OTHER_DOG);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    if (other) {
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
                default:
                    if (!other) {
                        return FALSE;
                    }
                    GetDogPos(other, &otherPos2);
                    return SetDogDodgeState(dog, &otherPos2, GetDogIndex(other));
            }
            return FALSE;
        case 1:
            roll1 = PickRandomBelow_inline(extraRollRange + 2);
            switch (roll1) {
                case 0:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, DOG_STATE_SIDE_HOP_AT_OTHER_DOG);
                    return TRUE;
                case 1:
                    if (other && GetDogAnimSubPose(dog) == 0) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        SetDogState(dog, DOG_STATE_PUSH_AT_OTHER_DOG);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    if (other) {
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
                default:
                    if (!other) {
                        return FALSE;
                    }
                    GetDogPos(other, &otherPos1);
                    return SetDogDodgeState(dog, &otherPos1, GetDogIndex(other));
            }
            return FALSE;
        case 0:
            roll0 = PickRandomBelow_inline(extraRollRange + 4);
            switch (roll0) {
                case 0:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, DOG_STATE_SIDE_HOP_AT_OTHER_DOG);
                    return TRUE;
                case 1:
                    if (other && GetDogAnimSubPose(dog) == 0) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        SetDogState(dog, DOG_STATE_PUSH_AT_OTHER_DOG);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, DOG_STATE_FACE_OTHER_DOG);
                    return TRUE;
                case 3:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, DOG_STATE_FACE_OTHER_DOG_BOW);
                    return TRUE;
                case 4:
                    if (other) {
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
                default:
                    if (!other) {
                        return FALSE;
                    }
                    GetDogPos(other, &otherPos0);
                    return SetDogDodgeState(dog, &otherPos0, GetDogIndex(other));
            }
            return FALSE;
    }
    return FALSE;
}
