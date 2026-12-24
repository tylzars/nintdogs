#include "code_0204bc5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0204c904.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "itcm/code_01ffab98.h"
#include "main/code_0204dd00.h"
#include "code_020142a4.h"

void func_0204c8f4(struct DogObject *a0) {
    func_0204c904(a0, 0);
}

void func_0204c8e4(struct DogObject *a0) {
    func_0204c904(a0, 1);
}

void func_0204c8d4(struct DogObject *a0) {
    func_0204c904(a0, 2);
}

void func_0204c8a8(struct DogObject *a0) {
    if (func_0204cc30(a0) != 0) {
        return;
    }
    func_0204c904(a0, 3);
}

static inline s32 func_0204c448_inline(struct DogObject *a0, s32 a1, s32 a2) {
    if (a1 >= 0x26c && a1 <= 0x26f && a0->mTargetId == a2) {
        return 1;
    }
    return 0;
}

static inline s32 func_0204c448_inline2(s32 a0) {
    if (a0 >= 0x259 && a0 <= 0x25f) {
        return 1;
    }
    return 0;
}

static inline s32 func_0204c448_inline3(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mState;
    if (func_0204c448_inline(a0, v1, a1)) {
        return 1;
    }
    if (func_0204c448_inline2(v1)) {
        if (func_0204c448_inline(a0, a0->mPrevState, a1)) {
            return 1;
        }
    }
    return 0;
}

