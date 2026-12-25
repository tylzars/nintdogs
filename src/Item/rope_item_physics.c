#include "Item/rope_item_physics.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_length_and_normalize.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_object_init.h"
#include "Item/item_body_push.h"
#include "fixed_divide_and_inverse.h"
#include "Field/field_state_control.h"
#include "Item/rope_segment_joints.h"

s32 gRopeMinSpeed = 0x19a;
s32 gRopeSweepHeight = 0x19a;

void HitDogsWithRope(struct ItemObject *item) {
    s16 point;
    s16 dogIndex;
    struct RopeItemWork *rope;
    void *dog;
    s32 dogRadius;
    Vec3 *sphere;
    s32 velX;
    s32 velY;
    s32 velZ;
    Vec3 dogPos;
    Vec3 pointSphere;
    Vec3 dogVelocity;

    rope = item->mWork;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        Vec3 *pointPos;
        Vec3 *pointVelocity;
        Vec3 *pointVelocityAgain;
        dog = GetDogObject(dogIndex);
        if (dogIndex != item->mStatus.mHolderIndex && dog != NULL && IsDogRunOrJumpState(dog)) {
            pointVelocity = rope->mVelocities;
            pointVelocity++;
            pointVelocityAgain = pointVelocity;
            pointPos = rope->mPoints;
            pointPos++;
            for (point = 1; point <= 9; point++) {
                dogRadius = GetDogCollisionRadius(dog);
                GetDogWaistPos(dog, &dogPos);
                sphere = &pointSphere;
                *sphere = *pointPos;
                if (DoSpheresOverlap(&dogPos, dogRadius, sphere, 0x800)) {
// the velocities follow the 11 points, so this is the velocity of this point
                    velX = pointVelocity->x;
                    pointPos[11].x = MUL_FIXED12_ROUNDED(velX, 0x800);
                    velY = pointVelocity->y;
                    pointPos[11].y = MUL_FIXED12_ROUNDED(velY, 0x800);
                    velZ = pointVelocity->z;
                    pointPos[11].z = MUL_FIXED12_ROUNDED(velZ, 0x800);
                    GetDogVelocity(dog, &dogVelocity);
                    dogVelocity.y = 0;
                    dogVelocity.x >>= 2;
                    dogVelocity.z >>= 2;
                    VEC_Add(pointVelocityAgain, &dogVelocity, &dogVelocity);
                    if (VEC_Mag(&dogVelocity) > gRopeMinSpeed) {
                        RequestDogEvent(dog, DOG_EVENT_ROPE_HIT);
                        SetDogEventVelocity(dog, &dogVelocity);
                        rope->mDogHit[dogIndex] = TRUE;
                    }
                }
                pointPos++;
                pointVelocity++;
                pointVelocityAgain++;
            }
        }
    }
}

static inline BOOL IsRopeSweepingFloor_inline(Vec3 *points, Vec3 *velocities) {
    enum { ROPE_POINT_UNUSED } point;
    const Vec3 *velocity;

    point = (s32) &points[2];
    velocity = &velocities[2];
    return ((const Vec3 *) point)->y <= gRopeSweepHeight && VEC_Mag(velocity) > gRopeMinSpeed;
}

void SignalRopeSweep(struct ItemObject *item) {
    struct RopeItemWork *rope;
    BOOL isSweeping;
    s16 dogIndex;
    void *dog;

    rope = item->mWork;
    isSweeping = IsRopeSweepingFloor_inline(rope->mPoints, rope->mVelocities);
    if (!rope->mPrevSweeping && isSweeping) {
        for (dogIndex = 0; dogIndex < 3; dogIndex++) {
            dog = GetDogObject(dogIndex);
            if (dogIndex != item->mStatus.mHolderIndex && dog != NULL) {
                RequestDogEvent(dog, DOG_EVENT_ROPE_SWEEP);
                rope->mDogPassed[dogIndex] = FALSE;
                rope->mDogHit[dogIndex] = FALSE;
            }
        }
    }
    rope->mPrevSweeping = isSweeping;
}

