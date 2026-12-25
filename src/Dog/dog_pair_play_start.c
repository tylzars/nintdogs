#include "Dog/dog_pair_play_start.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL TryStartDogPairPlay(struct DogObject *dog, struct DogObject *other) {
    s32 reaction;
    s32 reaction2;
    struct DogObject *target;
    s32 reaction3;

    switch (other->mState) {
        default:
            reaction = PickDogPairReaction(dog, other);
            if (reaction != -1 && reaction != 0 && reaction != 1) {
                break;
            }
            FinishDogTarget(dog);
            if (!other) {
                return FALSE;
            }
            dog->mOtherDogIndex = GetDogIndex(other);
            SetDogState(dog, DOG_STATE_WALK_AWAY_FROM_DOG);
            return TRUE;
        case DOG_STATE_PAIR_PLAY_WAIT_LOOK_AROUND:
            return FALSE;
        case DOG_STATE_PAIR_PLAY_WAIT_WATCH:
            reaction2 = PickDogPairReaction(dog, other);
            if (reaction2 != -1 && reaction2 != 0) {
                if (reaction2 != 1) {
                    break;
                }
                switch (PickRandomBelow_inline(6)) {
                    case 0:
                        target = GetDogTargetDog(dog);
                        if ((GetDogPairActionMask() & 1) == 0) {
                            return PickDogConditionState(dog);
                        }
                        if (!target) {
                            return FALSE;
                        }
                        switch (PickRandomBelow_inline(2)) {
                            case 0:
                                SetDogState(dog, DOG_STATE_APPROACH_DOG);
                                return TRUE;
                            case 1:
                                SetDogState(dog, DOG_STATE_APPROACH_DOG_SECOND_POINT);
                                return TRUE;
                            default:
                                return FALSE;
                        }
                        break;
                    case 1:
                        target = GetDogTargetDog(dog);
                        if ((GetDogPairActionMask() & 2) == 0) {
                            return PickDogConditionState(dog);
                        }
                        if (!target) {
                            return FALSE;
                        }
                        SetDogState(dog, DOG_STATE_CIRCLE);
                        return TRUE;
                    case 2:
                        target = GetDogTargetDog(dog);
                        if ((GetDogPairActionMask() & 4) == 0) {
                            return PickDogConditionState(dog);
                        }
                        if (!target) {
                            return FALSE;
                        }
                        SetDogState(dog, DOG_STATE_CALL_DOG);
                        return TRUE;
                    case 3:
                        target = GetDogTargetDog(dog);
                        if ((GetDogPairActionMask() & 8) == 0) {
                            return PickDogConditionState(dog);
                        }
                        if (!target) {
                            return FALSE;
                        }
                        SetDogState(dog, DOG_STATE_FACING_HOP);
                        return TRUE;
                    case 4:
                        target = GetDogTargetDog(dog);
                        if ((GetDogPairActionMask() & 0x10) == 0) {
                            return PickDogConditionState(dog);
                        }
                        if (!target) {
                            return FALSE;
                        }
                        dog->mEventValue = PickDogReaction(dog, target);
                        SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
                        return TRUE;
                    case 5:
                        target = GetDogTargetDog(dog);
                        if ((GetDogPairActionMask() & 0x20) == 0) {
                            return PickDogConditionState(dog);
                        }
                        if (!target) {
                            return FALSE;
                        }
                        switch (PickRandomBelow_inline(2)) {
                            case 0:
                                SetDogState(dog, DOG_STATE_STEP_CALL_START);
                                return TRUE;
                            case 1:
                                SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
                                return TRUE;
                            default:
                                return FALSE;
                        }
                        break;
                }
            } else {
                switch (PickRandomBelow_inline(6)) {
                    case 0:
                        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 7);
                        return TRUE;
                    case 1:
                        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 9);
                        return TRUE;
                    case 2:
                        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0xb);
                        return TRUE;
                    case 3:
                        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0xd);
                        return TRUE;
                    case 4:
                        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0xf);
                        return TRUE;
                    case 5:
                        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0x11);
                        return TRUE;
                }
            }
            break;
        case DOG_STATE_PAIR_PLAY_WAIT_BACK_OFF_CALL:
            reaction3 = PickDogPairReaction(dog, other);
            if (reaction3 != -1 && reaction3 != 0 && reaction3 != 1) {
                break;
            }
            return FALSE;
    }
    return FALSE;
}
