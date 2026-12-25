#include "Item/held_item_motion.h"
#include "DogCamera/camera_orbit.h"
#include "Item/item_object_init.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_control.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_swing.h"
#include "Item/item_grip_position.h"
#include "System/vector_matrix_math.h"
#include "sin_cos_table.h"
#include "Field/field_state_control.h"

struct UpAxis gUpAxis = {{0, 0x1000, 0}};

// Keeps a held item at its dog.
void UpdateHeldItem(struct ItemObject *item) {
    void *dog;
    s32 swingIndex;
    s32 easeTimer;
    s32 prevX;
    s32 stepX;
    s32 prevY;
    s32 stepY;
    s32 prevZ;
    s32 stepZ;
    Vec3 target;
    MtxFx43 jointRot;

    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (dog == NULL) {
        return;
    }
    GetDogJointRotation(dog, &jointRot, 0xc);
    swingIndex = GetDogSwingIndex(dog);
    switch (swingIndex) {
        case 3:
            SwingHeldItem(item);
            return;
        case 2:
            GetHeldItemPos(item, &target);
            if (item->mPrevUsedGrip && GetDogKeepsGripBit(dog) != DOG_GRIP_NONE) {
                item->mHoldEaseTimer = ITEM_HOLD_EASE_FRAMES;
            }
            item->mPrevUsedGrip = FALSE;
            break;
        case 0:
        case 1:
        default:
            GetItemGripPos(item, GetDogObject(item->mStatus.mHolderIndex), &target);
            ConcatMtx43(&item->mGripMtx, &jointRot, &item->mMotion.mRotation);
            if (!item->mPrevUsedGrip && GetDogKeepsGripBit(dog) != DOG_GRIP_NONE) {
                item->mHoldEaseTimer = ITEM_HOLD_EASE_FRAMES;
            }
            item->mPrevUsedGrip = TRUE;
            break;
    }
    easeTimer = item->mHoldEaseTimer;
    if (easeTimer > 0) {
        item->mHoldEaseTimer = easeTimer - 1;
        prevX = item->mPrevPos.x;
        stepX = target.x - prevX;
        item->mMotion.mPos.x = prevX + MUL_FIXED12_ROUNDED(stepX, 0x400);
        prevY = item->mPrevPos.y;
        stepY = target.y - prevY;
        item->mMotion.mPos.y = prevY + MUL_FIXED12_ROUNDED(stepY, 0x400);
        prevZ = item->mPrevPos.z;
        stepZ = target.z - prevZ;
        item->mMotion.mPos.z = prevZ + MUL_FIXED12_ROUNDED(stepZ, 0x400);
        return;
    }
    item->mMotion.mPos = target;
    if (item->mIsHolderNotified) {
        return;
    }
    NopDogHoldItem(dog);
    item->mIsHolderNotified = TRUE;
}

void SetItemReleaseVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift) {
    struct DogObject *dog;
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    struct Motion *motion;
    s32 upward;
    s32 forward;
    MtxFx43 jointRot;
    Vec3 dir;

    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (dog == NULL) {
        return;
    }
    GetDogJointRotation(dog, &jointRot, 0x11);
    dirX = jointRot.mRows[0].x;
    dirY = jointRot.mRows[0].y;
    dirZ = jointRot.mRows[0].z;
    dir.x = dirX;
    dir.y = dirY;
    dir.z = dirZ;
    if (!item->mPrevUsedGrip) {
        dir.y = 0;
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(dirX, 0x19a);
        upward = dir.y;
        item->mMotion.mVelocity.y = MUL_FIXED12_ROUNDED(upward, 0x19a);
        forward = dir.z;
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(forward, 0x19a);
        return;
    }
    VEC_Subtract(&item->mMotion.mPos, &item->mPrevPos, &item->mMotion.mVelocity);
    motion = &item->mMotion;
    item->mMotion.mVelocity.x <<= planarShift;
    item->mMotion.mVelocity.y = lift + (item->mMotion.mVelocity.y << upShift);
    item->mMotion.mVelocity.z <<= planarShift;
    dir.y = 0;
    AddScaledVec3(0x333, &dir, &motion->mVelocity, &motion->mVelocity);
}

void SetItemBumpVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift) {
    s16 dogIndex;
    void *dog;
    s32 dirX;
    s32 dirZ;
    struct Motion *motion;
    Vec3 dir;
    MtxFx43 jointRot;

    dogIndex = GetFirstContactDog_inline(item->mContactFlags);
    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    GetDogVelocity(dog, &item->mMotion.mVelocity);
    item->mMotion.mVelocity.x <<= planarShift;
    item->mMotion.mVelocity.y = lift + (item->mMotion.mVelocity.y << upShift);
    item->mMotion.mVelocity.z <<= planarShift;
    GetDogJointRotation(dog, &jointRot, 0x11);
    dirX = jointRot.mRows[0].x;
    dirZ = jointRot.mRows[0].z;
    dir.y = jointRot.mRows[0].y;
    motion = &item->mMotion;
    dir.x = dirX;
    dir.z = dirZ;
    dir.y = 0;
    AddScaledVec3(0x3d7, &dir, &motion->mVelocity, &motion->mVelocity);
}

