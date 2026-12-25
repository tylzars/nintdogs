#include "Dog/Choice/dog_pose_end_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL SetDogToViewSpotByConditionLevel(struct DogObject *dog) {
    s32 level;

    level = GetDogConditionLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_WALK);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_TROT);
            return TRUE;
        case 2:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN);
            return TRUE;
        case 3:
            SetDogState(dog, DOG_STATE_TO_VIEW_SPOT_RUN_FOR_SIZE);
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL PickDogWeightedState(struct DogObject *dog) {
    s32 level;

    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
            break;
        case 1:
            SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
            break;
        case 2:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
            break;
        case 3:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
            break;
    }
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
    } else if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        ClearDogAction(dog);
    }
    return TRUE;
}

BOOL SetDogPoseEndState(struct DogObject *dog, s32 pose) {
    s32 mode;

    switch (pose) {
        case DOG_POSE_STAND:
            mode = gFieldSetup->mMode;
            if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_DOG_SHOW) {
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                return TRUE;
            }
            switch (PickDogRandomLevel(dog)) {
                case 0:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
                    return TRUE;
                case 2:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
                    return TRUE;
                case 3:
                    SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case DOG_POSE_STAND_A:
            SetDogState(dog, DOG_STATE_STAND_A_TO_VIEW_SPOT);
            return TRUE;
        case DOG_POSE_STAND_B:
            SetDogState(dog, DOG_STATE_STAND_B_TO_VIEW_SPOT);
            return TRUE;
        case DOG_POSE_SIT:
            SetDogState(dog, DOG_STATE_SIT_TO_VIEW_SPOT);
            return TRUE;
        case DOG_POSE_DOWN:
            SetDogState(dog, DOG_STATE_DOWN_TO_VIEW_SPOT);
            return TRUE;
        case DOG_POSE_LIE_L:
            SetDogState(dog, DOG_STATE_LIE_LEFT_TO_VIEW_SPOT);
            return TRUE;
        case DOG_POSE_LIE_R:
            SetDogState(dog, DOG_STATE_LIE_RIGHT_TO_VIEW_SPOT);
            return TRUE;
        case DOG_POSE_BELLY_UP_L:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_TO_VIEW_SPOT_B);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_TO_VIEW_SPOT_C);
                    return TRUE;
            }
            break;
        case DOG_POSE_BELLY_UP_R:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_TO_VIEW_SPOT_B);
                    return TRUE;
                case 1:
                    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_TO_VIEW_SPOT_C);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
