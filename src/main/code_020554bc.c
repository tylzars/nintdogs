#include "main/code_020554bc.h"
#include "main/code_020208f4.h"
#include "code_02056110.h"
#include "code_02056404.h"
#include "code_02056b4c.h"
#include "ov003/code_02172200.h"

static inline BOOL IsPairBesideAUState(s32 state) {
    if (state >= 0x295 && state <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairBesideReplyState(s32 state) {
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        return FALSE;
    }
    if (state >= 0x2a1 && state <= 0x2cc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairStepState(s32 state) {
    if (state >= 0x2cd && state <= 0x2d7) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairStepReplyState(s32 state) {
    if (state >= 0x2d9 && state <= 0x2fc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsStateGivingState770(s32 state) {
    if (IsPairBesideAUState(state) || IsPairBesideReplyState(state) || IsPairStepState(state) ||
        IsPairStepReplyState(state)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairApproachDogState(s32 state) {
    if (state >= 0x278 && state <= 0x27b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairCircleState(s32 state) {
    if (state >= 0x282 && state <= 0x284) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairHopStepOrSlipState(s32 state) {
    if (state >= 0x259 && state <= 0x25f) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogPairCircleState(struct DogObject *dog) {
    if (IsPairCircleState(dog->mState)) {
        return TRUE;
    }
    if (IsPairHopStepOrSlipState(dog->mState) && IsPairCircleState(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairCallDogState(s32 state) {
    if (state >= 0x289 && state <= 0x28a) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairFacingHopState(s32 state) {
    if (state >= 0x28f && state <= 0x290) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogStateBlockingPick(struct DogObject *dog) {
    if (IsPairApproachDogState(dog->mState)) {
        return TRUE;
    }
    if (IsDogPairCircleState(dog)) {
        return TRUE;
    }
    if (IsPairCallDogState(dog->mState)) {
        return TRUE;
    }
    if (IsPairFacingHopState(dog->mState)) {
        return TRUE;
    }
    if (IsPairBesideAUState(dog->mState)) {
        return TRUE;
    }
    if (IsPairStepState(dog->mState)) {
        return TRUE;
    }
    if (dog->mState == DOG_STATE_PAIR_PLAY_OFFER) {
        return TRUE;
    }
    return FALSE;
}

BOOL PickDogStateWithDog(struct DogObject *dog, struct DogObject *otherDog) {
    u32 bit;
    s16 choice;
    struct DogManager *manager;
    struct DogObject *target632;
    struct DogObject *target642;
    struct DogObject *target649;
    struct DogObject *target655;
    struct DogObject *target661;
    struct DogObject *target717;
    struct DogObject *target765;
    Vec3 otherPos;

    if (!otherDog) {
        return FALSE;
    }
    if (IsStateGivingState770(otherDog->mState)) {
        if (!otherDog) {
            return FALSE;
        }
        dog->mOtherDogIndex = GetDogIndex(otherDog);
        SetDogState(dog, DOG_STATE_WALK_AWAY_FROM_DOG);
        return TRUE;
    }
    if (IsDogStateBlockingPick(otherDog)) {
        return FALSE;
    }
    if (GetDogPairActionMask() != -1) {
        choice = 0;
        for (bit = 1; bit < 0x8000; bit <<= 1) {
            if ((bit & GetDogPairActionMask()) != 0) {
                choice++;
            }
        }
        choice = PickRandomBelow_inline(choice);
        for (bit = 1; bit < 0x8000; bit <<= 1) {
            if ((bit & GetDogPairActionMask()) != 0) {
                choice--;
                if (choice <= 0) {
                    switch (bit) {
                        case 1:
                            target632 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 1) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target632) {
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
                        case 2:
                            target642 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 2) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target642) {
                                return FALSE;
                            }
                            SetDogState(dog, DOG_STATE_CIRCLE);
                            return TRUE;
                        case 4:
                            target649 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 4) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target649) {
                                return FALSE;
                            }
                            SetDogState(dog, DOG_STATE_CALL_DOG);
                            return TRUE;
                        case 8:
                            target655 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 8) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target655) {
                                return FALSE;
                            }
                            SetDogState(dog, DOG_STATE_FACING_HOP);
                            return TRUE;
                        case 0x10:
                            target661 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 0x10) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target661) {
                                return FALSE;
                            }
                            dog->mEventValue = PickDogReaction(dog, target661);
                            SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
                            return TRUE;
                        case 0x20:
                            target717 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 0x20) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target717) {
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
                        case 0x40:
                            target765 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 0x40) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target765) {
                                return FALSE;
                            }
                            SetDogState(dog, DOG_STATE_PAIR_PLAY_OFFER);
                            return TRUE;
                        case 0x80:
                            if ((GetDogPairActionMask() & 0x80) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
                                return FALSE;
                            }
                            SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
                            SetDogState(dog, DOG_STATE_CHASE_RUN);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, DOG_EVENT_FLEE);
                            return TRUE;
                        case 0x100:
                            if ((GetDogPairActionMask() & 0x100) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 ||
                                (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
                                return FALSE;
                            }
                            SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
                            SetDogState(dog, DOG_STATE_CHASE_RUN_FOR_SIZE);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, DOG_EVENT_FLEE_OWN_GAIT);
                            return TRUE;
                        case 0x200:
                            if (!otherDog) {
                                return FALSE;
                            }
                            dog->mOtherDogIndex = GetDogIndex(otherDog);
                            SetDogState(dog, DOG_STATE_SIDE_HOP_AT_OTHER_DOG);
                            return TRUE;
                        case 0x400:
                            if (otherDog) {
                                dog->mOtherDogIndex = GetDogIndex(otherDog);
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
                        case 0x800:
                            if (!otherDog) {
                                return FALSE;
                            }
                            GetDogPos(otherDog, &otherPos);
                            return SetDogDodgeState(dog, &otherPos, GetDogIndex(otherDog));
                        case 0x1000:
                            if (otherDog && !GetDogAnimSubPose(dog)) {
                                dog->mOtherDogIndex = GetDogIndex(otherDog);
                                SetDogState(dog, DOG_STATE_PUSH_AT_OTHER_DOG);
                                return TRUE;
                            }
                            return FALSE;
                        case 0x2000:
                            if (!otherDog) {
                                return FALSE;
                            }
                            dog->mOtherDogIndex = GetDogIndex(otherDog);
                            SetDogState(dog, DOG_STATE_FACE_OTHER_DOG);
                            return TRUE;
                        case 0x4000:
                            if (!otherDog) {
                                return FALSE;
                            }
                            dog->mOtherDogIndex = GetDogIndex(otherDog);
                            SetDogState(dog, DOG_STATE_FACE_OTHER_DOG_BOW);
                            return TRUE;
                        default:
                            continue;
                    }
                }
            }
        }
    }
    manager = gDogManager;
    manager->mRandomSeed = manager->mRandomSeed * 0x10dcd + 1;
    switch (dog->mConditionKind) {
        case DOG_CONDITION_NORMAL:
            return PickDogCondition0PairState(dog, otherDog);
        case DOG_CONDITION_HAPPY:
            return PickDogCondition1PairState(dog, otherDog);
        case 2:
            return PickDogCondition2PairState(dog, otherDog);
        case 3:
        case DOG_CONDITION_RECOVERING:
        case DOG_CONDITION_SLEEPY:
            return PickDogCondition3To5PairState(dog, otherDog);
        default:
            return FALSE;
    }
}
