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

void UpdateAgilityCamera(struct AgilityCamera *camera, struct FieldCamera *out) {
    s32 state;
    struct Unk020b8774B view;

    state = camera->mState;
    switch (state) {
        case AGILITY_CAMERA_ORBIT:
            camera->mOrbitAngle += 0x20;
            ComputeFieldCircleView(&view, camera->mOrbitAngle);
            break;
        case AGILITY_CAMERA_FIXED:
            ComputeAgilityFixedView(camera, &view);
            break;
        case AGILITY_CAMERA_FOLLOW:
            UpdateAgilityFollowCamera(camera, &view);
            break;
    }
    ApplyCameraView(&view, out);
}

void PrintAgilityCameraDebug(struct AgilityCamera *camera, s32 line) {
    s32 nextLine;

    nextLine = (line + 2) & 0xff;
    if (camera->mState == AGILITY_CAMERA_FOLLOW) {
        nextLine = (nextLine + 1) & 0xff;
    }
    PrintCameraViewDebug(&camera->mFollowView, nextLine);
}

void InitPointChain(struct PointChain *chain, NNSFndHeapHandle heap, s32 pointCount, s32 spacing) {
    s32 i;
    u32 vecBytes;

    vecBytes = pointCount * 0xc;
    chain->mPositions = HeapAlloc(heap, vecBytes);
    chain->mPrevPositions = HeapAlloc(heap, vecBytes);
    chain->mVelocities = HeapAlloc(heap, vecBytes);
    chain->mPinned = HeapAlloc(heap, (pointCount << 2));
    chain->mPointCount = pointCount;
    for (i = 0; i < pointCount; i++) {
        SetVec3_inline(&chain->mPositions[i], 0, -i * spacing, 0);
        SetVec3_inline(&chain->mVelocities[i], 0, 0, 0);
        chain->mPinned[i] = FALSE;
    }
    chain->mAnchorMode = 0;
    chain->mSegmentLength = spacing;
}

void PlacePointChain(struct PointChain *chain, Vec3 *top) {
    s32 i;

    for (i = 0; i < chain->mPointCount; i++) {
        SetVec3_inline(&chain->mPositions[i], top->x, top->y - i * chain->mSegmentLength, top->z);
        SetVec3_inline(&chain->mVelocities[i], 0, 0, 0);
    }
}

void GetChainPointPos(void *object, s32 index, void *outArg) {
    struct PointChain *chain = object;
    Vec3 *out = outArg;

    *out = chain->mPositions[index];
}

void SetChainPointPos(void *object, s32 index, Vec3 *posArg) {
    struct PointChain *chain = object;
    Vec3 *pos = posArg;

    chain->mPositions[index] = *pos;
}

void GetChainPointVelocity(struct PointChain *chain, s32 index, Vec3 *outArg) {
    Vec3 *out = outArg;

    *out = chain->mVelocities[index];
}

void SetChainPointVelocity(struct PointChain *chain, s32 index, void *velocityArg) {
    Vec3 *velocity = velocityArg;

    chain->mVelocities[index] = *velocity;
}

void SetChainAnchorMode(void *object, s32 anchorMode) {
    struct PointChain *chain = object;

    chain->mAnchorMode = anchorMode;
}

void PinChainPoint(void *object, s32 index, void *posArg) {
    struct PointChain *chain = object;
    Vec3 *pos = posArg;
    Vec3 *velocity;

    chain->mPositions[index] = *pos;
    velocity = &chain->mVelocities[index];
    velocity->x = 0;
    velocity->y = 0;
    velocity->z = 0;
    chain->mPinned[index] = TRUE;
}

void UnpinChainPoint(struct PointChain *chain, s32 index) {
    chain->mPinned[index] = FALSE;
}

void StoreChainPrevPositions(struct PointChain *chain) {
    s32 i;

    for (i = 0; i < chain->mPointCount; i++) {
        chain->mPrevPositions[i] = chain->mPositions[i];
    }
}

static inline void ScaleChainVector_inline(Vec3 *vec, s64 scale) {
    vec->x = MUL_FIXED12_ROUNDED(vec->x, scale);
    vec->y = MUL_FIXED12_ROUNDED(vec->y, scale);
    vec->z = MUL_FIXED12_ROUNDED(vec->z, scale);
}

void AddChainMoveToVelocity(struct PointChain *chain, s32 scale) {
    s32 i;
    Vec3 *velocity;
    Vec3 delta;

    for (i = 0; i < chain->mPointCount; i++) {
        if (chain->mPinned[i] == TRUE) {
            continue;
        }
        VEC_Subtract(&chain->mPositions[i], &chain->mPrevPositions[i], &delta);
        ScaleChainVector_inline(&delta, scale);
        VEC_Add(&chain->mVelocities[i], &delta, &chain->mVelocities[i]);
        velocity = &chain->mVelocities[i];
        if ((velocity->x > 0 ? velocity->x : -velocity->x) < 0x29) {
            velocity->x = 0;
        }
        if ((velocity->y > 0 ? velocity->y : -velocity->y) < 0x29) {
            velocity->y = 0;
        }
        if ((velocity->z > 0 ? velocity->z : -velocity->z) < 0x29) {
            velocity->z = 0;
        }
    }
}

