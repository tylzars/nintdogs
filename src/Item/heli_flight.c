#include "Item/heli_flight.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_collision.h"
#include "Item/item_body_push.h"
#include "System/vector_matrix_math.h"
#include "Item/heli_item_bounces.h"
#include "Item/heli_item_setup.h"
#include "Item/item_object_init.h"
#include "Input/key_state_and_streams.h"
#define HELI_HEIGHT_MAX 0x9f80

void UpdateHeliFlight(struct ItemObject *item) {
    struct HeliWork *work;
    s32 lift;
    s32 frames;
    s32 level;
    s32 fading;
    s32 tick;
    s32 ratio;
    s32 doubleLift;
    s32 steer;
    s32 keys;
    Vec3 *lowerVec;
    s32 lowY;
    Vec3 *raiseVec;
    s32 highY;
    s32 pitch;
    s32 frontZ;
    s32 frontY;
    Vec3 *minusVec;
    Vec3 *plusVec;
    s32 drop;
    s32 rise;
    s32 *velY;
    s32 tilt;
    s32 tiltGain;
    Vec3 *drive;
    s32 thrust;
    Vec3 *velocity;
    s32 velZ;
    s32 velX;
    s32 speed;
    s32 shrink;
    s32 cappedX;
    s32 cappedZ;
    s32 dragX;
    s32 lossX;
    s32 restX;
    s32 dragZ;
    s32 lossZ;
    s32 restZ;
    Vec3 *frontUnit;
    Vec3 *sideUnit;
    s32 negFrontX;
    Vec3 *pos;
    s32 height;
    Vec3 side;
    Vec3 upAxis;
    Vec3 front;
    Vec3 flatFront;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    lift = FX_Div(TO_FIXED12(work->mLiftLevel), 0x32000);
    SetVec3_inline(&side, item->mMotion.mRotation.mRows[0].x, item->mMotion.mRotation.mRows[0].y,
                   item->mMotion.mRotation.mRows[0].z);
    SetVec3_inline(&upAxis, item->mMotion.mRotation.mRows[1].x, item->mMotion.mRotation.mRows[1].y,
                   item->mMotion.mRotation.mRows[1].z);
    SetVec3_inline(&front, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                   item->mMotion.mRotation.mRows[2].z);
    frames = work->mFlightFrames + 1;
    work->mFlightFrames = frames % 0xffff;
    if ((u16) (gKeyState.mDown & KEY_A) != 0) {
        level = work->mLiftLevel;
        if (level < 0x3c) {
            work->mLiftLevel = level + 1;
        }
    } else {
        fading = work->mLiftLevel;
        if (fading > 0) {
            tick = work->mFlightFrames;
            if (tick % 2 == 0) {
                work->mLiftLevel = fading - 1;
            }
        }
    }
    if (work->mLiftLevel > 0x32) {
        work->mLiftLevel = 0x32;
    }
    ratio = FX_Div(TO_FIXED12(work->mLiftLevel), 0x32000);
    doubleLift = lift << 1;
    work->mRotorPerFrame = MUL_FIXED12_ROUNDED(ratio, 0x2000);
    work->mRotorAngle += work->mRotorPerFrame;
    steer = MUL_FIXED12_ROUNDED_S64(doubleLift, 0x29);
    if (steer > 0x29) {
        steer = 0x29;
    }
    keys = gKeyState.mDown;
    if ((u16) (keys & KEY_UP) != 0) {
        lowerVec = &front;
        AddScaledVec3(-steer, &upAxis, lowerVec, lowerVec);
    } else {
        lowY = front.y;
        if (lowY < -0x14) {
            front.y = lowY + 0x14;
        }
    }
    if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
        raiseVec = &front;
        AddScaledVec3(steer, &upAxis, raiseVec, raiseVec);
    } else {
        highY = front.y;
        if (highY > 0x14) {
            front.y = highY - 0x14;
        }
    }
    pitch = front.y;
    if (pitch > 0x800 || pitch < -0x800) {
        frontZ = item->mMotion.mRotation.mRows[2].z;
        frontY = item->mMotion.mRotation.mRows[2].y;
        front.x = item->mMotion.mRotation.mRows[2].x;
        front.y = frontY;
        front.z = frontZ;
    }
    if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
        minusVec = &front;
        AddScaledVec3(-steer << 1, &side, minusVec, minusVec);
    }
    if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
        plusVec = &front;
        AddScaledVec3(steer << 1, &side, plusVec, plusVec);
    }
    drop = 0x1000 - lift;
    rise = MUL_FIXED12_ROUNDED_S64(lift, 6);
    item->mMotion.mVelocity.y += rise - MUL_FIXED12_ROUNDED_S64(drop, 0x12);
    velY = &item->mMotion.mVelocity.y;
    if (item->mMotion.mVelocity.y < 0) {
        *velY += rise;
        if (item->mMotion.mPos.y < 0x1000) {
            *velY += rise;
        }
        if (item->mMotion.mPos.y < 0x800) {
            item->mMotion.mVelocity.y += rise;
        }
    }
    tilt = front.y;
    tiltGain = MUL_FIXED12_ROUNDED_S64(lift, 0xa) << 2;
    drive = &flatFront;
    *drive = front;
    thrust = -MUL_FIXED12_ROUNDED_S64(tilt, tiltGain);
    flatFront.y = 0;
    velocity = &item->mMotion.mVelocity;
    flatFront.x = MulFixedRounded_inline2(flatFront.x, thrust);
    flatFront.y = MulFixedRounded_inline2(flatFront.y, thrust);
    flatFront.z = MulFixedRounded_inline2(flatFront.z, thrust);
    VEC_Add(drive, velocity, velocity);
    velZ = item->mMotion.mVelocity.z;
    velX = item->mMotion.mVelocity.x;
    speed = FX_Sqrt(MUL_FIXED12_ROUNDED_S64(velX, velX) + MUL_FIXED12_ROUNDED_S64(velZ, velZ));
    if (speed > 0x1ec) {
        shrink = FX_Div(0x1ec, speed);
        cappedX = item->mMotion.mVelocity.x;
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED_S64(cappedX, shrink);
        cappedZ = item->mMotion.mVelocity.z;
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED_S64(cappedZ, shrink);
    }
    dragX = item->mMotion.mVelocity.x;
    lossX = dragX >> 6;
    if (lossX > 0) {
        item->mMotion.mVelocity.x = dragX - lossX;
    } else {
        if (dragX > 0) {
            item->mMotion.mVelocity.x = dragX - 1;
        }
        restX = item->mMotion.mVelocity.x;
        if (restX < 0) {
            item->mMotion.mVelocity.x = restX + 1;
        }
    }
    dragZ = item->mMotion.mVelocity.z;
    lossZ = dragZ >> 6;
    if (lossZ > 0) {
        item->mMotion.mVelocity.z = dragZ - lossZ;
    } else {
        if (dragZ > 0) {
            item->mMotion.mVelocity.z = dragZ - 1;
        }
        restZ = item->mMotion.mVelocity.z;
        if (restZ < 0) {
            item->mMotion.mVelocity.z = restZ + 1;
        }
    }
    if (item->mMotion.mVelocity.y > 0x148) {
        item->mMotion.mVelocity.y = 0x148;
    }
    frontUnit = &front;
    VEC_Normalize(frontUnit, frontUnit);
    sideUnit = &side;
    negFrontX = -front.x;
    side.x = front.z;
    side.z = negFrontX;
    VEC_Normalize(sideUnit, sideUnit);
    VEC_CrossProduct(&front, &side, &upAxis);
    item->mMotion.mRotation.mRows[0].x = side.x;
    pos = &item->mMotion.mPos;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = upAxis.x;
    item->mMotion.mRotation.mRows[1].y = upAxis.y;
    item->mMotion.mRotation.mRows[1].z = upAxis.z;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceHeliOffDog, NULL,
                BounceHeliOnFloor, (s32(*)()) BounceHeliOffWall, DodgeHeliCatch);
    if (item->mMotion.mPos.y >= HELI_HEIGHT_MAX) {
        item->mMotion.mPos.y = HELI_HEIGHT_MAX;
        item->mMotion.mVelocity.y = 0;
    }
    height = FX_Div(item->mMotion.mPos.y, HELI_HEIGHT_MAX);
    item->mStatus.mShadowScale = 0x7d0 - MUL_FIXED12_ROUNDED_S64(height, 0x3e8);
    SetItemScale_inline(item->mShadow, item->mStatus.mShadowScale);
    PlayItemSoundLoopValue(&item->mSound, 4, work->mRotorPerFrame);
}
