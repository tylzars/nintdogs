#include "ov003/code_0218bd5c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_ov003_0218bd5c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mUnk_8d;
    switch (v1) {
        case 2:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x393);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x38e);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x389);
                    return 1;
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(6)) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x392);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x393);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x38e);
                    return 1;
                case 5:
                    func_0203e5e8(a0, 0x388);
                    return 1;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(7)) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x388);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x395);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x389);
                    return 1;
                case 5:
                    func_0203e5e8(a0, 0x393);
                    return 1;
                case 6:
                    func_0203e5e8(a0, 0x38e);
                    return 1;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                default:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    func_0203e5e8(a0, 0x387);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x394);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x386);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x392);
                    return 1;
                case 4:
                    func_0203e5e8(a0, 0x389);
                    return 1;
            }
            break;
        case 5:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    func_0203e5e8(a0, 0x386);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x397);
                    return 1;
            }
            break;
        case 6:
            if (func_0202df7c(a0) != 0) {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(a0, 0x386);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x388);
                        return 1;
                }
            } else {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(a0, 0x387);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x388);
                        return 1;
                }
            }
            break;
        case 7:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    func_0203e5e8(a0, 0x399);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x395);
                    return 1;
            }
            break;
        case 8:
            if (func_0202df7c(a0) != 0) {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(a0, 0x395);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x39a);
                        return 1;
                }
            } else {
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_0203e5e8(a0, 0x387);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x39a);
                        return 1;
                }
            }
            break;
    }
    return 0;
}
