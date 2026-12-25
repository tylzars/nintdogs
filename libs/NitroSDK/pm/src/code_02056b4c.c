#include "code_02056b4c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_02057d5c.h"
#include "code_020142a4.h"

static inline s32 func_02056b4c_inline2(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((GetDogPairActionMask() & 1) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            func_0203e5e8(a0, 0x278);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x279);
            return 1;
        default:
            return 0;
    }
}

static inline s32 func_02056b4c_inline4(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((GetDogPairActionMask() & 0x40) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x2fd);
    return 1;
}

s32 func_02056b4c(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    struct DogObject *v9;

    v1 = func_0202774c(a0, a1);
    switch (v1) {
        case 2:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    return func_02056b4c_inline2(a0);
                case 1:
                    v9 = func_02036258(a0);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v9) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x28f);
                    return 1;
                case 2:
                    return TryStartDogPairState661_inline(a0);
                case 3:
                    return func_02056b4c_inline4(a0);
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return func_02056b4c_inline2(a0);
                case 1:
                    return TryStartDogPairState661_inline(a0);
                case 2:
                    return func_02057d5c(a0, a1, 0);
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return func_02056b4c_inline2(a0);
                case 1:
                    return TryStartDogPairState661_inline(a0);
                case 2:
                    return func_02056b4c_inline4(a0);
            }
            break;
    }
    return 0;
}
