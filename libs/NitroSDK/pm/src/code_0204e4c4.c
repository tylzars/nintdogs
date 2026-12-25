#include "code_0204e4c4.h"
#include "main/code_020208f4.h"

BOOL StartRandomDogChase(struct DogObject *dog) {
    s32 level;

    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, 0x26c);
            return TRUE;
        case 1:
            SetDogState(dog, 0x26d);
            return TRUE;
        case 2:
            SetDogState(dog, 0x26e);
            return TRUE;
        case 3:
            SetDogState(dog, 0x26f);
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL StartDogChaseRun(struct DogObject *dog) {
    SetDogState(dog, 0x26e);
    return TRUE;
}

BOOL StartDogChaseRunForSize(struct DogObject *dog) {
    SetDogState(dog, 0x26f);
    return TRUE;
}

BOOL StartDogFleeRun(struct DogObject *dog) {
    SetDogState(dog, 0x272);
    return TRUE;
}

BOOL StartDogFleeRunForSize(struct DogObject *dog) {
    SetDogState(dog, 0x273);
    return TRUE;
}

BOOL TryStartDogChase(struct DogObject *dog, struct DogObject *other) {
    if ((GetDogPairActionMask() & 0x100) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (other->mConditionKind - 4) & 0xff) <= 1) {
        return FALSE;
    }
    SetDogTarget(dog, (s16) (s32) other->mDogIndex);
    SetDogState(dog, 0x26f);
    SetDogTarget(other, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(other, 0x18);
    return TRUE;
}

static inline BOOL TryStartDogWatchOtherDog_inline(struct DogObject *dog, struct DogObject *other) {
    FinishDogTarget(dog);
    if (!TryStopDogRun(dog) && other != NULL) {
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, 0x303);
        return TRUE;
    }
    return FALSE;
}

BOOL TryEndDogChase(struct DogObject *dog, s32 chaseKind) {
    u32 frames;
    struct DogObject *other;
    struct DogObject *otherDog;

    other = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0x1f4) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (other == NULL) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    if (frames == 0x1f4) {
        if (chaseKind <= 2) {
            return TryStartDogWatchOtherDog_inline(dog, other);
        }
        switch (PickDogPairReaction(dog, other)) {
            case 1:
                otherDog = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 0x20) == 0) {
                    return PickDogConditionState(dog);
                }
                if (otherDog == NULL) {
                    return FALSE;
                }
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogState(dog, 0x2cd);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x2ce);
                        return TRUE;
                    default:
                        return FALSE;
                }
            case 0:
                return TryStartDogWatchOtherDog_inline(dog, other);
            case -1:
                SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                RequestDogEvent(other, 0x11);
                return TRUE;
            default:
                return FALSE;
        }
    }
    return FALSE;
}