void func_0204c448(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct DogObject *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v8;
    s32 *v10;
    s32 v11;
    s32 *v12;
    s32 v13;
    s32 *v14;
    s32 v15;
    s32 v16;
    s32 v18;
    void *v24;
    Vec3 b0;
    Vec3 b12;

    v1 = -1;
    v2 = -1;
    v3 = (struct DogObject *) func_02036258(a0);
    if (v3) {
        func_02027658(v3, &b0);
        func_02027644(v3, &a0->mFaceTargetPos);
        v4 = a0->mPos.x;
        v5 = a0->mPos.z;
        v6 = data_02159e78->mUnk_0c;
        v7 = MUL_FIXED12_ROUNDED(v6, v6);
        v9 = b0.x - v4;
        v8 = b0.z - v5;
        if (MUL_FIXED12_ROUNDED(v4, v4) + MUL_FIXED12_ROUNDED(v5, v5) < MUL_FIXED12_ROUNDED(v7, 0x334)) {
            a0->mStep = 0;
        } else {
            v10 = &gDogManager->mRandomSeed;
            v11 = *v10 * 0x10dcd + 1;
            *v10 = v11;
            if ((u16) ((u32) ((u16) v11 * 0x96) >> 0x10) == 0) {
                if (a2 != 0) {
                    v14 = &gDogManager->mRandomSeed;
                    v15 = *v14 * 0x10dcd + 1;
                    *v14 = v15;
                    a0->mStep = (u16) ((u32) ((u16) v15 * 3) >> 0x10);
                } else if (a0->mStep == 0) {
                    v12 = &gDogManager->mRandomSeed;
                    v13 = *v12 * 0x10dcd + 1;
                    *v12 = v13;
                    a0->mStep = (u16) ((u32) (v13 << 0x10) >> 0x1f) + 1;
                }
            }
        }
        v16 = a0->mStep;
        switch (v16) {
            case 0:
                a0->mMoveTargetPos.x = a0->mPos.x - (v9 << 1);
                a0->mMoveTargetPos.y = 0;
                a0->mMoveTargetPos.z = a0->mPos.z - (v8 << 1);
                break;
            case 1:
                a0->mMoveTargetPos.x = b0.z;
                a0->mMoveTargetPos.y = 0;
                a0->mMoveTargetPos.z = -b0.x;
                break;
            case 2:
                a0->mMoveTargetPos.x = -b0.z;
                a0->mMoveTargetPos.y = 0;
                a0->mMoveTargetPos.z = b0.x;
                break;
        }
        func_02037130(a0, 0x302);
        v1 = func_0203260c(a0);
        v2 = func_020276f8(v3);
    }
    func_020358c8(a0);
    if (a1 == 0) {
        a0->mLookTargetPos = a0->mFaceTargetPos;
    } else {
        func_02035780(a0);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        if (!v3) {
            return;
        }
        a0->mUnk_8a = func_020276f8(v3);
        func_0203e5e8(a0, 0x302);
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (!v3) {
        func_0202f9a0(a0);
        return;
    }
    v18 = a0->mDogIndex;
    if (func_0204c448_inline3(v3, v18) == 0) {
        if (!v3) {
            return;
        }
        a0->mUnk_8a = func_020276f8(v3);
        func_0203e5e8(a0, 0x302);
        return;
    }
    if (v1 == -1) {
        return;
    }
    if (v1 == v2) {
        return;
    }
    v24 = func_01ffdb08(v1);
    if (v24 == 0) {
        return;
    }
    func_02027658(v24, &b12);
    func_0203913c(a0, &b12, v1);
}

void func_0204c434(struct DogObject *a0) {
    func_0204c448(a0, 0, 0);
}

void func_0204c420(struct DogObject *a0) {
    func_0204c448(a0, 0, 0);
}

void func_0204c40c(struct DogObject *a0) {
    func_0204c448(a0, 0, 0);
}

void func_0204c3dc(struct DogObject *a0) {
    if (func_0204cc30(a0) != 0) {
        return;
    }
    func_0204c448(a0, 1, 1);
}

void func_0204c264(struct DogObject *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 b0;

    v1 = func_020361f0(a0);
    if (v1 != 0) {
        func_02027658(v1, &b0);
        func_02027644(v1, &a0->mLookTargetPos);
        v2 = a0->mPos.x;
        v3 = b0.x - v2;
        v4 = b0.z - a0->mPos.z;
        v5 = a0->mSideAxis.x;
        v6 = a0->mSideAxis.z;
        if (MUL_FIXED12_ROUNDED(v3, v5) + MUL_FIXED12_ROUNDED(v4, v6) > 0) {
            a0->mMoveTargetPos.x = v2 + (v3 >> 2) - v4;
            a0->mMoveTargetPos.y = a0->mPos.y;
            a0->mMoveTargetPos.z = v3 + (a0->mPos.z + (v4 >> 2));
        } else {
            a0->mMoveTargetPos.x = v4 + (v2 + (v3 >> 2));
            a0->mMoveTargetPos.y = a0->mPos.y;
            a0->mMoveTargetPos.z = a0->mPos.z + (v4 >> 2) - v3;
        }
        func_0203910c(a0);
        func_02037130(a0, 0x302);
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
    if (v1 != 0 && a0->mStateFrames <= 0x3c) {
        return;
    }
    func_020394dc(a0);
}

void func_0204c258(struct DogObject *a0) {
    func_0204c264(a0);
}

void func_0204c24c(struct DogObject *a0) {
    func_0204c264(a0);
}

void func_0204c240(struct DogObject *a0) {
    func_0204c264(a0);
}

void func_0204c234(struct DogObject *a0) {
    func_0204c264(a0);
}

static inline s32 func_0204c0a8_inline(struct DogObject *a0, struct DogObject *a1) {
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

void func_0204c0a8(struct DogObject *a0, struct DogObject *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v4;

    if (a1 && a1->mState == 0x27f) {
        func_02025850(a0);
        v1 = 2;
        v2 = 1;
    } else {
        v1 = 0;
        v2 = 0;
    }
    func_0204dd00(a0, a1, a2, v1, v2);
    if (a1 && a0->mStateFrames == 0x1e) {
        func_02035fcc(a1, (s16) (s32) a0->mDogIndex);
        func_0202706c(a1, 8);
    }
    func_020358c8(a0);
    if (func_0204c0a8_inline(a0, a1) != 0) {
        return;
    }
    if (func_02054108(a0) != 0) {
        return;
    }
    v4 = a0->mPendingEventKind;
    if (v4 == 0x19) {
        func_0203e5e8(a0, 0x27a);
        a0->mPendingEventKind = 0;
    } else if (v4 == 0x1a) {
        func_0203e5e8(a0, 0x27b);
        a0->mPendingEventKind = 0;
    }
}

void func_0204c084(struct DogObject *a0) {
    func_0204c0a8(a0, func_02036258(a0), 0);
}

void func_0204c060(struct DogObject *a0) {
    func_0204c0a8(a0, func_02036258(a0), 1);
}

void func_0204bec0(struct DogObject *a0) {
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
    func_02053d70(a0);
}

void func_0204bc5c(struct DogObject *a0) {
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
    if (func_0204c0a8_inline(a0, v1) != 0) {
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
