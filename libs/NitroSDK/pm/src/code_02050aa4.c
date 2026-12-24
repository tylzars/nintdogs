#include "code_02050aa4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02050fb8.h"
#include "code_020142a4.h"

static inline u16 func_02050cbc_inline(s32 a0) {
    s32 v1;

    v1 = gDogManager->mRandomSeed * 0x10dcd + 1;
    gDogManager->mRandomSeed = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline s32 func_02050cbc_inline2(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s16 func_02050cbc_inline3(struct DogObject *a0, struct DogObject *a1) {
    Vec3 b0;

    func_02027658(a1, &b0);
    if (func_02050cbc_inline2(b0.x - a0->mPos.x, a0->mSideAxis.x) +
            func_02050cbc_inline2(b0.z - a0->mPos.z, a0->mSideAxis.z) <=
        0) {
        return 1;
    }
    return 0;
}

s32 func_02050cbc(struct DogObject *a0, struct DogObject *a1) {
    switch (func_0202daec(a0)) {
        case 1:
        case 2:
        case 3:
            if (func_02050cbc_inline3(a0, a1) == 0) {
                func_0203e5e8(a0, 0x2b0);
            } else {
                func_0203e5e8(a0, 0x2af);
            }
            return 1;
        case 4:
        case 5:
        case 6:
            func_0203e5e8(a0, 0x2b9);
            return 1;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            func_0203e5e8(a0, 0x2c3);
            return 1;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            func_0203e5e8(a0, 0x2c8);
            return 1;
        case 0:
            switch (func_02050cbc_inline(2)) {
                case 0:
                    if (func_02050cbc_inline3(a0, a1) == 0) {
                        func_0203e5e8(a0, 0x2a8);
                    } else {
                        func_0203e5e8(a0, 0x2a7);
                    }
                    return 1;
                case 1:
                    if (func_02050cbc_inline3(a0, a1) == 0) {
                        func_0203e5e8(a0, 0x2a6);
                    } else {
                        func_0203e5e8(a0, 0x2a5);
                    }
                    return 1;
            }
            break;
    }
    return 0;
}

s32 func_02050bfc(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        a0->mUnk_484 = 1;
        return func_02050cbc(a0, v1);
    }
    v2 = func_02027884(a0, v1);
    switch (v2) {
        case 2:
        case 1:
            a0->mUnk_484 = v2;
            return func_02050fb8(a0, v1);
        case 0:
            a0->mUnk_484 = v2;
            return func_02050cbc(a0, v1);
        default:
            return 0;
    }
}

s32 func_02050aa4(void *a0, void *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (func_02027884(a1, a0) >= 1 && func_0202dfe4(a1) == 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        v2 = func_02027700(a0, a1);
        switch (v2) {
            case -1:
            case 1:
                return 0;
            case 0:
                func_0203e5e8(a0, a2);
                return 1;
        }
    } else {
        v3 = func_02027700(a0, a1);
        switch (v3) {
            case 1:
                switch (a2) {
                    case 0x29a:
                        func_0203e5e8(a0, 0x29e);
                        return 1;
                    case 0x29b:
                        func_0203e5e8(a0, 0x29f);
                        return 1;
                    case 0x29c:
                        func_0203e5e8(a0, 0x2a0);
                        return 1;
                }
                break;
            case -1:
            case 0:
                func_0203e5e8(a0, a2);
                return 1;
        }
    }
    return 0;
}
