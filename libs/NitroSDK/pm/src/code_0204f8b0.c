#include "code_0204f8b0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020142a4.h"

BOOL PickDogEvent17State(struct DogObject *dog) {
    struct DogObject *target;
    u16 roll;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return FALSE;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x2cd);
            return TRUE;
        case 1:
            SetDogState(dog, 0x2ce);
            return TRUE;
        default:
            return FALSE;
    }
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
                    SetDogState(dog, 0x2da);
                    return TRUE;
                case 1:
                case 2:
                case 3:
                    SetDogState(dog, 0x2dc);
                    return TRUE;
                case 4:
                case 5:
                case 6:
                    SetDogState(dog, 0x2de);
                    return TRUE;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    SetDogState(dog, 0x2e0);
                    return TRUE;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    SetDogState(dog, 0x2e2);
                    return TRUE;
            }
            break;
        case 1:
        case 6:
            switch (GetDogAnimSubPose(dog)) {
                case 0:
                    SetDogState(dog, 0x2d9);
                    return TRUE;
                case 1:
                case 2:
                case 3:
                    SetDogState(dog, 0x2db);
                    return TRUE;
                case 4:
                case 5:
                case 6:
                    SetDogState(dog, 0x2dd);
                    return TRUE;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    SetDogState(dog, 0x2df);
                    return TRUE;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    SetDogState(dog, 0x2e1);
                    return TRUE;
            }
            break;
    }
    SetDogState(dog, 0x2e5);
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
    if (!target) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog)) {
        if (!IsEvent18SelfOnMinusSide(dog, target)) {
            SetDogState(dog, 0x2e5);
            return TRUE;
        }
        SetDogState(dog, 0x2e4);
        return TRUE;
    }
    switch (PickDogReaction(dog, target)) {
        case 1:
        case 2:
            if (!IsEvent18SelfOnMinusSide(dog, target)) {
                SetDogState(dog, 0x2e5);
                return TRUE;
            }
            SetDogState(dog, 0x2e4);
            return TRUE;
        case 0:
            return PickDogEvent18SectorState(dog, target);
        default:
            return FALSE;
    }
}

BOOL PickDogState718To727Next(struct DogObject *dog) {
    u16 roll;
    struct DogObject *target;
    u16 againRoll;
    roll = PickRandomBelow_inline(0xa);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x2cf);
            return TRUE;
        case 1:
            SetDogState(dog, 0x2d0);
            return TRUE;
        case 2:
            SetDogState(dog, 0x2d1);
            return TRUE;
        case 3:
            SetDogState(dog, 0x2d2);
            return TRUE;
        case 4:
            SetDogState(dog, 0x2d3);
            return TRUE;
        case 5:
            SetDogState(dog, 0x2d4);
            return TRUE;
        case 6:
            SetDogState(dog, 0x2d6);
            return TRUE;
        case 7:
            SetDogState(dog, 0x2d7);
            return TRUE;
        default:
            target = GetDogTargetDog(dog);
            if ((GetDogPairActionMask() & 0x20) == 0) {
                return PickDogConditionState(dog);
            }
            if (!target) {
                return FALSE;
            }
            againRoll = PickRandomBelow_inline(2);
            switch (againRoll) {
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
    }
}

BOOL SetDogEvent19State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x40) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return FALSE;
    }
    SetDogState(dog, 0x2fd);
    return TRUE;
}
