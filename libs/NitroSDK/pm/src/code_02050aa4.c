#include "code_02050aa4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02050fb8.h"
#include "code_020142a4.h"

static inline s16 IsEvent16OtherOnMinusSide(struct DogObject *dog, struct DogObject *otherDog) {
    Vec3 otherPos;

    GetDogPos(otherDog, &otherPos);
    if (MulFixedRoundedWide_inline(otherPos.x - dog->mPos.x, dog->mSideAxis.x) +
            MulFixedRoundedWide_inline(otherPos.z - dog->mPos.z, dog->mSideAxis.z) <=
        0) {
        return 1;
    }
    return 0;
}

BOOL PickDogEvent16LowState(struct DogObject *dog, struct DogObject *otherDog) {
    switch (GetDogAnimSubPose(dog)) {
        case 1:
        case 2:
        case 3:
            if (IsEvent16OtherOnMinusSide(dog, otherDog) == 0) {
                SetDogState(dog, 0x2b0);
            } else {
                SetDogState(dog, 0x2af);
            }
            return TRUE;
        case 4:
        case 5:
        case 6:
            SetDogState(dog, 0x2b9);
            return TRUE;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            SetDogState(dog, 0x2c3);
            return TRUE;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            SetDogState(dog, 0x2c8);
            return TRUE;
        case 0:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    if (IsEvent16OtherOnMinusSide(dog, otherDog) == 0) {
                        SetDogState(dog, 0x2a8);
                    } else {
                        SetDogState(dog, 0x2a7);
                    }
                    return TRUE;
                case 1:
                    if (IsEvent16OtherOnMinusSide(dog, otherDog) == 0) {
                        SetDogState(dog, 0x2a6);
                    } else {
                        SetDogState(dog, 0x2a5);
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
    if (!target) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog) != 0) {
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

BOOL PickDogState662To665At250(struct DogObject *dog, struct DogObject *otherDog, s32 fallbackState) {
    BOOL isOtherHighReaction;
    s32 highPairReaction;
    s32 pairReaction;

    if (PickDogReaction(otherDog, dog) >= 1 && IsDogKindReplaced(otherDog) == 0) {
        isOtherHighReaction = TRUE;
    } else {
        isOtherHighReaction = FALSE;
    }
    if (isOtherHighReaction != 0) {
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
                        SetDogState(dog, 0x29e);
                        return TRUE;
                    case 0x29b:
                        SetDogState(dog, 0x29f);
                        return TRUE;
                    case 0x29c:
                        SetDogState(dog, 0x2a0);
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
