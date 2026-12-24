#include "code_02052e30.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

static inline u16 func_02053154_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_02053154_inline2(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 0x20) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    switch (func_02053154_inline(2)) {
        case 0:
            func_0203e5e8(a0, 0x2cd);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x2ce);
            return 1;
    }
    return 0;
}

static inline s32 func_02052e30_inline4(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 8) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x28f);
    return 1;
}

static inline s32 func_02053154_inline3(struct DogObject *a0, struct DogObject *a1) {
    if ((func_0204469c() & 0x100) == 0) {
        return func_0202fa5c(a0);
    }
    if ((u32) ((s8) (a0->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    func_02035fcc(a0, (s16) (s32) a1->mDogIndex);
    func_0203e5e8(a0, 0x26f);
    func_02035fcc(a1, (s16) (s32) a0->mDogIndex);
    func_0202706c(a1, 0x18);
    return 1;
}

static inline s32 func_02053154_inline4(struct DogObject *a0, struct DogObject *a1) {
    if ((func_0204469c() & 0x100) == 0) {
        return func_0202fa5c(a0);
    }
    if ((u32) ((s8) (a0->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (a1->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    func_02035fcc(a0, (s16) (s32) a1->mDogIndex);
    func_0203e5e8(a0, 0x273);
    func_02035fcc(a1, (s16) (s32) a0->mDogIndex);
    func_0202706c(a1, 0x16);
    return 1;
}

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
                switch (func_02053154_inline(2)) {
                    case 0:
                        return func_02053154_inline2(a0);
                    case 1:
                        return func_02053154_inline3(a0, v1);
                }
                break;
            case 0:
                func_02035fd8(a0);
                return func_0202fa5c(a0);
            case -1:
                switch (func_02053154_inline(2)) {
                    case 0:
                        func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                        func_0202706c(v1, 0x11);
                        return 1;
                    case 1:
                        return func_02053154_inline4(a0, v1);
                }
                break;
        }
    }
    return 0;
}

s32 func_020530ec(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if ((func_0204469c() & 4) == 0) {
        return func_0202fa5c(a0);
    }
    if (!v1) {
        return 0;
    }
    func_0203e5e8(a0, 0x289);
    return 1;
}

static inline s32 func_02052e30_inline(struct DogObject *a0, s32 a1, s32 a2) {
    if (a1 >= 0x26c && a1 <= 0x26f && a0->mTargetId == a2) {
        return 1;
    }
    return 0;
}

static inline s32 func_02052e30_inline2(s32 a0) {
    if (a0 >= 0x259 && a0 <= 0x25f) {
        return 1;
    }
    return 0;
}

static inline s32 func_02052e30_inline3(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mState;
    if (func_02052e30_inline(a0, v1, a1)) {
        return 1;
    }
    if (func_02052e30_inline2(v1)) {
        if (func_02052e30_inline(a0, a0->mPrevState, a1)) {
            return 1;
        }
    }
    return 0;
}

s32 func_02052e30(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    struct DogManager *v3;
    s32 v4;
    u16 v5;
    s32 v7;
    struct DogManager *v14;
    s32 v15;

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
            v3 = gDogManager;
            v4 = v3->mRandomSeed * 0x10dcd + 1;
            v3->mRandomSeed = v4;
            v5 = (u32) (v4 << 0x10) >> 0x1f;
            switch (v5) {
                case 0:
                    func_0203e5e8(a0, 0x28d);
                    return 1;
                case 1:
                    return func_02052e30_inline4(a0);
            }
            break;
        case 1:
            v7 = func_020276f8(v1);
            if (func_02052e30_inline3(a0, v7) != 0) {
                func_0203e5e8(a0, 0x28b);
                return 1;
            }
            v14 = gDogManager;
            v15 = v14->mRandomSeed * 0x10dcd + 1;
            v14->mRandomSeed = v15;
            if ((u16) ((u32) (v15 << 0x10) >> 0x1f) == 0) {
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
