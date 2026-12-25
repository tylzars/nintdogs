#include "ov003/code_0218bd5c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

BOOL PickDogCurrentKindState(struct DogObject *dog) {
    s32 currentKind;

    currentKind = dog->mCurrentKind;
    switch (currentKind) {
        case 2:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    func_0203e5e8(dog, 0x387);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x394);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x393);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x38e);
                    return TRUE;
                case 4:
                    func_0203e5e8(dog, 0x389);
                    return TRUE;
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(6)) {
                case 0:
                    func_0203e5e8(dog, 0x387);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x394);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x392);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x393);
                    return TRUE;
                case 4:
                    func_0203e5e8(dog, 0x38e);
                    return TRUE;
                case 5:
                    func_0203e5e8(dog, 0x388);
                    return TRUE;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(7)) {
                case 0:
                    func_0203e5e8(dog, 0x387);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x394);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x388);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x395);
                    return TRUE;
                case 4:
                    func_0203e5e8(dog, 0x389);
                    return TRUE;
                case 5:
                    func_0203e5e8(dog, 0x393);
                    return TRUE;
                case 6:
                    func_0203e5e8(dog, 0x38e);
                    return TRUE;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                default:
                    func_0203e5e8(dog, 0x387);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x394);
                    return TRUE;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    func_0203e5e8(dog, 0x387);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x394);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x386);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x392);
                    return TRUE;
                case 4:
                    func_0203e5e8(dog, 0x389);
                    return TRUE;
            }
            break;
        case 5:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    func_0203e5e8(dog, 0x386);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x397);
                    return TRUE;
            }
            break;
        case 6:
            if (func_0202df7c(dog) != 0) {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(dog, 0x386);
                        return TRUE;
                    case 1:
                        func_0203e5e8(dog, 0x388);
                        return TRUE;
                }
            } else {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(dog, 0x387);
                        return TRUE;
                    case 1:
                        func_0203e5e8(dog, 0x388);
                        return TRUE;
                }
            }
            break;
        case 7:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    func_0203e5e8(dog, 0x399);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x395);
                    return TRUE;
            }
            break;
        case 8:
            if (func_0202df7c(dog) != 0) {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(dog, 0x395);
                        return TRUE;
                    case 1:
                        func_0203e5e8(dog, 0x39a);
                        return TRUE;
                }
            } else {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(dog, 0x387);
                        return TRUE;
                    case 1:
                        func_0203e5e8(dog, 0x39a);
                        return TRUE;
                }
            }
            break;
    }
    return FALSE;
}
