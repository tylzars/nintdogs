#include "main/code_0204f168.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

BOOL TryStartDogPairPlay(struct DogObject *dog, struct DogObject *other) {
    s32 otherState;
    s32 reaction;
    s32 reaction2;
    struct DogObject *oteOther;
    struct DogObject *circleOther;
    struct DogObject *gestureOther;
    struct DogObject *facingOther;
    struct DogObject *walkOther;
    struct DogObject *lastOther;
    s32 reaction3;

    otherState = other->mState;
    switch (otherState) {
        default:
            reaction = func_02027700(dog, other);
            if (reaction != -1 && reaction != 0 && reaction != 1) {
                break;
            }
            func_02035fd8(dog);
            if (!other) {
                return FALSE;
            }
            dog->mOtherDogIndex = func_020276f8(other);
            func_0203e5e8(dog, 0x302);
            return TRUE;
        case 0x2fe:
            return FALSE;
        case 0x2ff:
            reaction2 = func_02027700(dog, other);
            if (reaction2 != -1 && reaction2 != 0) {
                if (reaction2 != 1) {
                    break;
                }
                switch (PickRandomBelow_inline(6)) {
                    case 0:
                        oteOther = func_02036258(dog);
                        if ((GetDogPairActionMask() & 1) == 0) {
                            return func_0202fa5c(dog);
                        }
                        if (!oteOther) {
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
                        break;
                    case 1:
                        circleOther = func_02036258(dog);
                        if ((GetDogPairActionMask() & 2) == 0) {
                            return func_0202fa5c(dog);
                        }
                        if (!circleOther) {
                            return FALSE;
                        }
                        func_0203e5e8(dog, 0x282);
                        return TRUE;
                    case 2:
                        gestureOther = func_02036258(dog);
                        if ((GetDogPairActionMask() & 4) == 0) {
                            return func_0202fa5c(dog);
                        }
                        if (!gestureOther) {
                            return FALSE;
                        }
                        func_0203e5e8(dog, 0x289);
                        return TRUE;
                    case 3:
                        facingOther = func_02036258(dog);
                        if ((GetDogPairActionMask() & 8) == 0) {
                            return func_0202fa5c(dog);
                        }
                        if (!facingOther) {
                            return FALSE;
                        }
                        func_0203e5e8(dog, 0x28f);
                        return TRUE;
                    case 4:
                        walkOther = func_02036258(dog);
                        if ((GetDogPairActionMask() & 0x10) == 0) {
                            return func_0202fa5c(dog);
                        }
                        if (!walkOther) {
                            return FALSE;
                        }
                        dog->mEventValue = func_02027884(dog, walkOther);
                        func_0203e5e8(dog, 0x295);
                        return TRUE;
                    case 5:
                        lastOther = func_02036258(dog);
                        if ((GetDogPairActionMask() & 0x20) == 0) {
                            return func_0202fa5c(dog);
                        }
                        if (!lastOther) {
                            return FALSE;
                        }
                        switch (PickRandomBelow_inline(2)) {
                            case 0:
                                func_0203e5e8(dog, 0x2cd);
                                return TRUE;
                            case 1:
                                func_0203e5e8(dog, 0x2ce);
                                return TRUE;
                            default:
                                return FALSE;
                        }
                        break;
                }
            } else {
                switch (PickRandomBelow_inline(6)) {
                    case 0:
                        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 7);
                        return TRUE;
                    case 1:
                        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 9);
                        return TRUE;
                    case 2:
                        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0xb);
                        return TRUE;
                    case 3:
                        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0xd);
                        return TRUE;
                    case 4:
                        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0xf);
                        return TRUE;
                    case 5:
                        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(other, 0x11);
                        return TRUE;
                }
            }
            break;
        case 0x300:
            reaction3 = func_02027700(dog, other);
            if (reaction3 != -1 && reaction3 != 0 && reaction3 != 1) {
                break;
            }
            return FALSE;
    }
    return FALSE;
}
