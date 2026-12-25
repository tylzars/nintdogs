#include "Item/point_chain_physics.h"
#include "Camera/agility_follow_camera.h"
#include "System/game_heap_helpers.h"
#include "Graphics/vram_upload_queue.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_control.h"
#include "Item/item_body_push.h"
#include "Camera/camera_editor_view.h"

void UpdateAgilityCamera(struct AgilityCamera *camera, struct FieldCamera *out) {
    struct CameraView view;

    switch (camera->mState) {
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

    vecBytes = pointCount * sizeof(Vec3);
    chain->mPositions = HeapAlloc(heap, vecBytes);
    chain->mPrevPositions = HeapAlloc(heap, vecBytes);
    chain->mVelocities = HeapAlloc(heap, vecBytes);
    chain->mPinned = HeapAlloc(heap, pointCount * sizeof(BOOL));
    chain->mPointCount = pointCount;
    for (i = 0; i < pointCount; i++) {
        SetVec3_inline(&chain->mPositions[i], 0, -i * spacing, 0);
        SetVec3_inline(&chain->mVelocities[i], 0, 0, 0);
        chain->mPinned[i] = FALSE;
    }
    chain->mAnchorMode = CHAIN_ANCHOR_START;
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

void GetChainPointVelocity(struct PointChain *chain, s32 index, Vec3 *velocity) {
    *velocity = chain->mVelocities[index];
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
    BOOL hit;
    Vec3 push;

    hit = FALSE;
    for (i = 0; i < chain->mPointCount; i++) {
        if (chain->mPinned[i] == TRUE) {
            continue;
        }
        push.x = 0;
        push.y = 0;
        push.z = 0;
        if (AddFloorPush(&chain->mPositions[i], floorY, &push)) {
            VEC_Add(&chain->mPositions[i], &push, &chain->mPositions[i]);
            if (chain->mVelocities[i].y < 0) {
                chain->mVelocities[i].y = 0;
            }
            chain->mVelocities[i].x = MUL_FIXED12_ROUNDED_S64(chain->mVelocities[i].x, friction);
            chain->mVelocities[i].z = MUL_FIXED12_ROUNDED_S64(chain->mVelocities[i].z, friction);
            hit = TRUE;
        }
    }
    return hit;
}

BOOL CollideChainWall(struct PointChain *chain, s32 floorY, s32 radius) {
    BOOL hit;
    s32 i;
    Vec3 *blocked;
    Vec3 *positions;
    Vec3 push;
    u8 blockedWork[16];

    hit = FALSE;
    for (i = 0; i < chain->mPointCount; i++) {
        if (chain->mPinned[i] != TRUE) {
            push.x = 0;
            push.y = 0;
            push.z = 0;
            positions = chain->mPositions;
            blocked = (Vec3 *) blockedWork;
            blocked->x = 0;
            blocked->y = 0;
            blocked->z = 0;
            if (AddUnblockedWallPush(&positions[i], floorY, radius, &push, blocked)) {
                VEC_Add(&chain->mPositions[i], &push, &chain->mPositions[i]);
                hit = TRUE;
            }
        }
    }
    return hit;
}

BOOL CollideChainDog(struct PointChain *chain, s32 dogIndex, s32 margin) {
    BOOL hit;
    struct DogObject *dog;
    s32 i;
    Vec3 push;

    hit = FALSE;
    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return FALSE;
    }
    for (i = 0; i < chain->mPointCount; i++) {
        push.x = 0;
        push.y = 0;
        push.z = 0;
        if (PushOutOfDogBody(dog, &chain->mPositions[i], margin, &push)) {
            if (LENGTH_SQUARED(push) >= gMinNormalizeLengthSquared) {
                VEC_Add(&chain->mPositions[i], &push, &chain->mPositions[i]);
                chain->mVelocities[i].x += push.x >> 3;
                chain->mVelocities[i].z += push.z >> 3;
            }
            hit = TRUE;
        }
    }
    return hit;
}

BOOL IsDogTouchingChain(struct PointChain *chain, s32 dogIndex, s32 margin) {
    BOOL hit;
    s32 i;
    struct DogObject *dog;
    Vec3 push;

    hit = FALSE;
    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return hit;
    }
    for (i = 0; i < chain->mPointCount; i++) {
        push.x = 0;
        push.y = 0;
        push.z = 0;
        if (PushOutOfDogFront(dog, &chain->mPositions[i], margin, &push)) {
            hit = TRUE;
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
