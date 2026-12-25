#include "main/code_02048fe4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02050aa4.h"
#include "code_02050fb8.h"
#include "itcm/code_01ff8058.h"
#include "code_020142a4.h"

static inline BOOL func_02048fe4_inline3(s16 a0) {
    if (a0 >= 0x295 && a0 <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_02048fe4_inline4(s16 a0) {
    if (a0 == 0x2ab || a0 == 0x2b5 || a0 == 0x2bf) {
        return FALSE;
    }
    return a0 >= 0x2a1 && a0 <= 0x2cc;
}

static inline s32 func_02048fe4_inline5(struct DogObject *a0, s32 a1) {
    struct DogObject *v2 = func_02036258(a0);
    u32 v1 = a0->mStateFrames;

    if (v1 > 0x1c20) {
        func_0203e5e8(a0, a1);
        return 1;
    }
    if (v2 == 0) {
        func_0203e5e8(a0, a1);
        return 1;
    }
    if (v1 == 250) {
        return func_02050aa4(a0, v2, a1);
    }
    if (v1 == 1000) {
        switch (func_02027700(a0, v2)) {
            case 1:
                return 0;
            case -1:
            case 0:
                func_0203e5e8(a0, a1);
                return 1;
            default:
                return 0;
        }
    }
    return 0;
}

static inline s32 func_02048fe4_inline6(struct DogObject *a0, u16 a1) {
    if (a0 != 0) {
        switch ((s8) a0->mEventValue) {
            case 2:
                return a1 < 100 ? 3 : 4;
            case 1:
                return a1 < 500 ? 5 : 6;
            case 0:
                return 1;
        }
    }
    return 1;
}

s32 func_02048fe4(struct DogObject *a0, s32 *a1, s32 a2, s32 a3, s16 a4, s32 a5) {
    struct DogObject *v11 = func_02036258(a0);
    s32 v10 = 0;

    if (v11 != 0) {
        Vec3 v5;
        Vec3 v6;
        Vec3 v7;
        Vec3 v8;
        s32 v9;
        s16 v1;
        s16 v2;
        s32 v3;
        s32 x;
        s32 z;
        s32 v12;
        s32 v4;

        func_02027680(v11, &v5);
        func_0202766c(v11, &v6);
        func_02027658(v11, &v7);
        AddScaledVec3(0x5000, &v5, &a0->mPos, &a0->mFaceTargetPos);
        if (v6.x * (v7.x - a0->mPos.x) + v6.z * (v7.z - a0->mPos.z) > 0) {
            AddScaledVec3(0x4000, &v6, &a0->mFaceTargetPos, &a0->mFaceTargetPos);
            v9 = 1;
        } else {
            AddScaledVec3(-0x4000, &v6, &a0->mFaceTargetPos, &a0->mFaceTargetPos);
            v9 = 0;
        }
        v4 = func_02051220(v11, a0);
        if (v4 != 4) {
            if (PickRandomBelow_inline(2) != 0) {
                a5 = 0x29d;
            }
        }
        switch (v4) {
            case 4:
                a0->mPushPriority = 4;
                v1 = v9 + 15;
                v2 = v9 + 17;
                a0->mLookMode = 22;
                v3 = 10;
                break;
            case 3:
                a0->mPushPriority = 4;
                v1 = v9 + 11;
                v2 = v9 + 13;
                a0->mLookMode = 21;
                v3 = 1;
                break;
            case 1:
                a0->mPushPriority = 4;
                v1 = v9 + 2;
                v2 = v9 + 4;
                a0->mLookMode = 21;
                v3 = 0;
                break;
            case 2:
                a0->mPushPriority = 4;
                v1 = v9 + 6;
                v2 = v9 + 8;
                a0->mLookMode = 21;
                v3 = 0;
                break;
            case 0:
                a0->mPushPriority = 3;
                v1 = v9 + 11;
                v2 = v9 + 13;
                a0->mLookMode = 21;
                v3 = 0;
                break;
        }
        a0->mAimModes[v9] = 4;
        a0->mAimModes[1 - v9] = 0;
        func_020327bc(v11, &a0->mAimPoints[v9], v2);
        func_020327bc(v11, &a0->mLookTargetPos, v1);
        *a1 = (&a0->mLookTargetPos)->y;
        func_02033c98(a0);
        func_020327bc(v11, &a0->mLookTargetPos, v3);
        func_02027608(v11, &v8);
        x = v8.x - a0->mUnk_2c4.x;
        z = v8.z - a0->mUnk_2c4.z;
        if (v3 == 1) {
            v3 = MulFixedRounded_inline(func_02028120(v11), -0x600);
        } else {
            v3 = MulFixedRounded_inline(func_02028120(v11), -0x200);
        }
        v12 = MulFixedRounded_inline(func_02028120(v11), 0xa00);
        if (v9 == 0) {
            x += MulFixedRounded_inline(v5.x, v3);
            z += MulFixedRounded_inline(v5.z, v3);
            x += MulFixedRounded_inline(v6.x, v12);
            z += MulFixedRounded_inline(v6.z, v12);
        } else {
            x += MulFixedRounded_inline(v5.x, v3);
            z += MulFixedRounded_inline(v5.z, v3);
            x -= MulFixedRounded_inline(v6.x, v12);
            z -= MulFixedRounded_inline(v6.z, v12);
        }
        a0->mVelocity.x += MulFixedRounded_inline(x, 0xcd);
        a0->mVelocity.z += MulFixedRounded_inline(z, 0xcd);
        if (a2 == 0) {
            v10 = MulFixedRounded_inline(x, x) + MulFixedRounded_inline(z, z);
        }
        func_02039128(a0);
        func_02037130(a0, 0x300);
        switch (a0->mNextAnimIds[1]) {
            case 34:
            case 35:
            case 36:
                if (func_02035264(a0, 1) != 0) {
                    func_0203e5ac(a0, 1, 0);
                }
                break;
            case 0:
                if (PickRandomBelow_inline(100) == 0) {
                    func_0203e5ac(a0, 1, (s16) (PickRandomBelow_inline(2) + 34));
                }
                break;
        }
        if (PickRandomBelow_inline(80) == 0) {
            if (v9 == 1) {
                a0->mHeadTwistAngle = 0xf000;
            } else {
                a0->mHeadTwistAngle = 0x1000;
            }
            a0->mHeadTwistAngle += (u16) ((PickRandomBelow_inline(7) << 11) + 0xe800);
        }
        v3 = MulFixedRounded_inline(func_02028114(a0), 0x10);
        if ((a0->mPosChange.x > 0 ? a0->mPosChange.x : -a0->mPosChange.x) +
                (a0->mPosChange.z > 0 ? a0->mPosChange.z : -a0->mPosChange.z) >
            v3) {
            func_0203e5ac(a0, 0, a4);
        } else {
            func_0203e5ac(a0, 0, a3);
        }
    }
    a0->mWinkKind = func_02048fe4_inline6(v11, a0->mStateFrames);
    if (func_02028714(a0, 15, 0) != 0) {
        func_0203e5e8(a0, a5);
        return 1;
    }
    if (v11 == 0 || (!func_02048fe4_inline3(v11->mState) && !func_02048fe4_inline4(v11->mState))) {
        func_0203e5e8(a0, a5);
        return 1;
    }
    if (v10 > MulFixedRounded_inline(func_02028114(a0), 0x2008)) {
        func_0203e5e8(a0, a5);
        return 1;
    }
    if (v11->mState == 0x2a9) {
        if (PickRandomBelow_inline(100) == 0) {
            func_0203e5e8(a0, 0x29d);
            return 1;
        }
    }
    return func_02048fe4_inline5(a0, a5) != 0;
}
