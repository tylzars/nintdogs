#include "ov003/code_0218b5b8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218bd5c.h"

static inline BOOL PickDogCondition4Or5State(struct DogObject *dog) {
    if (func_0202dfe4(dog) == 0) {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                func_0203e5e8(dog, 0x38c);
                return TRUE;
            case 1:
                func_0203e5e8(dog, 0x38b);
                return TRUE;
        }
    } else {
        return PickDogCurrentKindState(dog);
    }
    return FALSE;
}

BOOL PickDogRandomState(struct DogObject *dog) {
    s32 mode;

    mode = data_02159e7c->mUnk_00;
    if (mode == 1 || mode == 4) {
        switch (PickRandomBelow_inline(2)) {
            case 0:
                func_0203e5e8(dog, 0x387);
                return TRUE;
            case 1:
                func_0203e5e8(dog, 0x394);
                return TRUE;
        }
    }
    switch (dog->mConditionKind) {
        case 0:
            return PickDogCurrentKindState(dog);
        case 1:
            if (func_0202dfe4(dog) == 0) {
                switch (PickRandomBelow_inline(4)) {
                    case 0:
                        func_0203e5e8(dog, 0x388);
                        return TRUE;
                    case 1:
                        func_0203e5e8(dog, 0x398);
                        return TRUE;
                    case 2:
                        func_0203e5e8(dog, 0x393);
                        return TRUE;
                    case 3:
                        func_0203e5e8(dog, 0x38e);
                        return TRUE;
                }
            } else {
                return PickDogCurrentKindState(dog);
            }
            return FALSE;
        case 2:
            if (func_0202dfe4(dog) == 0) {
                switch (PickRandomBelow_inline(3)) {
                    case 0:
                        func_0203e5e8(dog, 0x392);
                        return TRUE;
                    case 1:
                        func_0203e5e8(dog, 0x38d);
                        return TRUE;
                    case 2:
                        func_0203e5e8(dog, 0x396);
                        return TRUE;
                }
            } else {
                return PickDogCurrentKindState(dog);
            }
            return FALSE;
        case 3:
            if (func_0202dfe4(dog) == 0) {
                func_0203e5e8(dog, 0x38c);
                return TRUE;
            }
            return PickDogCurrentKindState(dog);
        case 4:
            return PickDogCondition4Or5State(dog);
        case 5:
            return PickDogCondition4Or5State(dog);
    }
    return FALSE;
}

BOOL PickDogCondition0State(struct DogObject *dog) {
    switch (dog->mUnk_8e) {
        case 2:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    func_0203e5e8(dog, 0x369);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x361);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x363);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x36d);
                    return TRUE;
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    func_0203e5e8(dog, 0x369);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x361);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x363);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x360);
                    return TRUE;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    func_0203e5e8(dog, 0x369);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x361);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x366);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x36e);
                    return TRUE;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    func_0203e5e8(dog, 0x369);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x361);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x366);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x36f);
                    return TRUE;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    func_0203e5e8(dog, 0x369);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x361);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x363);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x360);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
