#include "code_0204b164.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02045414.h"
#include "code_0204d5d4.h"
#include "code_02052e30.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "main/code_0204dd00.h"
#include "code_020142a4.h"

static inline s32 func_0204bb68_inline(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mState;
    return v1 >= 0x278 && v1 <= 0x27b;
}

s32 func_0204bb68(struct DogObject *a0, struct DogObject *a1, s32 a2) {
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return 1;
    }
    if (func_0203560c(a0, 0) != 0) {
        return 1;
    }
    if (func_020354a8(a0, 0) != 0) {
        return 1;
    }
    if (a0->mPendingEventKind == 0x1b) {
        func_0203e5e8(a0, 0x281);
        a0->mPendingEventKind = 0;
    } else if (!a1 || (a2 != 0 && func_0204bb68_inline(a1) == 0)) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    return 0;
}

void func_0204ba64(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    struct DogManager *v3;
    s32 v4;
    u16 v5;

    v1 = func_02036258(a0);
    if (v1) {
        if (v1->mState == 0x279 && v1->mStep != 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2 != 0) {
            v3 = gDogManager;
            v4 = v3->mRandomSeed * 0x10dcd + 1;
            v3->mRandomSeed = v4;
            v5 = (u32) ((u16) v4 * 0x78) >> 0x10;
            switch (v5) {
                case 0:
                    func_0203e5ac(a0, 0, 0);
                    break;
                case 1:
                    func_0203e5ac(a0, 0, 0x1a8);
                    break;
                case 2:
                    func_0203e5ac(a0, 0, 0x1a9);
                    break;
            }
        }
    }
    func_0204d5d4(a0, v1);
    func_0204bb68(a0, v1, 1);
}

void func_0204b9c0(struct DogObject *a0) {
    struct DogObject *v1;
    Vec3 b0;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027658(v1, &b0);
        VEC_Subtract(&a0->mPos, &b0, &a0->mMoveTargetPos);
        func_02027644(v1, &a0->mLookTargetPos);
        func_0203910c(a0);
        func_02037130(a0, 0x302);
    }
    if (func_0204bb68(a0, v1, 1) != 0) {
        return;
    }
    if (a0->mStateFrames <= 0x78) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_0204b978(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    func_0204dd00(a0, v1, 0, 0, 0);
    func_0204bb68(a0, v1, 1);
}

void func_0204b930(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    func_0204dd00(a0, v1, 1, 1, 1);
    func_0204bb68(a0, v1, 1);
}

void func_0204b890(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;

    v1 = func_02036258(a0);
    v2 = func_02028114(a0);
    func_0202507c(a0, 0x10, 0x26, MUL_FIXED12_ROUNDED(v2, 0x117));
    if (v1) {
        func_02039128(a0);
        func_02027644(v1, &a0->mFaceTargetPos);
        func_02037130(a0, 0x300);
    }
    func_0204bb68(a0, v1, 1);
}

