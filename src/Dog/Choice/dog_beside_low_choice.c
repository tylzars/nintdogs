#include "Dog/Choice/dog_beside_low_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Choice/dog_beside_high_choice.h"

static inline s16 IsEvent16OtherOnMinusSide(struct DogObject *dog, struct DogObject *otherDog) {
    Vec3 otherPos;

    GetDogPos(otherDog, &otherPos);
    if (MulFixedRoundedWide_inline(otherPos.x - dog->mPos.x, dog->mSideAxis.x) +
            MulFixedRoundedWide_inline(otherPos.z - dog->mPos.z, dog->mSideAxis.z) <=
        0) {
        return TRUE;
    }
    return FALSE;
}

BOOL PickDogEvent16LowState(struct DogObject *dog, struct DogObject *otherDog) {
    switch (GetDogAnimSubPose(dog)) {
        case 1:
        case 2:
        case 3:
            if (!IsEvent16OtherOnMinusSide(dog, otherDog)) {
                SetDogState(dog, DOG_STATE_BESIDE_REPLY_RES_RIGHT_C);
            } else {
                SetDogState(dog, DOG_STATE_BESIDE_REPLY_RES_LEFT_C);
            }
            return TRUE;
        case 4:
        case 5:
        case 6:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_START);
            return TRUE;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_LEFT_A);
            return TRUE;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_RIGHT_A);
            return TRUE;
        case 0:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    if (!IsEvent16OtherOnMinusSide(dog, otherDog)) {
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_RIGHT);
                    } else {
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_LEFT);
                    }
                    return TRUE;
                case 1:
                    if (!IsEvent16OtherOnMinusSide(dog, otherDog)) {
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_RES_RIGHT_B);
                    } else {
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_RES_LEFT_B);
                    }
                    return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL PickDogEvent16State(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;

    target = GetDogTargetDog(dog);
    if (target == NULL) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog)) {
        dog->mEventValue = 1;
        return PickDogEvent16LowState(dog, target);
    }
    reaction = PickDogReaction(dog, target);
    switch (reaction) {
        case 2:
        case 1:
            dog->mEventValue = reaction;
            return PickDogEvent16HighState(dog, target);
        case 0:
            dog->mEventValue = reaction;
            return PickDogEvent16LowState(dog, target);
        default:
            return FALSE;
    }
}

BOOL PickDogBesideAUNextAt250(struct DogObject *dog, struct DogObject *otherDog, s32 fallbackState) {
    BOOL isOtherHighReaction;
    s32 highPairReaction;
    s32 pairReaction;

    if (PickDogReaction(otherDog, dog) >= 1 && !IsDogKindReplaced(otherDog)) {
        isOtherHighReaction = TRUE;
    } else {
        isOtherHighReaction = FALSE;
    }
    if (isOtherHighReaction) {
        highPairReaction = PickDogPairReaction(dog, otherDog);
        switch (highPairReaction) {
            case -1:
            case 1:
                return FALSE;
            case 0:
                SetDogState(dog, fallbackState);
                return TRUE;
        }
    } else {
        pairReaction = PickDogPairReaction(dog, otherDog);
        switch (pairReaction) {
            case 1:
                switch (fallbackState) {
                    case 0x29a:
                        SetDogState(dog, DOG_STATE_BESIDE_AU_END);
                        return TRUE;
                    case 0x29b:
                        SetDogState(dog, DOG_STATE_BESIDE_AU_END_MIDWAY);
                        return TRUE;
                    case 0x29c:
                        SetDogState(dog, DOG_STATE_BESIDE_WAIT);
                        return TRUE;
                }
                break;
            case -1:
            case 0:
                SetDogState(dog, fallbackState);
                return TRUE;
        }
    }
    return FALSE;
}
