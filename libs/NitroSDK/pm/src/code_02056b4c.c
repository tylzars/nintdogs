#include "code_02056b4c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_02057d5c.h"
#include "code_020142a4.h"

static inline BOOL PickCondition0State632(struct DogObject *dog) {
    struct DogObject *target;

    target = func_02036258(dog);
    if ((GetDogPairActionMask() & 1) == 0) {
        return func_0202fa5c(dog);
    }
    if (!target) {
        return FALSE;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            func_0203e5e8(dog, 0x278);
            return TRUE;
        case 1:
            func_0203e5e8(dog, 0x279);
            return TRUE;
        default:
            return FALSE;
    }
}

static inline BOOL SetCondition0State765(struct DogObject *dog) {
    struct DogObject *target;

    target = func_02036258(dog);
    if ((GetDogPairActionMask() & 0x40) == 0) {
        return func_0202fa5c(dog);
    }
    if (!target) {
        return FALSE;
    }
    func_0203e5e8(dog, 0x2fd);
    return TRUE;
}

BOOL PickDogCondition0PairState(struct DogObject *dog, struct DogObject *other) {
    s32 reaction;
    struct DogObject *target;

    reaction = func_0202774c(dog, other);
    switch (reaction) {
        case 2:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    return PickCondition0State632(dog);
                case 1:
                    target = func_02036258(dog);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return func_0202fa5c(dog);
                    }
                    if (!target) {
                        return FALSE;
                    }
                    func_0203e5e8(dog, 0x28f);
                    return TRUE;
                case 2:
                    return TryStartDogPairState661_inline(dog);
                case 3:
                    return SetCondition0State765(dog);
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return PickCondition0State632(dog);
                case 1:
                    return TryStartDogPairState661_inline(dog);
                case 2:
                    return PickDogCondition0OtherDogState(dog, other, 0);
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return PickCondition0State632(dog);
                case 1:
                    return TryStartDogPairState661_inline(dog);
                case 2:
                    return SetCondition0State765(dog);
            }
            break;
    }
    return FALSE;
}