void GetItemPosAheadOfCamera(struct ItemObject *item, void *pos) {
    Vec3 *forwardPtr;
    struct FieldControl *control;
    Vec3 *cameraPtr;
    Vec3 forward;
    Vec3 cameraPos;

    GetFieldControl(item->mStatus.mControlIndex);
    forwardPtr = &forward;
    control = gFieldControl;
    cameraPtr = &cameraPos;
    *forwardPtr = control->mCamera->mCamera.mForward;
    *cameraPtr = control->mCamera->mCamera.mPos;
    AddScaledVec3(0x5000, forwardPtr, cameraPtr, pos);
}

void GetPosAheadOfCamera(struct ItemObject *item, void *pos, s32 distance) {
    Vec3 *forwardPtr;
    struct FieldControl *control;
    Vec3 *cameraPtr;
    Vec3 forward;
    Vec3 cameraPos;

    GetFieldControl(item->mStatus.mControlIndex);
    forwardPtr = &forward;
    control = gFieldControl;
    cameraPtr = &cameraPos;
    *forwardPtr = control->mCamera->mCamera.mForward;
    *cameraPtr = control->mCamera->mCamera.mPos;
    AddScaledVec3(distance, forwardPtr, cameraPtr, pos);
}

void GetCameraFacingMtx(struct ItemObject *item, MtxFx43 *mtx) {
    Vec3 *backPtr;
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 backAxis;

    GetFieldControl(item->mStatus.mControlIndex);
    backPtr = &backAxis;
    *backPtr = gFieldControl->mCamera->mCamera.mForward;
    backAxis.x = -backAxis.x;
    backAxis.y = -backAxis.y;
    backAxis.z = -backAxis.z;
    upAxis.x = 0;
    upAxis.y = 0x1000;
    upAxis.z = 0;
    VEC_CrossProduct(&upAxis, backPtr, &sideAxis);
    VEC_CrossProduct(&sideAxis, &upAxis, &backAxis);
    mtx->mRows[0].x = sideAxis.x;
    mtx->mRows[0].y = sideAxis.y;
    mtx->mRows[0].z = sideAxis.z;
    mtx->mRows[1].x = upAxis.x;
    mtx->mRows[1].y = upAxis.y;
    mtx->mRows[1].z = upAxis.z;
    mtx->mRows[2].x = backAxis.x;
    mtx->mRows[2].y = backAxis.y;
    mtx->mRows[2].z = backAxis.z;
}

static inline s32 GetPlanarSpeed_inline(struct ItemObject *item) {
    s32 speedX;
    s32 speedZ;

    speedZ = item->mMotion.mVelocity.z;
    speedX = item->mMotion.mVelocity.x;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    if (speedX <= 0) {
        speedX = -speedX;
    }
    return speedX + speedZ;
}

// Rolls the item in proportion to its horizontal speed.
void RollItem(struct ItemObject *item, s32 rollRate) {
    s32 speed;
    s32 radians;
    s64 scaled;
    u16 turn;
    Vec3 *upPtr;
    s32 crossY;
    s32 crossX;
    const s64 *minSquared;
    s32 crossZ;
    Vec3 *axisPtr;
    MtxFx43 *rotation;
    Vec3 upAxis;
    Vec3 axis;
    MtxFx43 turnMtx;

    speed = GetPlanarSpeed_inline(item);
    radians = MUL_FIXED12_ROUNDED(speed, rollRate);
    scaled = (s64) radians * 0x28be60db9391LL + 0x80000000000;
    turn = (s32) (scaled >> 32) >> 0xc;
    if (turn <= 2) {
        return;
    }
    upPtr = &upAxis;
    *upPtr = gUpAxis.mVec;
    VEC_CrossProduct(upPtr, &item->mMotion.mVelocity, &axis);
    crossY = axis.y;
    crossX = axis.x;
    minSquared = &gMinNormalizeLengthSquared;
    crossZ = axis.z;
    if (SQUARE_SUM3(crossX, crossY, crossZ) < *minSquared) {
        return;
    }
    axisPtr = &axis;
    NormalizeAndGetLength(axisPtr, axisPtr);
    MTX_RotAxis43(&turnMtx, &axis, SIN_OF_ANGLE(turn), COS_OF_ANGLE(turn));
    rotation = &item->mMotion.mRotation;
    ConcatMtx43(rotation, &turnMtx, rotation);
}
