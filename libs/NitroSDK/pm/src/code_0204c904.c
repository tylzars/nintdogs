#include "code_0204c904.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0204e4c4.h"
#include "code_02056404.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020554bc.h"

void func_0204d40c(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    u16 v3;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v3 = (u32) (v2 << 0x10) >> 0x1d;
    v1->mRandomSeed = v2;
    switch (v3) {
        case 0:
            func_0203e5ac(a0, 0, 0x17f);
            func_02026468(a0);
            a0->mUnk_46c = 1;
            return;
        case 1:
            func_0203e5ac(a0, 0, 0x180);
            func_02026468(a0);
            a0->mUnk_46c = 2;
            return;
        case 2:
            func_0203e5ac(a0, 0, 0x182);
            func_02025e44(a0);
            a0->mUnk_46c = 3;
            return;
        case 3:
            func_0203e5ac(a0, 0, 0x183);
            func_02026468(a0);
            a0->mUnk_46c = 4;
            return;
        case 4:
            func_0203e5ac(a0, 0, 0x184);
            func_02026468(a0);
            a0->mUnk_46c = 5;
            return;
        case 5:
            func_0203e5ac(a0, 0, 0x165);
            func_02025e44(a0);
            a0->mUnk_46c = 6;
            return;
        case 6:
            func_0203e5ac(a0, 0, 0x168);
            func_02026468(a0);
            a0->mUnk_46c = 7;
            return;
        case 7:
            func_0203e5ac(a0, 0, 0x169);
            func_02026468(a0);
            a0->mUnk_46c = 8;
            return;
        case 8:
            func_0203e5ac(a0, 0, 0x181);
            func_02026468(a0);
            a0->mUnk_46c = 9;
            return;
        default:
            return;
    }
}