void CheckRopeJumps(struct ItemObject *item) {
    struct RopeItemWork *rope;
    s16 dogIndex;
    void *dog;
    s16 point;
    Vec3 *pointPos;
    Vec3 *pointVelocity;
    s32 deltaX;
    s32 deltaZ;
    s16 landIndex;
    void *landedDog;
    Vec3 dogPos;

    rope = item->mWork;
    for (dogIndex = 0; dogIndex <= 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && IsDogJumpState(dog)) {
            if (!rope->mDogPassed[dogIndex] && !rope->mDogHit[dogIndex]) {
                GetDogPos(dog, &dogPos);
                pointPos = rope->mPoints;
                pointVelocity = rope->mVelocities;
                for (point = 0; point < 0xb; point++) {
                    deltaX = dogPos.x - pointPos->x;
                    if (deltaX <= 0) {
                        deltaX = -deltaX;
                    }
                    if (deltaX < 0x1000) {
                        deltaZ = dogPos.z - pointPos->z;
                        if (deltaZ <= 0) {
                            deltaZ = -deltaZ;
                        }
                        if (deltaZ < 0x1000 && VEC_Mag(pointVelocity) > gRopeMinSpeed) {
                            rope->mDogPassed[dogIndex] = TRUE;
                            break;
                        }
                    }
                    pointPos++;
                    pointVelocity++;
                }
            }
        }
    }
    for (landIndex = 0; landIndex <= 3; landIndex++) {
        landedDog = GetDogObject(landIndex);
        if (landedDog != NULL && IsDogJustLanded(landedDog)) {
            if (rope->mDogPassed[landIndex] == TRUE && !rope->mDogHit[landIndex]) {
                NopDogJumpedRope(landedDog);
            }
            rope->mDogHit[landIndex] = FALSE;
            rope->mDogPassed[landIndex] = FALSE;
        }
    }
}

s32 gRopeCorrectionScales[11] = {0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000,
                                 0x1000, 0x1000, 0x1000, 0x1000, 0x1000};

