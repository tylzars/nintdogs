#include "code_020bc788.h"
#include "code_020bd278.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "itcm/code_01ffab98.h"

void func_020bd200(struct AgilityCamera *a0, struct FieldCamera *a1) {
    s32 v1;
    struct Unk020b8774B b0;

    v1 = a0->mState;
    switch (v1) {
        case 0:
            a0->mOrbitAngle += 0x20;
            ComputeFieldCircleView(&b0, a0->mOrbitAngle);
            break;
        case 1:
            func_020bd3bc(a0, &b0);
            break;
        case 2:
            func_020bd278(a0, &b0);
            break;
    }
    ApplyCameraView(&b0, a1);
}

void func_020bd1d8(struct AgilityCamera *a0, s32 a1) {
    s32 v1;

    v1 = (a1 + 2) & 0xff;
    if (a0->mState == 2) {
        v1 = (v1 + 1) & 0xff;
    }
    PrintCameraViewDebug(&a0->mFollowView, v1);
}

void func_020bd108(struct PointChain *a0, NNSFndHeapHandle a1, s32 a2, s32 a3) {
    s32 i;
    u32 v1;

    v1 = a2 * 0xc;
    a0->mPositions = HeapAlloc(a1, v1);
    a0->mPrevPositions = HeapAlloc(a1, v1);
    a0->mVelocities = HeapAlloc(a1, v1);
    a0->mPinned = HeapAlloc(a1, (a2 << 2));
    a0->mPointCount = a2;
    for (i = 0; i < a2; i++) {
        SetVec3_inline(&a0->mPositions[i], 0, -i * a3, 0);
        SetVec3_inline(&a0->mVelocities[i], 0, 0, 0);
        a0->mPinned[i] = 0;
    }
    a0->mAnchorMode = 0;
    a0->mSegmentLength = a3;
}

void func_020bd080(struct PointChain *a0, Vec3 *a1) {
    s32 i;

    for (i = 0; i < a0->mPointCount; i++) {
        SetVec3_inline(&a0->mPositions[i], a1->x, a1->y - i * a0->mSegmentLength, a1->z);
        SetVec3_inline(&a0->mVelocities[i], 0, 0, 0);
    }
}

void func_020bd064(void *a0, s32 a1, void *a2) {
    struct PointChain *v2 = a0;
    Vec3 *v1 = a2;

    *v1 = v2->mPositions[a1];
}

void func_020bd04c(void *a0, s32 a1, void *a2) {
    struct PointChain *v2 = a0;
    Vec3 *v1 = a2;

    v2->mPositions[a1] = *v1;
}

void func_020bd030(struct PointChain *a0, s32 a1, void *a2) {
    Vec3 *v1 = a2;

    *v1 = a0->mVelocities[a1];
}

void func_020bd018(struct PointChain *a0, s32 a1, void *a2) {
    Vec3 *v1 = a2;

    a0->mVelocities[a1] = *v1;
}

void func_020bd010(void *a0, s32 a1) {
    struct PointChain *v1 = a0;

    v1->mAnchorMode = a1;
}

void func_020bcfc0(void *a0, s32 a1, void *a2) {
    struct PointChain *v3 = a0;
    Vec3 *v1 = a2;
    Vec3 *v2;

    v3->mPositions[a1] = *v1;
    v2 = &v3->mVelocities[a1];
    v2->x = 0;
    v2->y = 0;
    v2->z = 0;
    v3->mPinned[a1] = 1;
}

void func_020bcfb0(struct PointChain *a0, s32 a1) {
    a0->mPinned[a1] = 0;
}

void func_020bcf5c(struct PointChain *a0) {
    s32 i;

    for (i = 0; i < a0->mPointCount; i++) {
        a0->mPrevPositions[i] = a0->mPositions[i];
    }
}

static inline void func_020bccdc_inline(Vec3 *a0, s64 a1) {
    a0->x = MUL_FIXED12_ROUNDED(a0->x, a1);
    a0->y = MUL_FIXED12_ROUNDED(a0->y, a1);
    a0->z = MUL_FIXED12_ROUNDED(a0->z, a1);
}

void func_020bcdf0(struct PointChain *a0, s32 a1) {
    s32 i;
    Vec3 *v1;
    Vec3 v2;

    for (i = 0; i < a0->mPointCount; i++) {
        if (a0->mPinned[i] == 1) {
            continue;
        }
        VEC_Subtract(&a0->mPositions[i], &a0->mPrevPositions[i], &v2);
        func_020bccdc_inline(&v2, a1);
        VEC_Add(&a0->mVelocities[i], &v2, &a0->mVelocities[i]);
        v1 = &a0->mVelocities[i];
        if ((v1->x > 0 ? v1->x : -v1->x) < 0x29) {
            v1->x = 0;
        }
        if ((v1->y > 0 ? v1->y : -v1->y) < 0x29) {
            v1->y = 0;
        }
        if ((v1->z > 0 ? v1->z : -v1->z) < 0x29) {
            v1->z = 0;
        }
    }
}

