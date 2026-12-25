#include "Dog/Choice/dog_step_call_choice.h"
#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"

BOOL PickDogEvent17State(struct DogObject *dog) {
    return TryStartDogStepPlay_inline(dog);
}

BOOL PickDogEvent18SectorState(struct DogObject *dog, struct DogObject *otherDog) {
    Vec3 offset;

    GetDogHeadPos(otherDog, &offset);
    VEC_Subtract(&offset, &dog->mPos, &offset);
    switch (GetEightWaySector(&offset, &dog->mFrontAxis, &dog->mSideAxis)) {
        case 0:
        case 4:
            switch (GetDogAnimSubPose(dog)) {
                case 0:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_RIGHT_A);
                    return TRUE;
                case 1:
                case 2:
                case 3:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_RIGHT_B);
                    return TRUE;
                case 4:
                case 5:
                case 6:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_RIGHT_D);
                    return TRUE;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_LEFT_RIGHT_E);
                    return TRUE;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_RIGHT_RIGHT_E);
                    return TRUE;
            }
            break;
        case 1:
        case 6:
            switch (GetDogAnimSubPose(dog)) {
                case 0:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_LEFT_A);
                    return TRUE;
                case 1:
                case 2:
                case 3:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_LEFT_B);
                    return TRUE;
                case 4:
                case 5:
                case 6:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_LEFT_D);
                    return TRUE;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_LEFT_LEFT_E);
                    return TRUE;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    SetDogState(dog, DOG_STATE_STEP_REPLY_REFUSE_RIGHT_LEFT_E);
                    return TRUE;
            }
            break;
    }
    SetDogState(dog, DOG_STATE_STEP_REPLY_BL_DOWN_RIGHT);
    return TRUE;
}

static inline s16 IsEvent18SelfOnMinusSide(struct DogObject *dog, struct DogObject *otherDog) {
    Vec3 pos;

    GetDogPos(dog, &pos);
    return MulFixedRounded_inline(pos.x - otherDog->mPos.x, otherDog->mSideAxis.x) +
               MulFixedRounded_inline(pos.z - otherDog->mPos.z, otherDog->mSideAxis.z) <=
           0;
}

BOOL PickDogEvent18State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if (target == NULL) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog)) {
        if (!IsEvent18SelfOnMinusSide(dog, target)) {
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_DOWN_RIGHT);
            return TRUE;
        }
        SetDogState(dog, DOG_STATE_STEP_REPLY_BL_DOWN_LEFT);
        return TRUE;
    }
    switch (PickDogReaction(dog, target)) {
        case 1:
        case 2:
            if (!IsEvent18SelfOnMinusSide(dog, target)) {
                SetDogState(dog, DOG_STATE_STEP_REPLY_BL_DOWN_RIGHT);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_STEP_REPLY_BL_DOWN_LEFT);
            return TRUE;
        case 0:
            return PickDogEvent18SectorState(dog, target);
        default:
            return FALSE;
    }
}

BOOL PickDogStepNext(struct DogObject *dog) {
    switch (PickRandomBelow_inline(0xa)) {
        case 0:
            SetDogState(dog, DOG_STATE_STEP_HOP_FORWARD);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_HOP_BACK);
            return TRUE;
        case 2:
            SetDogState(dog, DOG_STATE_STEP_HOP_LEFT);
            return TRUE;
        case 3:
            SetDogState(dog, DOG_STATE_STEP_HOP_RIGHT);
            return TRUE;
        case 4:
            SetDogState(dog, DOG_STATE_STEP_HOP);
            return TRUE;
        case 5:
            SetDogState(dog, DOG_STATE_STEP_THREATEN);
            return TRUE;
        case 6:
            SetDogState(dog, DOG_STATE_STEP_SWING_C);
            return TRUE;
        case 7:
            SetDogState(dog, DOG_STATE_STEP_SWING_D);
            return TRUE;
        default:
            return TryStartDogStepPlay_inline(dog);
    }
}

BOOL SetDogEvent19State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x40) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    SetDogState(dog, DOG_STATE_PAIR_PLAY_OFFER);
    return TRUE;
}
