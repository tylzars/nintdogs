#include "code_0204d5d4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02045414.h"
#include "itcm/code_01ff8058.h"
#include "code_020142a4.h"

void func_0204d744(struct DogObject *a0, void *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 *v7;
    s32 v8;
    s32 *v9;
    s32 v10;
    u16 v11;
    s32 *v12;
    s32 v13;
    u16 v14;
    s32 v15;
    s32 *v16;
    s32 v17;
    Vec3 b0;

    if (a1 == 0) {
        return;
    }
    v1 = a0->mStep;
    switch (v1) {
        default:
            return;
        case 0:
            func_02027658(a1, (Vec3 *) (&b0));
            func_02027644(a1, &a0->mLookTargetPos);
            v2 = a0->mPos.x;
            v3 = b0.x - v2;
            v4 = b0.z - a0->mPos.z;
            v5 = a0->mSideAxis.x;
            v6 = a0->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(v3, v5) + MUL_FIXED12_ROUNDED(v4, v6) > 0) {
                a0->mMoveTargetPos.x = v2 + (v3 << 1) - v4;
                a0->mMoveTargetPos.y = a0->mPos.y;
                a0->mMoveTargetPos.z = v3 + (a0->mPos.z + (v4 << 1));
            } else {
                a0->mMoveTargetPos.x = v4 + (v2 + (v3 << 1));
                a0->mMoveTargetPos.y = a0->mPos.y;
                a0->mMoveTargetPos.z = a0->mPos.z + (v4 << 1) - v3;
            }
            func_0203910c(a0);
            func_02037130(a0, 0x304);
            func_02037ed0(a0);
            v7 = &gDogManager->mRandomSeed;
            v8 = *v7 * 0x10dcd + 1;
            *v7 = v8;
            if ((u16) ((u32) ((u16) v8 * 0x64) >> 0x10) != 0 && func_020325d0(a0) == 0) {
                return;
            }
            if (MUL_FIXED12_ROUNDED(v3, v3) + MUL_FIXED12_ROUNDED(v4, v4) > func_02028114(a0) * 0x19) {
                a0->mStep = 1;
                func_0203e5ac(a0, 0, 0x11f);
            } else {
                a0->mStep = 2;
                func_0203e5ac(a0, 0, 0x11e);
            }
            a0->mLookMode = 0;
            func_0202644c(a0);
            func_02025538(a0);
            if (a0->mConditionKind == 2) {
                v9 = &gDogManager->mRandomSeed;
                v10 = *v9 * 0x10dcd + 1;
                v11 = (u32) ((u16) v10 * 6) >> 0x10;
                *v9 = v10;
                switch (v11) {
                    case 0:
                        func_0203e5ac(a0, 1, 0x3a);
                        return;
                    case 1:
                        func_0203e5ac(a0, 1, 0x3b);
                        return;
                    case 2:
                        func_0203e5ac(a0, 1, 0x3c);
                        return;
                    case 3:
                        func_0203e5ac(a0, 1, 0x3d);
                        return;
                    case 4:
                        func_0203e5ac(a0, 1, 0x3e);
                        return;
                    case 5:
                        func_0203e5ac(a0, 1, 0x3f);
                        return;
                    default:
                        break;
                }
            } else {
                v12 = &gDogManager->mRandomSeed;
                v13 = *v12 * 0x10dcd + 1;
                v14 = (u32) ((u16) v13 * 6) >> 0x10;
                *v12 = v13;
                switch (v14) {
                    case 0:
                        func_0203e5ac(a0, 1, 0x3a);
                        return;
                    case 1:
                        func_0203e5ac(a0, 1, 0x3d);
                        return;
                    case 2:
                        func_0203e5ac(a0, 1, 0x3e);
                        return;
                    case 3:
                        func_0203e5ac(a0, 1, 0x3f);
                        return;
                    case 4:
                        func_0203e5ac(a0, 1, 0x40);
                        return;
                    case 5:
                        func_0203e5ac(a0, 1, 0x41);
                        return;
                    default:
                        break;
                }
            }
            break;
        case 1:
            v15 = func_02028114(a0);
            func_0202507c(a0, 0x10, 0x26, MUL_FIXED12_ROUNDED(v15, 0x117));
        case 2:
            func_02027658(a1, &a0->mMoveTargetPos);
            func_0203910c(a0);
            func_02037130(a0, 0x300);
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x13);
                func_0203e5ac(a0, 1, 0);
                func_02026a9c(a0);
                func_02025ba0(a0);
                a0->mLookMode = 7;
                a0->mStep = 0;
            }
            if (a2 == 0) {
                return;
            }
            if (func_02035450(a0, 0xa) == 0) {
                return;
            }
            if (func_0203278c(a0, func_020276f8(a1)) == 0) {
                return;
            }
            v16 = &gDogManager->mRandomSeed;
            v17 = *v16 * 0x10dcd + 1;
            *v16 = v17;
            if ((u16) ((u32) ((u16) v17 * 0xa) >> 0x10) != 0) {
                return;
            }
            func_0202706c(a1, 5);
            func_02027484(a1, &a0->mPos);
            break;
    }
}

void func_0204d5d4(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    Vec3 *v2;
    Vec3 *v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 *v6;
    Vec3 *v7;
    struct DogManager *v8;
    s32 v9;
    struct DogManager *v10;
    s32 v11;

    if (!a1) {
        return;
    }
    v1 = a0->mStep;
    switch (v1) {
        case 0:
            func_02027644(a1, &a0->mLookTargetPos);
            v2 = &a0->mLookTargetPos;
            func_01ff832c(0x6000, &a0->mSideAxis, v2, v2);
            break;
        case 1:
            func_02027644(a1, &a0->mLookTargetPos);
            v3 = &a0->mLookTargetPos;
            func_01ff832c(-0x6000, &a0->mSideAxis, v3, v3);
            break;
        case 2:
            func_02027644(a1, &a0->mLookTargetPos);
            v4 = &a0->mLookTargetPos;
            func_01ff832c(-0x3000, &a0->mUpAxis, v4, v4);
            v5 = &a0->mLookTargetPos;
            func_01ff832c(0x6000, &a0->mSideAxis, v5, v5);
            break;
        case 3:
            func_02027644(a1, &a0->mLookTargetPos);
            v6 = &a0->mLookTargetPos;
            func_01ff832c(-0x3000, &a0->mUpAxis, v6, v6);
            v7 = &a0->mLookTargetPos;
            func_01ff832c(-0x6000, &a0->mSideAxis, v7, v7);
            break;
    }
    v8 = gDogManager;
    v9 = v8->mRandomSeed * 0x10dcd + 1;
    v8->mRandomSeed = v9;
    if ((u16) ((u32) ((u16) v9 * 0x3c) >> 0x10) != 0) {
        return;
    }
    v10 = gDogManager;
    v11 = v10->mRandomSeed * 0x10dcd + 1;
    v10->mRandomSeed = v11;
    a0->mStep = (u16) ((u32) (v11 << 0x10) >> 0x1e);
}