void MovePointChain(struct PointChain *chain, s32 decay, s32 gravity) {
    s32 i;

    for (i = 0; i < chain->mPointCount; i++) {
        if (chain->mPinned[i] == TRUE) {
            continue;
        }
        ScaleChainVector_inline(&chain->mVelocities[i], decay);
        chain->mVelocities[i].y -= gravity;
        VEC_Add(&chain->mPositions[i], &chain->mVelocities[i], &chain->mPositions[i]);
    }
}

BOOL CollideChainFloor(struct PointChain *chain, s32 floorY, s32 friction) {
    s32 i;
    s32 hit;
    Vec3 push;

    hit = 0;
    for (i = 0; i < chain->mPointCount; i++) {
        if (chain->mPinned[i] == TRUE) {
            continue;
        }
        push.x = 0;
        push.y = 0;
        push.z = 0;
        if (AddFloorPush(&chain->mPositions[i], floorY, &push) != 0) {
            VEC_Add(&chain->mPositions[i], &push, &chain->mPositions[i]);
            if (chain->mVelocities[i].y < 0) {
                chain->mVelocities[i].y = 0;
            }
            chain->mVelocities[i].x = MUL_FIXED12_ROUNDED_S64(chain->mVelocities[i].x, friction);
            chain->mVelocities[i].z = MUL_FIXED12_ROUNDED_S64(chain->mVelocities[i].z, friction);
            hit = 1;
        }
    }
    return hit;
}

BOOL CollideChainWall(struct PointChain *chain, s32 floorY, s32 radius) {
    s32 hit;
    s32 i;
    Vec3 *sides;
    Vec3 *positions;
    Vec3 push;
    u8 sidesWork[16];

    hit = 0;
    for (i = 0; i < chain->mPointCount; i++) {
        if (chain->mPinned[i] != TRUE) {
            push.x = 0;
            push.y = 0;
            push.z = 0;
            positions = chain->mPositions;
            sides = (Vec3 *) sidesWork;
            sides->x = 0;
            sides->y = 0;
            sides->z = 0;
            if (AddUnblockedWallPush(&positions[i], floorY, radius, &push, sides) != 0) {
                VEC_Add(&chain->mPositions[i], &push, &chain->mPositions[i]);
                hit = 1;
            }
        }
    }
    return hit;
}

BOOL CollideChainDog(struct PointChain *chain, s32 dogIndex, s32 margin) {
    s32 hit;
    struct DogObject *dog;
    s32 i;
    Vec3 push;

    hit = 0;
    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return FALSE;
    }
    for (i = 0; i < chain->mPointCount; i++) {
        push.x = 0;
        push.y = 0;
        push.z = 0;
        if (PushOutOfDogBody(dog, &chain->mPositions[i], margin, &push) != 0) {
            if (LENGTH_SQUARED(push) >= gMinNormalizeLengthSquared) {
                VEC_Add(&chain->mPositions[i], &push, &chain->mPositions[i]);
                chain->mVelocities[i].x += push.x >> 3;
                chain->mVelocities[i].z += push.z >> 3;
            }
            hit = 1;
        }
    }
    return hit;
}

BOOL IsDogTouchingChain(struct PointChain *chain, s32 dogIndex, s32 margin) {
    s32 hit;
    s32 i;
    struct DogObject *dog;
    Vec3 push;

    hit = 0;
    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return hit;
    }
    for (i = 0; i < chain->mPointCount; i++) {
        push.x = 0;
        push.y = 0;
        push.z = 0;
        if (PushOutOfDogFront(dog, &chain->mPositions[i], margin, &push) != 0) {
            hit = 1;
        }
    }
    return hit;
}

void ConstrainChainFromStart(struct PointChain *chain) {
    s32 i;
    s32 spacing;
    s32 minSpacing;
    s32 length;
    Vec3 *point;
    Vec3 *prevPoint;
    Vec3 delta;

    for (i = 1; i <= chain->mPointCount - 1; i++) {
        if (chain->mPinned[i] == TRUE) {
            continue;
        }
        spacing = chain->mSegmentLength;
        minSpacing = chain->mSegmentLength * 99 / 100;
        point = (Vec3 *) ((u8 *) chain->mPositions + i * (s32) sizeof(Vec3));
        prevPoint = (Vec3 *) ((u8 *) chain->mPositions + (i - 1) * (s32) sizeof(Vec3));
        VEC_Subtract(point, prevPoint, &delta);
        length = VEC_Mag(&delta);
        if (length > spacing) {
            length = FX_Div(spacing, length);
            delta.x = MUL_FIXED12_ROUNDED(delta.x, length);
            delta.y = MUL_FIXED12_ROUNDED(delta.y, length);
            delta.z = MUL_FIXED12_ROUNDED(delta.z, length);
            VEC_Add(prevPoint, &delta, point);
        } else if (length < minSpacing) {
            length = FX_Div(minSpacing, length);
            delta.x = MUL_FIXED12_ROUNDED(delta.x, length);
            delta.y = MUL_FIXED12_ROUNDED(delta.y, length);
            delta.z = MUL_FIXED12_ROUNDED(delta.z, length);
            VEC_Add(prevPoint, &delta, point);
        }
    }
}
