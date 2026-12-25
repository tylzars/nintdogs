#include "ov003/code_0218c400.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02172200.h"

BOOL SetDogStateByConditionKind(struct DogObject *dog) {
    s32 choice;

    choice = GetDogConditionLevel(dog);
    switch (choice) {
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
    s32 choice;

    choice = PickDogRandomLevel(dog);
    switch (choice) {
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
    s32 choice;

    switch (pose) {
        case DOG_POSE_STAND:
            mode = gFieldSetup->mMode;
            if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_DOG_SHOW) {
                SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
                return TRUE;
            }
            choice = PickDogRandomLevel(dog);
            switch (choice) {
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
