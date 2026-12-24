#include "code_0204f8b0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020142a4.h"

s32 func_0204ff68(struct DogObject *a0) {
    struct DogObject *v1;
    struct DogManager *v2;
    s32 v3;
    u16 v4;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    v2 = gDogManager;
    v3 = v2->mRandomSeed * 0x10dcd + 1;
    v2->mRandomSeed = v3;
    v4 = (u32) (v3 << 0x10) >> 0x1f;
    switch (v4) {
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return 1;
        default:
            return 0;
    }
}

s32 func_0204fd10(struct DogObject *a0, struct DogObject *a1) {
    Vec3 b0;

    func_02027644(a1, &b0);
    VEC_Subtract(&b0, &a0->mPos, &b0);
    switch (func_02009c1c(&b0, &a0->mFrontAxis, &a0->mSideAxis)) {
        case 0:
        case 4:
            switch (func_0202daec(a0)) {
                case 0:
                    func_0203e5e8(a0, 0x2da);
                    return 1;
                case 1:
                case 2:
                case 3:
                    func_0203e5e8(a0, 0x2dc);
                    return 1;
                case 4:
                case 5:
                case 6:
                    func_0203e5e8(a0, 0x2de);
                    return 1;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    func_0203e5e8(a0, 0x2e0);
                    return 1;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    func_0203e5e8(a0, 0x2e2);
                    return 1;
            }
            break;
        case 1:
        case 6:
            switch (func_0202daec(a0)) {
                case 0:
                    func_0203e5e8(a0, 0x2d9);
                    return 1;
                case 1:
                case 2:
                case 3:
                    func_0203e5e8(a0, 0x2db);
                    return 1;
                case 4:
                case 5:
                case 6:
                    func_0203e5e8(a0, 0x2dd);
                    return 1;
                case 7:
                case 9:
                case 0xb:
                case 0xd:
                    func_0203e5e8(a0, 0x2df);
                    return 1;
                case 8:
                case 0xa:
                case 0xc:
                case 0xe:
                    func_0203e5e8(a0, 0x2e1);
                    return 1;
            }
            break;
    }
    func_0203e5e8(a0, 0x2e5);
    return 1;
}

static inline s32 func_0204fb34_inline2(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s16 func_0204fb34_inline(struct DogObject *a0, struct DogObject *a1) {
    Vec3 b0;

    func_02027658(a0, &b0);
    return func_0204fb34_inline2(b0.x - a1->mPos.x, a1->mSideAxis.x) +
               func_0204fb34_inline2(b0.z - a1->mPos.z, a1->mSideAxis.z) <=
           0;
}

s32 func_0204fb34(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202dfe4(a0)) {
        if (!func_0204fb34_inline(a0, v1)) {
            func_0203e5e8(a0, 0x2e5);
            return 1;
        }
        func_0203e5e8(a0, 0x2e4);
        return 1;
    }
    switch (func_02027884(a0, v1)) {
        case 1:
        case 2:
            if (!func_0204fb34_inline(a0, v1)) {
                func_0203e5e8(a0, 0x2e5);
                return 1;
            }
            func_0203e5e8(a0, 0x2e4);
            return 1;
        case 0:
            return func_0204fd10(a0, v1);
        default:
            return 0;
    }
}

s32 func_0204f918(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    u16 v3;
    struct DogObject *v4;
    struct DogManager *v5;
    s32 v6;
    u16 v7;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v3 = (u32) ((u16) v2 * 0xa) >> 0x10;
    v1->mRandomSeed = v2;
    switch (v3) {
        case 0:
            func_0203e5e8(a0, 0x2cf);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x2d0);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x2d1);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x2d2);
            return 1;
        case 4:
            func_0203e5e8(a0, 0x2d3);
            return 1;
        case 5:
            func_0203e5e8(a0, 0x2d4);
            return 1;
        case 6:
            func_0203e5e8(a0, 0x2d6);
            return 1;
        case 7:
            func_0203e5e8(a0, 0x2d7);
            return 1;
        default:
            v4 = func_02036258(a0);
            if ((func_0204469c() & 0x20) == 0) {
                return func_0202fa5c(a0);
            }
            if (!v4) {
                return 0;
            }
            v5 = gDogManager;
            v6 = v5->mRandomSeed * 0x10dcd + 1;
            v5->mRandomSeed = v6;
            v7 = (u32) (v6 << 0x10) >> 0x1f;
            switch (v7) {
                case 0:
                    func_0203e5e8(a0, 0x2cd);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x2ce);
                    return 1;
                default:
                    return 0;
            }
            break;
    }
}

s32 func_0204f8b0(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x40) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x2fd);
    return 1;
}
