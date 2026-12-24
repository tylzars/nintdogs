#include "code_02054b30.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02057764.h"
#include "main/code_02057148.h"
#include "main/code_02057d5c.h"
#include "code_020142a4.h"

s32 func_02055440(struct DogObject *a0, struct DogObject *a1, s32 a2) {
    s32 v1;

    if (!a1) {
        return 0;
    }
    v1 = a0->mConditionKind;
    switch (v1) {
        case 0:
            return func_02057d5c(a0, a1, a2);
        case 1:
        case 2:
            return func_02057764(a0, a1, a2);
        case 3:
            return func_02057148(a0, a1, a2);
        default:
            return 0;
    }
}

s32 func_02055368(struct DogObject *a0) {
    struct DogObject *v1;
    struct DogManager *v2;
    s32 v3;
    u16 v4;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 1) == 0) {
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
            func_0203e5e8(a0, 0x278);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x279);
            return 1;
        default:
            return 0;
    }
}

static inline s32 func_02054eac_inline(struct DogObject *a0, s32 a1, s32 a2) {
    if (a1 >= 0x26c && a1 <= 0x26f && a0->mTargetId == a2) {
        return 1;
    }
    return 0;
}

static inline s32 func_02054eac_inline2(s32 a0) {
    if (a0 >= 0x259 && a0 <= 0x25f) {
        return 1;
    }
    return 0;
}

static inline s32 func_02054eac_inline3(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mState;
    if (func_02054eac_inline(a0, v1, a1)) {
        return 1;
    }
    if (func_02054eac_inline2(v1)) {
        if (func_02054eac_inline(a0, a0->mPrevState, a1)) {
            return 1;
        }
    }
    return 0;
}

static inline s32 func_02054eac_inline4(struct DogObject *a0, struct DogObject *a1) {
    s32 v2;
    struct DogManager *v9;
    s32 v10;
    u16 v11;

    v2 = func_020276f8(a1);
    if (func_02054eac_inline3(a0, v2) != 0) {
        func_0203e5e8(a0, 0x27c);
        return 1;
    }
    if (a1->mState != 0x279) {
        func_0203e5e8(a0, 0x27c);
        return 1;
    }
    v9 = gDogManager;
    v10 = v9->mRandomSeed * 0x10dcd + 1;
    v9->mRandomSeed = v10;
    v11 = (u32) ((u16) v10 * 3) >> 0x10;
    switch (v11) {
        case 0:
            func_0203e5e8(a0, 0x27c);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x27d);
            return 1;
        case 2:
            return 0;
        default:
            return 0;
    }
}

s32 func_02054eac(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v12;
    s32 v23;

    v1 = func_02036258(a0);
    if (!v1) {
        return 0;
    }
    if (func_0202daec(a0) >= 0xd) {
        return 0;
    }
    if (func_0202dfe4(a0) != 0) {
        return func_02054eac_inline4(a0, v1);
    } else {
        v12 = func_02027884(a0, v1);
        switch (v12) {
            case 2:
                if (v1->mState == 0x279) {
                    func_0203e5e8(a0, 0x27f);
                    return 1;
                }
                func_0203e5e8(a0, 0x27e);
                return 1;
            case 1:
                return func_02054eac_inline4(a0, v1);
            case 0:
                v23 = func_02027884(a0, v1);
                switch (v23) {
                    case 1:
                    case 2:
                        func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                        func_0202706c(v1, 0x19);
                        break;
                    case 0:
                        func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                        func_0202706c(v1, 0x1a);
                        break;
                }
                func_0203e5e8(a0, 0x280);
                return 1;
        }
    }
    return 0;
}

static inline u16 func_02054b30_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_02054b30(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v2;
    struct DogObject *v6;
    struct DogObject *v7;
    struct DogObject *v8;
    struct DogObject *v9;

    v1 = a1->mState;
    if (v1 != 0x27e) {
        if (v1 != 0x27f) {
            return 0;
        }
    }
    v2 = func_02027700(a0, a1);
    switch (v2) {
        case 1:
            switch (func_02054b30_inline(4)) {
                case 0:
                    v6 = func_02036258(a0);
                    if ((func_0204469c() & 2) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v6) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x282);
                    return 1;
                case 1:
                    v7 = func_02036258(a0);
                    if ((func_0204469c() & 4) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v7) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x289);
                    return 1;
                case 2:
                    v8 = func_02036258(a0);
                    if ((func_0204469c() & 8) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v8) {
                        return 0;
                    }
                    func_0203e5e8(a0, 0x28f);
                    return 1;
                case 3:
                    v9 = func_02036258(a0);
                    if ((func_0204469c() & 0x10) == 0) {
                        return func_0202fa5c(a0);
                    }
                    if (!v9) {
                        return 0;
                    }
                    a0->mUnk_484 = func_02027884(a0, v9);
                    func_0203e5e8(a0, 0x295);
                    return 1;
            }
            break;
        case 0:
            func_02035fd8(a0);
            return func_0202f9a0(a0);
        case -1:
            switch (func_02054b30_inline(4)) {
                case 0:
                    func_02035fcc(a1, (s16) (s32) a0->mDogIndex);
                    func_0202706c(a1, 9);
                    return 1;
                case 1:
                    func_02035fcc(a1, (s16) (s32) a0->mDogIndex);
                    func_0202706c(a1, 0xb);
                    return 1;
                case 2:
                    func_02035fcc(a1, (s16) (s32) a0->mDogIndex);
                    func_0202706c(a1, 0xd);
                    return 1;
                case 3:
                    func_02035fcc(a1, (s16) (s32) a0->mDogIndex);
                    func_0202706c(a1, 0xf);
                    return 1;
            }
            break;
    }
    return 0;
}
