#include "code_0204e4c4.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

BOOL StartRandomDogChase(struct DogObject *dog) {
    switch (PickDogRandomLevel(dog)) {
        case 0:
            SetDogState(dog, DOG_STATE_CHASE_WALK);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_CHASE_TROT);
            return TRUE;
        case 2:
            SetDogState(dog, DOG_STATE_CHASE_RUN);
            return TRUE;
        case 3:
            SetDogState(dog, DOG_STATE_CHASE_RUN_FOR_SIZE);
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL StartDogChaseRun(struct DogObject *dog) {
    SetDogState(dog, DOG_STATE_CHASE_RUN);
    return TRUE;
}

BOOL StartDogChaseRunForSize(struct DogObject *dog) {
    SetDogState(dog, DOG_STATE_CHASE_RUN_FOR_SIZE);
    return TRUE;
}

BOOL StartDogFleeRun(struct DogObject *dog) {
    SetDogState(dog, DOG_STATE_FLEE_RUN);
    return TRUE;
}

BOOL StartDogFleeRunForSize(struct DogObject *dog) {
    SetDogState(dog, DOG_STATE_FLEE_RUN_FOR_SIZE);
    return TRUE;
}

BOOL TryStartDogChase(struct DogObject *dog, struct DogObject *other) {
    return TryStartDogPairChase_inline(dog, other);
}

static inline BOOL TryStartDogWatchOtherDog_inline(struct DogObject *dog, struct DogObject *other) {
    FinishDogTarget(dog);
    if (!TryStopDogRun(dog) && other != NULL) {
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, DOG_STATE_WATCH_OTHER_DOG);
        return TRUE;
    }
    return FALSE;
}

BOOL TryEndDogChase(struct DogObject *dog, s32 chaseKind) {
    u32 frames;
    struct DogObject *other;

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
                return TryStartDogStepCallOrHop(dog);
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
