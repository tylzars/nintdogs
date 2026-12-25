#include "main/code_020554bc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02056110.h"
#include "code_02056404.h"
#include "code_02056b4c.h"
#include "code_020142a4.h"

static inline BOOL IsPairState661To665(s32 state) {
    if (state >= 0x295 && state <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState673To716(s32 state) {
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        return FALSE;
    }
    if (state >= 0x2a1 && state <= 0x2cc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState717To727(s32 state) {
    if (state >= 0x2cd && state <= 0x2d7) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState729To764(s32 state) {
    if (state >= 0x2d9 && state <= 0x2fc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsStateGivingState770(s32 state) {
    if (IsPairState661To665(state) || IsPairState673To716(state) || IsPairState717To727(state) ||
        IsPairState729To764(state)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState632To635(s32 state) {
    if (state >= 0x278 && state <= 0x27b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState642To644(s32 state) {
    if (state >= 0x282 && state <= 0x284) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState601To607(s32 state) {
    if (state >= 0x259 && state <= 0x25f) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogPairState642To644(struct DogObject *dog) {
    if (IsPairState642To644(dog->mState)) {
        return TRUE;
    }
    if (IsPairState601To607(dog->mState) && IsPairState642To644(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState649To650(s32 state) {
    if (state >= 0x289 && state <= 0x28a) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsPairState655To656(s32 state) {
    if (state >= 0x28f && state <= 0x290) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogStateBlockingPick(struct DogObject *dog) {
    if (IsPairState632To635(dog->mState)) {
        return TRUE;
    }
    if (IsDogPairState642To644(dog)) {
        return TRUE;
    }
    if (IsPairState649To650(dog->mState)) {
        return TRUE;
    }
    if (IsPairState655To656(dog->mState)) {
        return TRUE;
    }
    if (IsPairState661To665(dog->mState)) {
        return TRUE;
    }
    if (IsPairState717To727(dog->mState)) {
        return TRUE;
    }
    if (dog->mState == 0x2fd) {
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
        SetDogState(dog, 0x302);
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
                                    SetDogState(dog, 0x278);
                                    return TRUE;
                                case 1:
                                    SetDogState(dog, 0x279);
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
                            SetDogState(dog, 0x282);
                            return TRUE;
                        case 4:
                            target649 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 4) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target649) {
                                return FALSE;
                            }
                            SetDogState(dog, 0x289);
                            return TRUE;
                        case 8:
                            target655 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 8) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target655) {
                                return FALSE;
                            }
                            SetDogState(dog, 0x28f);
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
                            SetDogState(dog, 0x295);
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
                                    SetDogState(dog, 0x2cd);
                                    return TRUE;
                                case 1:
                                    SetDogState(dog, 0x2ce);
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
                            SetDogState(dog, 0x2fd);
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
                            SetDogState(dog, 0x26e);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x17);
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
                            SetDogState(dog, 0x26f);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x18);
                            return TRUE;
                        case 0x200:
                            if (!otherDog) {
                                return FALSE;
                            }
                            dog->mOtherDogIndex = GetDogIndex(otherDog);
                            SetDogState(dog, 0x304);
                            return TRUE;
                        case 0x400:
                            if (otherDog) {
                                dog->mOtherDogIndex = GetDogIndex(otherDog);
                                switch (PickDogRandomLevel(dog)) {
                                    case 0:
                                        SetDogState(dog, 0x274);
                                        return TRUE;
                                    case 1:
                                        SetDogState(dog, 0x275);
                                        return TRUE;
                                    case 2:
                                        SetDogState(dog, 0x276);
                                        return TRUE;
                                    case 3:
                                        SetDogState(dog, 0x277);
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
                                SetDogState(dog, 0x305);
                                return TRUE;
                            }
                            return FALSE;
                        case 0x2000:
                            if (!otherDog) {
                                return FALSE;
                            }
                            dog->mOtherDogIndex = GetDogIndex(otherDog);
                            SetDogState(dog, 0x306);
                            return TRUE;
                        case 0x4000:
                            if (!otherDog) {
                                return FALSE;
                            }
                            dog->mOtherDogIndex = GetDogIndex(otherDog);
                            SetDogState(dog, 0x307);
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
        case 0:
            return PickDogCondition0PairState(dog, otherDog);
        case 1:
            return PickDogCondition1PairState(dog, otherDog);
        case 2:
            return PickDogCondition2PairState(dog, otherDog);
        case 3:
        case 4:
        case 5:
            return PickDogCondition3To5PairState(dog, otherDog);
        default:
            return FALSE;
    }
}
