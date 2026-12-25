#include "code_02052e30.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

s32 func_02053154(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (a0->mStateFrames > 0xc8) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (func_0203535c(v1) != 0) {
        v2 = func_02027700(a0, v1);
        switch (v2) {
            case 1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        return func_0205146c_inline2(a0);
                    case 1:
                        return TryStartDogPairState623_inline(a0, v1);
                }
                break;
            case 0:
                func_02035fd8(a0);
                return func_0202fa5c(a0);
            case -1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                        RequestDogEvent(v1, 0x11);
                        return 1;
                    case 1:
                        return TryStartDogPairState627_inline(a0, v1);
                }
                break;
        }
    }
    return 0;
}

s32 func_020530ec(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((GetDogPairActionMask() & 4) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x289);
    return 1;
}

s32 func_02052e30(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    u16 v5;
    s32 v7;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202daec(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        func_0203e5e8(a0, 0x28c);
        return 1;
    }
    v2 = func_02027884(a0, v1);
    switch (v2) {
        case 2:
            v5 = PickRandomBelow_inline(2);
            switch (v5) {
                case 0:
                    func_0203e5e8(a0, 0x28d);
                    return 1;
                case 1:
                    return TryStartDogPairState655_inline(a0);
            }
            break;
        case 1:
            v7 = func_020276f8(v1);
            if (func_0204c448_inline3(a0, v7) != 0) {
                func_0203e5e8(a0, 0x28b);
                return 1;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return 0;
            }
            func_0203e5e8(a0, 0x28c);
            return 1;
        case 0:
            func_0203e5e8(a0, 0x28e);
            return 1;
    }
    return 0;
}