void func_0204b710(struct DogObject *a0) {
    s32 v1;
    void *v2;

    v2 = func_02036258(a0);
    v1 = a0->mNextAnimIds[0];
    if (v1 != 0x17) {
        if (v1 == 0x1e3 && func_02035450(a0, 0x1e) != 0) {
            func_0203e5ac(a0, 0, 0x17);
            a0->mLookMode = 5;
            a0->mUnk_98 = 7;
            func_02026810(a0);
            func_02025ba0(a0);
        }
    } else {
        a0->mLookTargetPos = a0->mUnk_360;
        if (a0->mUnk_98 == 7) {
            a0->mMoveTargetPos.x = a0->mPos.x + (a0->mSideAxis.x - (a0->mFrontAxis.x << 1));
            a0->mMoveTargetPos.y = a0->mPos.y;
            a0->mMoveTargetPos.z = a0->mPos.z + (a0->mSideAxis.z - (a0->mFrontAxis.z << 1));
        } else {
            a0->mMoveTargetPos.x = a0->mPos.x - (a0->mSideAxis.x + (a0->mFrontAxis.x << 1));
            a0->mMoveTargetPos.y = a0->mPos.y;
            a0->mMoveTargetPos.z = a0->mPos.z - (a0->mSideAxis.z + (a0->mFrontAxis.z << 1));
        }
        func_0203910c(a0);
        func_02037130(a0, 0x300);
        func_02037ed0(a0);
    }
    if (func_0204bb68(a0, v2, 0) != 0) {
        return;
    }
    if (a0->mStateFrames <= 0x96) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

static inline s32 func_0204b568_inline(struct DogObject *a0, struct DogObject *a1) {
    if (func_02028714(a0, 0, 1) != 0) {
        return 1;
    }
    if (func_0203560c(a0, 0) != 0) {
        return 1;
    }
    if (func_020354a8(a0, 0) != 0) {
        return 1;
    }
    if (a1) {
        return 0;
    }
    func_0202f9a0(a0);
    func_02035fd8(a0);
    return 1;
}

void func_0204b568(struct DogObject *a0) {
    struct DogObject *v1;
    u32 v3;
    struct DogObject *v4;
    s32 v5;
    s32 v6;

    v1 = func_02036258(a0);
    func_0204d744(a0, v1, 1);
    if (v1 && a0->mStateFrames == 0x1e) {
        func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
        func_0202706c(v1, 0xa);
    }
    func_020358c8(a0);
    if (func_0204b568_inline(a0, v1) != 0) {
        return;
    }
    v4 = func_02036258(a0);
    v3 = a0->mStateFrames;
    if (v3 > 0x1f4) {
        func_02035fd8(a0);
        v5 = func_0202fa5c(a0);
    } else if (!v4) {
        func_02035fd8(a0);
        v5 = func_0202f9a0(a0);
    } else {
        v5 = v3 != 0x1f4 ? 0 : func_02053508(a0, v4);
    }
    if (v5 != 0) {
        return;
    }
    v6 = a0->mPendingEventKind;
    if (v6 == 0x1c) {
        func_0203e5e8(a0, 0x283);
        a0->mPendingEventKind = 0;
    } else if (v6 == 0x1d) {
        func_0203e5e8(a0, 0x284);
        a0->mPendingEventKind = 0;
    }
}

void func_0204b3c8(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02036258(a0);
    if (v1) {
        func_02039128(a0);
        func_02027644(v1, &a0->mFaceTargetPos);
        func_02037130(a0, 0x302);
    }
    v2 = a0->mNextAnimIds[0];
    switch (v2) {
        case 0x167:
            v3 = func_02028114(a0);
            func_0202507c(a0, 9, 0x11, MUL_FIXED12_ROUNDED(v3, -0x276));
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x17e);
                func_02026b9c(a0);
            }
            break;
        case 0x17e:
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x17f);
                func_02026c14(a0);
            }
            break;
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v4 = 1;
    } else if (func_0203560c(a0, 0) != 0) {
        v4 = 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v4 = 1;
    } else if (v1) {
        v4 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_02053154(a0);
}

void func_0204b164(struct DogObject *a0) {
    struct DogObject *v1;
    struct DogObject *v3;
    s32 v4;
    Vec3 b0;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027658(v1, &b0);
        VEC_Subtract(&a0->mPos, &b0, &a0->mMoveTargetPos);
        func_02027644(v1, &a0->mLookTargetPos);
        func_0203910c(a0);
        func_02037130(a0, 0x302);
    }
    func_020358c8(a0);
    if (func_0204b568_inline(a0, v1) != 0) {
        return;
    }
    v3 = func_02036258(a0);
    if (a0->mStateFrames > 0xc8) {
        func_02035fd8(a0);
        func_0202fa5c(a0);
        return;
    }
    if (!v3) {
        func_02035fd8(a0);
        func_0202f9a0(a0);
        return;
    }
    if (func_0203535c(v3) == 0) {
        return;
    }
    v4 = func_02027700(a0, v3);
    switch (v4) {
        default:
            return;
        case 1:
            func_02035fd8(a0);
            func_0202fa5c(a0);
            return;
        case 0:
            func_02035fd8(a0);
            func_0202fa5c(a0);
            return;
        case -1:
            if ((func_0204469c() & 0x100) == 0) {
                func_0202fa5c(a0);
                return;
            }
            if ((u32) ((s8) (a0->mConditionKind - 4) & 0xff) <= 1) {
                return;
            }
            if ((u32) ((s8) (v3->mConditionKind - 4) & 0xff) <= 1) {
                return;
            }
            func_02035fcc(a0, (s16) (s32) v3->mDogIndex);
            func_0203e5e8(a0, 0x273);
            func_02035fcc(v3, (s16) (s32) a0->mDogIndex);
            func_0202706c(v3, 0x16);
            return;
    }
}
