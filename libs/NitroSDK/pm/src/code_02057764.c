#include "code_02057764.h"
#include "main/code_020208f4.h"

BOOL PickDogCondition1Or2OtherDogState(struct DogObject *dog, struct DogObject *other, s32 extraRollRange) {
    s32 reaction;
    s32 level2;
    s32 level1;
    s32 level0;
    Vec3 otherPos2;
    Vec3 otherPos1;
    Vec3 otherPos0;

    reaction = PickDogReactionAndAdjust(dog, other);
    switch (reaction) {
        case 2:
            switch (PickRandomBelow_inline(extraRollRange + 1)) {
                case 0:
                    if (other == NULL) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, 0x304);
                    return TRUE;
                case 1:
                    if (other != NULL) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        level2 = PickDogRandomLevel(dog);
                        switch (level2) {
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
                default:
                    if (other == NULL) {
                        return FALSE;
                    }
                    GetDogPos(other, &otherPos2);
                    return SetDogDodgeState(dog, &otherPos2, GetDogIndex(other));
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(extraRollRange + 2)) {
                case 0:
                    if (other == NULL) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, 0x304);
                    return TRUE;
                case 1:
                    if (other != NULL && GetDogAnimSubPose(dog) == 0) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        SetDogState(dog, 0x305);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    if (other != NULL) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        level1 = PickDogRandomLevel(dog);
                        switch (level1) {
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
                default:
                    if (other == NULL) {
                        return FALSE;
                    }
                    GetDogPos(other, &otherPos1);
                    return SetDogDodgeState(dog, &otherPos1, GetDogIndex(other));
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(extraRollRange + 3)) {
                case 0:
                    if (other == NULL) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, 0x304);
                    return TRUE;
                case 1:
                    if (other == NULL) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, 0x306);
                    return TRUE;
                case 2:
                    if (other == NULL) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = GetDogIndex(other);
                    SetDogState(dog, 0x307);
                    return TRUE;
                case 3:
                    if (other != NULL) {
                        dog->mOtherDogIndex = GetDogIndex(other);
                        level0 = PickDogRandomLevel(dog);
                        switch (level0) {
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
                default:
                    if (other == NULL) {
                        return FALSE;
                    }
                    GetDogPos(other, &otherPos0);
                    return SetDogDodgeState(dog, &otherPos0, GetDogIndex(other));
            }
            break;
    }
    return FALSE;
}
