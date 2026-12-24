#include "ov003/code_0218bd5c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0202dabc.h"
#include "code_0203de80.h"

static inline u16 func_ov003_0218bd5c_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_ov003_0218bd5c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_8d;
    switch (v1) {
        case 2:
            switch (func_ov003_0218bd5c_inline(5)) {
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
            switch (func_ov003_0218bd5c_inline(6)) {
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
            switch (func_ov003_0218bd5c_inline(7)) {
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
            switch (func_ov003_0218bd5c_inline(4)) {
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
            switch (func_ov003_0218bd5c_inline(5)) {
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
            switch (func_ov003_0218bd5c_inline(2)) {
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
                switch (func_ov003_0218bd5c_inline(2)) {
                    case 0:
                        func_0203e5e8(a0, 0x386);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x388);
                        return 1;
                }
            } else {
                switch (func_ov003_0218bd5c_inline(2)) {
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
            switch (func_ov003_0218bd5c_inline(2)) {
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
                switch (func_ov003_0218bd5c_inline(2)) {
                    case 0:
                        func_0203e5e8(a0, 0x395);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x39a);
                        return 1;
                }
            } else {
                switch (func_ov003_0218bd5c_inline(2)) {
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
