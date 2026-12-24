#include "ov003/code_0218b5b8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201f014.h"
#include "code_0202dabc.h"
#include "code_0203de80.h"
#include "ov003/code_0218bd5c.h"

static inline u16 func_ov003_0218b960_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_ov003_0218b960_inline2(struct Unk0200cf88 *a0) {
    if (func_0202dfe4(a0) == 0) {
        switch (func_ov003_0218b960_inline(2)) {
            case 0:
                func_0203e5e8(a0, 0x38c);
                return 1;
            case 1:
                func_0203e5e8(a0, 0x38b);
                return 1;
        }
    } else {
        return func_ov003_0218bd5c(a0);
    }
    return 0;
}

s32 func_ov003_0218b960(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        switch (func_ov003_0218b960_inline(2)) {
            case 0:
                func_0203e5e8(a0, 0x387);
                return 1;
            case 1:
                func_0203e5e8(a0, 0x394);
                return 1;
        }
    }
    switch (a0->mUnk_8b) {
        case 0:
            return func_ov003_0218bd5c(a0);
        case 1:
            if (func_0202dfe4(a0) == 0) {
                switch (func_ov003_0218b960_inline(4)) {
                    case 0:
                        func_0203e5e8(a0, 0x388);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x398);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x393);
                        return 1;
                    case 3:
                        func_0203e5e8(a0, 0x38e);
                        return 1;
                }
            } else {
                return func_ov003_0218bd5c(a0);
            }
            return 0;
        case 2:
            if (func_0202dfe4(a0) == 0) {
                switch (func_ov003_0218b960_inline(3)) {
                    case 0:
                        func_0203e5e8(a0, 0x392);
                        return 1;
                    case 1:
                        func_0203e5e8(a0, 0x38d);
                        return 1;
                    case 2:
                        func_0203e5e8(a0, 0x396);
                        return 1;
                }
            } else {
                return func_ov003_0218bd5c(a0);
            }
            return 0;
        case 3:
            if (func_0202dfe4(a0) == 0) {
                func_0203e5e8(a0, 0x38c);
                return 1;
            }
            return func_ov003_0218bd5c(a0);
        case 4:
            return func_ov003_0218b960_inline2(a0);
        case 5:
            return func_ov003_0218b960_inline2(a0);
    }
    return 0;
}

s32 func_ov003_0218b5b8(struct Unk0200cf88 *a0) {
    switch (a0->mUnk_8e) {
        case 2:
            switch (func_ov003_0218b960_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x36d);
                    return 1;
            }
            break;
        case 0:
            switch (func_ov003_0218b960_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x360);
                    return 1;
            }
            break;
        case 3:
            switch (func_ov003_0218b960_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x366);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x36e);
                    return 1;
            }
            break;
        case 4:
            switch (func_ov003_0218b960_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x366);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x36f);
                    return 1;
            }
            break;
        case 1:
            switch (func_ov003_0218b960_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x369);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x361);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x363);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x360);
                    return 1;
            }
            break;
    }
    return 0;
}