void UpdateRopeItemPoints(struct ItemObject *item) {
    struct RopeItemWork *rope;
    s32 lengthSquared;
    s32 ratio;
    s32 scaledY;
    s32 swipeY;
    s32 swipeX;
    s32 drive;
    s32 zSquared;
    s32 deltaY;
    s16 point;
    Vec3 link;
    Vec3 backLink;
    Vec3 correction;
    Vec3 oldPoints[11];

    rope = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    for (point = 1; point < 0xa; point++) {
        Vec3 *velocity = &rope->mVelocities[point];

        rope->mVelocities[point].x = MUL_FIXED12_ROUNDED_S64(velocity->x, 0x1000);
        rope->mVelocities[point].y = MUL_FIXED12_ROUNDED_S64(velocity->y, 0x1000);
        rope->mVelocities[point].z = MUL_FIXED12_ROUNDED_S64(velocity->z, 0x1000);
        rope->mVelocities[point].y -= 0x42;
        VEC_Add(&rope->mPoints[point], &rope->mVelocities[point], &rope->mPoints[point]);
        if (rope->mPoints[point].y < 0) {
            rope->mPoints[point].y = 0;
            if (rope->mVelocities[point].y < 0) {
                rope->mVelocities[point].y = 0;
            }
            rope->mVelocities[point].x = MUL_FIXED12_ROUNDED_S64(rope->mVelocities[point].x, 0xe66);
            rope->mVelocities[point].z = MUL_FIXED12_ROUNDED_S64(rope->mVelocities[point].z, 0xe66);
        }
    }
    for (point = 0; point < 0xb; point++) {
        oldPoints[point] = rope->mPoints[point];
    }
// hold each link to its length, working out from one end and then back from the other
    for (point = 1; point < 0xa; point++) {
        Vec3 *pointPos = &rope->mPoints[point];
        Vec3 *neighborPos = &rope->mPoints[point - 1];

        VEC_Subtract(pointPos, neighborPos, &link);
        deltaY = link.y;
        zSquared = MUL_FIXED12_ROUNDED_S64(link.z, link.z);
        lengthSquared = zSquared + (MUL_FIXED12_ROUNDED_S64(link.x, link.x) + MUL_FIXED12_ROUNDED_S64(deltaY, link.y));
        if (lengthSquared > 0x585e) {
            ratio = FX_Div(0x259a, FX_Sqrt(lengthSquared));
            link.x = MUL_FIXED12_ROUNDED_S64(link.x, ratio);
            scaledY = MUL_FIXED12_ROUNDED_S64(link.y, ratio);
            link.z = MUL_FIXED12_ROUNDED_S64(link.z, ratio);
            link.y = scaledY;
            VEC_Add(neighborPos, &link, pointPos);
        } else if (lengthSquared < 0x4792) {
            ratio = FX_Div(0x21d7, FX_Sqrt(lengthSquared));
            link.x = MUL_FIXED12_ROUNDED_S64(link.x, ratio);
            scaledY = MUL_FIXED12_ROUNDED_S64(link.y, ratio);
            link.z = MUL_FIXED12_ROUNDED_S64(link.z, ratio);
            link.y = scaledY;
            VEC_Add(neighborPos, &link, pointPos);
        }
    }
    for (point = 9; point >= 1; point--) {
        Vec3 *pointPos = &rope->mPoints[point];
        Vec3 *neighborPos = &rope->mPoints[point + 1];

        VEC_Subtract(pointPos, neighborPos, &backLink);
        deltaY = backLink.y;
        zSquared = MUL_FIXED12_ROUNDED_S64(backLink.z, backLink.z);
        lengthSquared =
            zSquared + (MUL_FIXED12_ROUNDED_S64(backLink.x, backLink.x) + MUL_FIXED12_ROUNDED_S64(deltaY, backLink.y));
        if (lengthSquared > 0x585e) {
            ratio = FX_Div(0x259a, FX_Sqrt(lengthSquared));
            backLink.x = MUL_FIXED12_ROUNDED_S64(backLink.x, ratio);
            scaledY = MUL_FIXED12_ROUNDED_S64(backLink.y, ratio);
            backLink.z = MUL_FIXED12_ROUNDED_S64(backLink.z, ratio);
            backLink.y = scaledY;
            VEC_Add(neighborPos, &backLink, pointPos);
        } else if (lengthSquared < 0x4792) {
            ratio = FX_Div(0x21d7, FX_Sqrt(lengthSquared));
            backLink.x = MUL_FIXED12_ROUNDED_S64(backLink.x, ratio);
            scaledY = MUL_FIXED12_ROUNDED_S64(backLink.y, ratio);
            backLink.z = MUL_FIXED12_ROUNDED_S64(backLink.z, ratio);
            backLink.y = scaledY;
            VEC_Add(neighborPos, &backLink, pointPos);
        }
    }
    for (point = 1; point < 0xa; point++) {
        swipeY = gFieldControl->mTouchMoveY;
        swipeX = gFieldControl->mTouchMoveX;
        if (swipeY <= 0) {
            swipeY = -swipeY;
        }
        if (swipeX <= 0) {
            swipeX = -swipeX;
        }
        drive = swipeX + 2 + swipeY;
        if (drive > 0x10) {
            drive = 0x10;
        }
        if (item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH) {
            ratio = MUL_FIXED12_ROUNDED_S64(gRopeCorrectionScales[point], drive * 0x40);
        } else {
            ratio = MUL_FIXED12_ROUNDED_S64(gRopeCorrectionScales[point], drive * 0x100);
        }
        VEC_Subtract(&rope->mPoints[point], &oldPoints[point], &correction);
        correction.x = MUL_FIXED12_ROUNDED_S64(correction.x, ratio);
        correction.y = MUL_FIXED12_ROUNDED_S64(correction.y, ratio);
        correction.z = MUL_FIXED12_ROUNDED_S64(correction.z, ratio);
        VEC_Add(&rope->mVelocities[point], &correction, &rope->mVelocities[point]);
    }
}
