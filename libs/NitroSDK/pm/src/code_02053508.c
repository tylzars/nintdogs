#include "code_02053508.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020541ac.h"
#include "code_02054b30.h"
#include "code_020142a4.h"

BOOL PickDogState632To633Next(struct DogObject *dog) {
    u32 frames;
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0x320) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (!target) {
        FinishDogTarget(dog);
        return SetDogState599(dog);
    }
    if (frames == 0xb4) {
        return PickDogState632To633At180(dog, target);
    }
    if (frames == 0xfa) {
        return PickDogState632To633At250(dog, target);
    }
    if (frames != 0x320) {
        return FALSE;
    }
    return PickDogState632To633At800(dog, target);
}

BOOL PickDogState634Next(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;

    target = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0xc8) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (!target) {
        FinishDogTarget(dog);
        return SetDogState599(dog);
    }
    if (IsDogAnimAtEnd(target) != 0) {
        reaction = PickDogPairReaction(dog, target);
        switch (reaction) {
            case 1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        return TryStartDogPairState623_inline(dog, target);
                    case 1:
                        return PickState656State717Or718(dog);
                }
                break;
            case -1:
            case 0:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(target, 0x11);
                        return TRUE;
                    case 1:
                        return TryStartDogPairState627_inline(dog, target);
                }
                break;
        }
    }
    return FALSE;
}

BOOL SetDogEvent9State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 2) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return FALSE;
    }
    SetDogState(dog, 0x282);
    return TRUE;
}

BOOL PickDogEvent10State(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;
    s32 targetIndex;
    s32 secondReaction;

    target = GetDogTargetDog(dog);
    if (!target) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog) != 0) {
        SetDogState(dog, 0x286);
        return TRUE;
    }
    reaction = PickDogReaction(dog, target);
    switch (reaction) {
        case 2:
            SetDogState(dog, 0x287);
            return TRUE;
        case 1:
            targetIndex = GetDogIndex(target);
            if (IsDogChasing_inline(dog, targetIndex) != 0) {
                SetDogState(dog, 0x285);
                return TRUE;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return FALSE;
            }
            SetDogState(dog, 0x286);
            return TRUE;
        case 0:
            secondReaction = PickDogReaction(dog, target);
            switch (secondReaction) {
                case 1:
                case 2:
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, 0x1c);
                    break;
                case 0:
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, 0x1d);
                    break;
            }
            SetDogState(dog, 0x288);
            return TRUE;
    }
    return FALSE;
}

BOOL PickDogState642Next(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 reaction;
    s32 reaction647;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
                case 1:
                    return PickState656State717Or718(dog);
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x11);
                            return TRUE;
                        case 1:
                            return TryStartDogPairState627_inline(dog, otherDog);
                    }
                    break;
            }
            break;
        case 0x287:
            reaction647 = PickDogPairReaction(dog, otherDog);
            switch (reaction647) {
                case 1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            return TryStartDogPairState649_inline(dog);
                        case 1:
                            return TryStartDogPairState655_inline(dog);
                        case 2:
                            return PickState656State717Or718(dog);
                        case 3:
                            if ((GetDogPairActionMask() & 0x80) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
                                return FALSE;
                            }
                            SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
                            SetDogState(dog, 0x26e);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x17);
                            return TRUE;
                    }
                    break;
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0x11);
                    return TRUE;
            }
            break;
        case 0x288:
            return FALSE;
    }
    return FALSE;
}
