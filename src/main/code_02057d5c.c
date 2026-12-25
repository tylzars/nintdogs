#include "main/code_02057d5c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

BOOL PickDogCondition0OtherDogState(struct DogObject *dog, struct DogObject *other, s32 extraRollRange) {
    s32 reaction;
    u16 roll2;
    s32 level2;
    u16 roll1;
    s32 level1;
    u16 roll0;
    s32 level0;
    Vec3 otherPos2;
    Vec3 otherPos1;
    Vec3 otherPos0;

    reaction = func_0202774c(dog, other);
    switch (reaction) {
        case 2:
            roll2 = PickRandomBelow_inline(extraRollRange + 2);
            switch (roll2) {
                case 0:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = func_020276f8(other);
                    func_0203e5e8(dog, 0x304);
                    return TRUE;
                case 1:
                    if (other && func_0202daec(dog) == 0) {
                        dog->mOtherDogIndex = func_020276f8(other);
                        func_0203e5e8(dog, 0x305);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    if (other) {
                        dog->mOtherDogIndex = func_020276f8(other);
                        level2 = func_020382c4(dog);
                        switch (level2) {
                            case 0:
                                func_0203e5e8(dog, 0x274);
                                return TRUE;
                            case 1:
                                func_0203e5e8(dog, 0x275);
                                return TRUE;
                            case 2:
                                func_0203e5e8(dog, 0x276);
                                return TRUE;
                            case 3:
                                func_0203e5e8(dog, 0x277);
                                return TRUE;
                        }
                    }
                    return FALSE;
                default:
                    if (!other) {
                        return FALSE;
                    }
                    func_02027658(other, &otherPos2);
                    return func_0203913c(dog, &otherPos2, func_020276f8(other));
            }
            return FALSE;
        case 1:
            roll1 = PickRandomBelow_inline(extraRollRange + 2);
            switch (roll1) {
                case 0:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = func_020276f8(other);
                    func_0203e5e8(dog, 0x304);
                    return TRUE;
                case 1:
                    if (other && func_0202daec(dog) == 0) {
                        dog->mOtherDogIndex = func_020276f8(other);
                        func_0203e5e8(dog, 0x305);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    if (other) {
                        dog->mOtherDogIndex = func_020276f8(other);
                        level1 = func_020382c4(dog);
                        switch (level1) {
                            case 0:
                                func_0203e5e8(dog, 0x274);
                                return TRUE;
                            case 1:
                                func_0203e5e8(dog, 0x275);
                                return TRUE;
                            case 2:
                                func_0203e5e8(dog, 0x276);
                                return TRUE;
                            case 3:
                                func_0203e5e8(dog, 0x277);
                                return TRUE;
                        }
                    }
                    return FALSE;
                default:
                    if (!other) {
                        return FALSE;
                    }
                    func_02027658(other, &otherPos1);
                    return func_0203913c(dog, &otherPos1, func_020276f8(other));
            }
            return FALSE;
        case 0:
            roll0 = PickRandomBelow_inline(extraRollRange + 4);
            switch (roll0) {
                case 0:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = func_020276f8(other);
                    func_0203e5e8(dog, 0x304);
                    return TRUE;
                case 1:
                    if (other && func_0202daec(dog) == 0) {
                        dog->mOtherDogIndex = func_020276f8(other);
                        func_0203e5e8(dog, 0x305);
                        return TRUE;
                    }
                    return FALSE;
                case 2:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = func_020276f8(other);
                    func_0203e5e8(dog, 0x306);
                    return TRUE;
                case 3:
                    if (!other) {
                        return FALSE;
                    }
                    dog->mOtherDogIndex = func_020276f8(other);
                    func_0203e5e8(dog, 0x307);
                    return TRUE;
                case 4:
                    if (other) {
                        dog->mOtherDogIndex = func_020276f8(other);
                        level0 = func_020382c4(dog);
                        switch (level0) {
                            case 0:
                                func_0203e5e8(dog, 0x274);
                                return TRUE;
                            case 1:
                                func_0203e5e8(dog, 0x275);
                                return TRUE;
                            case 2:
                                func_0203e5e8(dog, 0x276);
                                return TRUE;
                            case 3:
                                func_0203e5e8(dog, 0x277);
                                return TRUE;
                        }
                    }
                    return FALSE;
                default:
                    if (!other) {
                        return FALSE;
                    }
                    func_02027658(other, &otherPos0);
                    return func_0203913c(dog, &otherPos0, func_020276f8(other));
            }
            return FALSE;
    }
    return FALSE;
}
