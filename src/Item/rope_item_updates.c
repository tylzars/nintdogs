#include "Item/rope_item_updates.h"
#include "vector_length_and_normalize.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_motion.h"
#include "Item/rope_item_physics.h"
#include "Item/rope_segment_joints.h"
#include "Item/item_state_requests.h"
#include "Item/item_body_push.h"
#include "System/vector_matrix_math.h"
#include "Field/field_state_control.h"
#include "global_camera_base_transform.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_items_and_touch.h"
#include "Item/item_object_init.h"

void UpdateHeldRopeItem(struct ItemObject *item) {
    struct RopeItemWork *rope;
    void *control;
    void *dog;
    s32 rightY;
    struct RopeItemWork *swingRope;
    s32 speed;
    Vec3 heldPos;
    Vec3 aheadPos;
    Vec3 rightDir;

    rope = item->mWork;
    control = GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (control != NULL) {
        GetPosAheadOfCamera(item, &heldPos, 0xb000);
        if (item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH) {
            rope->mPoints[0] = heldPos;
            if (IsTouchPressedNear(control, rope->mPoints, 0x4000)) {
                RequestItemDrag(item);
                PlayItemSound(&item->mSound, 5);
            }
        } else {
            GetTouchPointFacingCamera(control, rope->mPoints, &heldPos);
            if (rope->mPoints[0].y < 0) {
                rope->mPoints[0].y = 0;
            }
            rope->mVelocities[0].x = 0;
            rope->mVelocities[0].y = 0;
            rope->mVelocities[0].z = 0;
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
                PlayItemSound(&item->mSound, 5);
            }
        }
    }
    if (dog != NULL) {
        GetDogMouthPos(dog, &rope->mPoints[10]);
        rope->mVelocities[10].x = 0;
        rope->mVelocities[10].y = 0;
        rope->mVelocities[10].z = 0;
    } else {
        GetPosAheadOfCamera(item, &aheadPos, 0x1a000);
        rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        rightDir.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        rightDir.y = rightY;
        rightDir.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        AddScaledVec3(0x3000, &rightDir, &aheadPos, &rope->mPoints[10]);
        rope->mPoints[10].y = 0;
        rope->mVelocities[10].x = 0;
        rope->mVelocities[10].y = 0;
        rope->mVelocities[10].z = 0;
    }
    UpdateRopeItemPoints(item);
    if (item->mStatus.mState == ITEM_STATE_DRAG_GRAB) {
        HitDogsWithRope(item);
        SignalRopeSweep(item);
        CheckRopeJumps(item);
    }
    swingRope = item->mWork;
    if (swingRope->mPoints[5].y < 0x1000 && swingRope->mVelocities[5].y < 0) {
        PlayItemSoundValue(&item->mSound, 0, VEC_Mag(&swingRope->mVelocities[5]));
    }
    if (swingRope->mPoints[5].y > 0x5000 && (speed = VEC_Mag(&swingRope->mVelocities[5])) > 0x1000) {
        PlayItemSoundValue(&item->mSound, 6, speed);
    }
    item->mMotion.mPos = rope->mPoints[10];
}

void UpdateRopeItemState(struct ItemObject *item) {
    s32 state;
    s16 dogIndex;
    struct RopeItemWork *rope;
    void *dog;
    Vec3 push;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateHeldRopeItem(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateHeldRopeItem(item);
            rope = item->mWork;
            push.x = 0;
            push.y = 0;
            push.z = 0;
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                dog = GetDogObject(dogIndex);
                if (dog != NULL && IsDogInCatchWindow(dog) &&
                    PushOutOfDogFront(dog, &rope->mPoints[10], 0x4000, &push)) {
                    RequestItemState(item, ITEM_STATE_DRAG_GRAB, dogIndex, -1);
                    return;
                }
            }
            return;
        case ITEM_STATE_DRAG_GRAB:
            UpdateHeldRopeItem(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_FREE:
        case ITEM_STATE_DOG_CATCH:
        case ITEM_STATE_DOG_HOLD:
        default:
            return;
    }
}

void PlaceRopeItem(struct ItemObject *item) {
    struct ItemObject *shadow;
    struct ItemObject *hiddenShadow;

    if (item != NULL) {
        item->mModelObject.mPos.x = 0;
        item->mModelObject.mPos.y = 0;
        item->mModelObject.mPos.z = 0;
        MTX_Identity43_(&item->mModelObject.mModelMtx);
    }
    shadow = item->mShadow;
    if (shadow == NULL) {
        return;
    }
    shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    hiddenShadow = item->mShadow;
    hiddenShadow->mModelObject.mNode.mListFlags |= 1;
}

void UpdateRopeMoveLevel(struct ItemObject *item) {
    s32 velX;
    BOOL isFast;
    s32 velY;
    s32 velZ;
    u32 absX;
    s32 absZ;
    s32 absY;
    s32 sumXY;
    s32 isDragged;
    struct RopeItemWork *work;
    Vec3 velocity;

    GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    velocity = work->mVelocities[5];
    velX = velocity.x;
    if (velX > 0x2000) {
        isFast = TRUE;
    } else if (velX < -0x2000) {
        isFast = TRUE;
    } else {
        velY = velocity.y;
        if (velY > 0x2000) {
            isFast = TRUE;
        } else if (velY < -0x2000) {
            isFast = TRUE;
        } else {
            velZ = velocity.z;
            isFast = velZ > 0x2000 ? TRUE : velZ < -0x2000;
        }
    }
    if (!isFast) {
        absY = velocity.y;
        absX = velocity.x;
        if (absY <= 0) {
            absY = -absY;
        }
        absZ = velocity.z;
        if ((s32) absX <= 0) {
            absX = -absX;
        }
        if (absZ <= 0) {
            absZ = -absZ;
        }
        sumXY = absX + absY;
        isDragged = item->mStatus.mState == ITEM_STATE_DRAG;
        item->mStatus.mMoveLevel += (absZ + sumXY << isDragged + 6);
    }
    item->mStatus.mMoveLevel -= 0xa000;
    if (item->mStatus.mMoveLevel > 0x7530000) {
        item->mStatus.mMoveLevel = 0x7530000;
    }
    if (item->mStatus.mMoveLevel < 0x3e8000) {
        item->mStatus.mMoveLevel = 0x3e8000;
    }
}

enum DiscSwipeRate { DISC_SWIPE_RATE_NONE };