static inline u16 func_0204cfa8_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_0204cfa8(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (a1 != 0) {
        v1 = a0->mUnk_46c;
        switch (v1) {
            default:
                func_02039128(a0);
                func_02027644(a1, &a0->mFaceTargetPos);
                a0->mLookTargetPos = a0->mFaceTargetPos;
                if (func_02035424(a0, 0xd) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_0204d40c(a0);
                }
                return 0;
            case 1:
            case 2:
            case 9:
                func_02027644(a1, &a0->mLookTargetPos);
                if (func_0204cfa8_inline(0x50) == 0) {
                    func_0204d40c(a0);
                }
                return 1;
            case 3:
                func_02039128(a0);
                func_02027644(a1, &a0->mFaceTargetPos);
                a0->mLookTargetPos = a0->mFaceTargetPos;
                if (func_02035450(a0, 0x14) != 0 && func_02035424(a0, 0x28) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_0204d40c(a0);
                }
                return 0;
            case 4:
            case 5:
                func_02039128(a0);
                func_02027644(a1, &a0->mFaceTargetPos);
                a0->mLookTargetPos = a0->mFaceTargetPos;
                func_02037130(a0, 0x300);
                if (func_0203547c(a0, 8) != 0) {
                    v4 = func_02028114(a0);
                    a0->mGravity = MUL_FIXED12_ROUNDED(v4, -0x31);
                    a0->mVelocity.y = a0->mGravity * -5;
                }
                if (a0->mUnk_46c == 4) {
                    v5 = func_02028114(a0);
                    func_02024d30(a0, 8, 0x1a, MUL_FIXED12_ROUNDED(v5, 0x13e));
                } else {
                    v6 = func_02028114(a0);
                    func_02024d30(a0, 8, 0x1a, -MUL_FIXED12_ROUNDED(v6, 0x13e));
                }
                if (func_0203535c(a0) != 0) {
                    func_0204d40c(a0);
                }
                return 0;
            case 6:
                func_02039128(a0);
                func_02027644(a1, &a0->mFaceTargetPos);
                a0->mLookTargetPos = a0->mFaceTargetPos;
                if (func_02035450(a0, 3) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (func_0203535c(a0) != 0) {
                    func_0204d40c(a0);
                }
                return 0;
            case 7:
            case 8:
                func_02039128(a0);
                func_02027644(a1, &a0->mFaceTargetPos);
                a0->mLookTargetPos = a0->mFaceTargetPos;
                if (func_02035450(a0, 3) != 0) {
                    func_02037130(a0, 0x300);
                }
                if (a0->mUnk_46c == 7) {
                    v7 = func_02028114(a0);
                    func_02024f08(a0, 1, MUL_FIXED12_ROUNDED(v7, 0x1eb));
                } else {
                    v8 = func_02028114(a0);
                    func_02024f08(a0, 1, -MUL_FIXED12_ROUNDED(v8, 0x1eb));
                }
                if (func_0203535c(a0) != 0) {
                    func_0204d40c(a0);
                }
                return 0;
        }
    }
    return 0;
}

void func_0204cd9c(struct DogObject *a0, void *a1) {
    s32 v1;
    s32 *v2;
    s32 v3;
    u16 v4;

    if (a1 == 0) {
        return;
    }
    v1 = a0->mStep;
    switch (v1) {
        default:
            func_02039128(a0);
            func_02027644(a1, &a0->mFaceTargetPos);
            a0->mLookTargetPos = a0->mFaceTargetPos;
            func_02037130(a0, 0x300);
            v2 = &gDogManager->mRandomSeed;
            v3 = *v2 * 0x10dcd + 1;
            *v2 = v3;
            v4 = (u32) ((u16) v3 * 0xa) >> 0x10;
            switch (v4) {
                default:
                    return;
                case 0:
                    func_0203e5ac(a0, 0, 0xa7);
                    a0->mStep = 1;
                    return;
                case 1:
                    func_0203e5ac(a0, 0, 0xa8);
                    a0->mStep = 2;
                    return;
            }
            break;
        case 1:
            func_02039128(a0);
            func_02027644(a1, &a0->mFaceTargetPos);
            a0->mLookTargetPos = a0->mFaceTargetPos;
            if (func_02035424(a0, 0x1a) != 0) {
                func_02037130(a0, 0x300);
            }
            if (func_0203535c(a0) == 0) {
                return;
            }
            func_0203e5ac(a0, 0, 8);
            a0->mStep = 0;
            a0->mUnk_468 = a0->mUnk_468 + 1;
            return;
        case 2:
            func_02039128(a0);
            func_02027644(a1, &a0->mFaceTargetPos);
            a0->mLookTargetPos = a0->mFaceTargetPos;
            if (func_02035424(a0, 0x12) != 0) {
                func_02037130(a0, 0x300);
            }
            if (func_0203535c(a0) == 0) {
                return;
            }
            func_0203e5ac(a0, 0, 8);
            a0->mStep = 0;
            a0->mUnk_468 = a0->mUnk_468 + 1;
            return;
    }
}

s32 func_0204cc30(struct DogObject *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mStateFrames;
    if (v1 > 0xa && v1 < 0x1e && (v2 = a0->mNextAnimIds[0]) >= 0x14 && v2 <= 0x16 &&
        ((v3 = a0->mPrevState) < 0x25e || v3 > 0x25f)) {
        if (func_0204cfa8_inline(0x78) == 0) {
            func_0203e5e8(a0, 0x25e);
            return 1;
        }
    }
    if (a0->mStateFrames > 0x64 && (v6 = a0->mNextAnimIds[0]) >= 0x14 && v6 <= 0x16 && (v7 = a0->mUnk_a1) >= 1 &&
        v7 <= 2 && (v8 = a0->mUnk_468) >= 3 && v8 <= 4) {
        if (func_0204cfa8_inline(6) == 0) {
            func_0203e5e8(a0, 0x25f);
            return 1;
        }
    }
    a0->mUnk_468 = a0->mUnk_a1;
    return 0;
}

static inline s32 func_0204c904_inline(s32 a0) {
    if (a0 >= 0x270 && a0 <= 0x273) {
        return 1;
    }
    return 0;
}

static inline s32 func_0204c904_inline2(s32 a0) {
    if (a0 >= 0x259 && a0 <= 0x25f) {
        return 1;
    }
    return 0;
}

static inline s32 func_0204c904_inline3(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mState;
    if (func_0204c904_inline(v1)) {
        return 1;
    }
    if (func_0204c904_inline2(v1)) {
        if (func_0204c904_inline(a0->mPrevState)) {
            return 1;
        }
    }
    return 0;
}

void func_0204c904(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct DogObject *v3;
    s32 v4;
    void *v17;
    Vec3 b0;

    v1 = -1;
    v2 = -1;
    v3 = func_02036258(a0);
    if (v3) {
        func_02027644(v3, &a0->mMoveTargetPos);
        a0->mLookTargetPos = a0->mMoveTargetPos;
        func_0203910c(a0);
        v4 = func_02037130(a0, 0x302);
        v1 = func_0203260c(a0);
        v2 = func_020276f8(v3);
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (!v3) {
        func_0202fa6c(a0, 0);
        return;
    }
    if (v1 != -1 && v1 != v2) {
        v17 = func_01ffdb08(v1);
        if (v17 == 0) {
            return;
        }
        func_02027658(v17, &b0);
        func_0203913c(a0, &b0, v1);
        return;
    }
    if (func_0204e4c4(a0, a1) != 0) {
        return;
    }
    if (func_0204c904_inline3(v3) == 0 || a0->mStateFrames <= 0x12c ||
        (v4 >= func_02028114(a0) && func_0203278c(a0, func_020276f8(v3)) == 0)) {
        if (func_0204c904_inline3(v3) != 0) {
            return;
        }
        if (v4 >= func_02028114(a0) && func_0203278c(a0, func_020276f8(v3)) == 0) {
            return;
        }
    }
    if (a1 == 3) {
        func_02056404(a0, v3);
        return;
    }
    func_020554bc(a0, v3);
    return;
}