void func_020bccdc(struct PointChain *a0, s32 a1, s32 a2) {
    s32 i;

    for (i = 0; i < a0->mPointCount; i++) {
        if (a0->mPinned[i] == 1) {
            continue;
        }
        func_020bccdc_inline(&a0->mVelocities[i], a1);
        a0->mVelocities[i].y -= a2;
        VEC_Add(&a0->mPositions[i], &a0->mVelocities[i], &a0->mPositions[i]);
    }
}

s32 func_020bcbb4(struct PointChain *a0, s32 a1, s32 a2) {
    s32 i;
    s32 v1;
    Vec3 v2;

    v1 = 0;
    for (i = 0; i < a0->mPointCount; i++) {
        if (a0->mPinned[i] == 1) {
            continue;
        }
        v2.x = 0;
        v2.y = 0;
        v2.z = 0;
        if (AddFloorPush(&a0->mPositions[i], a1, &v2) != 0) {
            VEC_Add(&a0->mPositions[i], &v2, &a0->mPositions[i]);
            if (a0->mVelocities[i].y < 0) {
                a0->mVelocities[i].y = 0;
            }
            a0->mVelocities[i].x = MUL_FIXED12_ROUNDED_S64(a0->mVelocities[i].x, a2);
            a0->mVelocities[i].z = MUL_FIXED12_ROUNDED_S64(a0->mVelocities[i].z, a2);
            v1 = 1;
        }
    }
    return v1;
}

s32 func_020bcaf0(struct PointChain *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 i;
    Vec3 *v2;
    Vec3 *v3;
    Vec3 b8;
    u8 b20[16];

    v1 = 0;
    for (i = 0; i < a0->mPointCount; i++) {
        if (a0->mPinned[i] != 1) {
            b8.x = 0;
            b8.y = 0;
            b8.z = 0;
            v3 = a0->mPositions;
            v2 = (Vec3 *) b20;
            v2->x = 0;
            v2->y = 0;
            v2->z = 0;
            if (AddUnblockedWallPush(&v3[i], a1, a2, &b8, v2) != 0) {
                VEC_Add(&a0->mPositions[i], &b8, &a0->mPositions[i]);
                v1 = 1;
            }
        }
    }
    return v1;
}

s32 func_020bc9d4(struct PointChain *a0, s32 a1, s32 a2) {
    s32 v1;
    struct DogObject *v2;
    s32 i;
    Vec3 v3;

    v1 = 0;
    v2 = GetDogObject(a1);
    if (v2 == 0) {
        return 0;
    }
    for (i = 0; i < a0->mPointCount; i++) {
        v3.x = 0;
        v3.y = 0;
        v3.z = 0;
        if (PushOutOfDogBody(v2, &a0->mPositions[i], a2, &v3) != 0) {
            if (LENGTH_SQUARED(v3) >= gMinNormalizeLengthSquared) {
                VEC_Add(&a0->mPositions[i], &v3, &a0->mPositions[i]);
                a0->mVelocities[i].x += v3.x >> 3;
                a0->mVelocities[i].z += v3.z >> 3;
            }
            v1 = 1;
        }
    }
    return v1;
}

s32 func_020bc938(struct PointChain *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 i;
    struct DogObject *v2;
    Vec3 v3;

    v1 = 0;
    v2 = GetDogObject(a1);
    if (v2 == 0) {
        return v1;
    }
    for (i = 0; i < a0->mPointCount; i++) {
        v3.x = 0;
        v3.y = 0;
        v3.z = 0;
        if (PushOutOfDogFront(v2, &a0->mPositions[i], a2, &v3) != 0) {
            v1 = 1;
        }
    }
    return v1;
}

void func_020bc788(struct PointChain *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 v6;

    for (i = 1; i <= a0->mPointCount - 1; i++) {
        if (a0->mPinned[i] == 1) {
            continue;
        }
        v1 = a0->mSegmentLength;
        v2 = a0->mSegmentLength * 99 / 100;
        v4 = (Vec3 *) ((u8 *) a0->mPositions + i * (s32) sizeof(Vec3));
        v5 = (Vec3 *) ((u8 *) a0->mPositions + (i - 1) * (s32) sizeof(Vec3));
        VEC_Subtract(v4, v5, &v6);
        v3 = VEC_Mag(&v6);
        if (v3 > v1) {
            v3 = FX_Div(v1, v3);
            v6.x = MUL_FIXED12_ROUNDED(v6.x, v3);
            v6.y = MUL_FIXED12_ROUNDED(v6.y, v3);
            v6.z = MUL_FIXED12_ROUNDED(v6.z, v3);
            VEC_Add(v5, &v6, v4);
        } else if (v3 < v2) {
            v3 = FX_Div(v2, v3);
            v6.x = MUL_FIXED12_ROUNDED(v6.x, v3);
            v6.y = MUL_FIXED12_ROUNDED(v6.y, v3);
            v6.z = MUL_FIXED12_ROUNDED(v6.z, v3);
            VEC_Add(v5, &v6, v4);
        }
    }
}
