#include "Item/music_box_item.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "fixed_divide_and_inverse.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/item_state_requests.h"
#include "fixed_arctangent.h"
#include "System/vector_matrix_math.h"
#include "Item/music_box_setup.h"
#include "Field/field_state_control.h"
#include "Camera/field_camera_control.h"
#include "global_camera_base_transform.h"

void InitMBoxBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_MBOX_B);
    InitMBoxItem(item, heap);
}

void InitMBoxItem48(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_MBOX_UNUSED);
    InitMBoxItem(item, heap);
}

void InitMBoxEItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_MBOX_E);
    InitMBoxItem(item, heap);
}

void InitMBoxCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_MBOX_C);
    InitMBoxItem(item, heap);
}

void RemoveMBoxItem(struct ItemObject *item) {
    HideItem(item);
}

void EnterMBoxState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        default:
            if (state == ITEM_STATE_DRAG) {
                item->mStatus.mReactionOverride = DOG_ITEM_REACTION_NEUTRAL;
                item->mStatus.mMoveLevel = 0;
            }
            return;
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(item);
            return;
    }
}

// poses the handle and drum animations from the handle angle
void UpdateMBoxAnim(struct ItemObject *item) {
    struct MBoxWork *work;
    s32 handleFrames;
    s32 drumPos;
    s32 handlePos;
    s32 angleDelta;

    work = item->mWork;
    handleFrames = work->mHandleAnim->mFrameCount;
    drumPos = handleFrames * FX_Div(work->mHandleAngle, 0x100000);
    if (drumPos >= TO_FIXED12(work->mDrumAnim->mFrameCount)) {
        drumPos = TO_FIXED12(work->mDrumAnim->mFrameCount) - 1;
    }
    for (handlePos = drumPos << 4; handlePos >= TO_FIXED12(handleFrames); handlePos -= TO_FIXED12(handleFrames)) {
    }
    work->mDrumAnim->mFrameIndex = TO_FIXED12(work->mDrumAnim->mFrameCount) - 1 - drumPos;
    work->mHandleAnim->mFrameIndex = handlePos;
    angleDelta = work->mHandleAngle - work->mPrevHandleAngle;
    if (angleDelta > 0x80000) {
        angleDelta -= 0x100000;
    }
    if (angleDelta < -0x80000) {
        angleDelta += 0x100000;
    }
    PlayItemSoundLoopValue(&item->mSound, 0, angleDelta >> 5);
    work->mPrevHandleAngle = work->mHandleAngle;
}

static inline void NormalizeMBoxVec(Vec3 *vec, s64 minLengthSquared) {
    if (LENGTH_SQUARED(*vec) >= minLengthSquared) {
        NormalizeAndGetLength(vec, vec);
    }
}

// builds the music box rotation from the camera's axes
void ComputeMBoxRotation(struct ItemObject *item, MtxFx43 *rotation) {
    Vec3 side;
    Vec3 upward;
    Vec3 facing;
    Vec3 forwardPart;
    s64 minLengthSquared;

    GetFieldControl(item->mStatus.mControlIndex);
    side.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    side.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    side.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    side.x >>= 2;
    side.y >>= 2;
    side.z >>= 2;
    facing = gFieldControl->mCamera->mCamera.mForward;
    forwardPart.x = facing.x >> 2;
    forwardPart.y = facing.y >> 2;
    forwardPart.z = facing.z >> 1;
    VEC_Add(&facing, &side, &facing);
    minLengthSquared = gMinNormalizeLengthSquared;
    NormalizeMBoxVec(&facing, minLengthSquared);
    upward.x = 0;
    upward.y = 0x1000;
    upward.z = 0;
    VEC_Subtract(&upward, &forwardPart, &upward);
    NormalizeMBoxVec(&upward, minLengthSquared);
    VEC_CrossProduct(&upward, &facing, &side);
    VEC_CrossProduct(&side, &upward, &facing);
    rotation->mRows[0].x = side.x;
    rotation->mRows[0].y = side.y;
    rotation->mRows[0].z = side.z;
    rotation->mRows[1].x = upward.x;
    rotation->mRows[1].y = upward.y;
    rotation->mRows[1].z = upward.z;
    rotation->mRows[2].x = facing.x;
    rotation->mRows[2].y = facing.y;
    rotation->mRows[2].z = facing.z;
}

static inline s32 GetMBoxTouchAngle(struct MBoxWork *work) {
    s32 touchX;
    s32 touchY;

    touchX = gFieldControl->mTouchOffsetX;
    touchY = gFieldControl->mTouchOffsetY;
    if ((touchX > 0 ? touchX : -touchX) < 2 && (touchY > 0 ? touchY : -touchY) < 2) {
        return work->mTouchAngle;
    }
    return FX_Atan2Idx(touchY, touchX);
}

// holds the music box before the camera until the screen is touched
void UpdateMBoxIdle(struct ItemObject *item) {
    struct MBoxWork *work;
    struct FieldControl *control;
    Vec3 cameraForward;
    Vec3 cameraRight;
    Vec3 cameraUp;
    Vec3 cameraPos;

    control = GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    cameraForward = gFieldControl->mCamera->mCamera.mForward;
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&cameraUp, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                   NNS_G3dGlb.mCameraMtx.mRows[2].y);
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x4000, &cameraForward, &cameraPos, &item->mMotion.mPos);
    AddScaledVec3(-0x171, &cameraRight, &item->mMotion.mPos, &item->mMotion.mPos);
    AddScaledVec3(0x28f, &cameraUp, &item->mMotion.mPos, &item->mMotion.mPos);
    ComputeMBoxRotation(item, &item->mMotion.mRotation);
    if (control == NULL) {
        return;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) == 0) {
        return;
    }
    RequestItemDrag(item);
    GetFieldControl(item->mStatus.mControlIndex);
    work->mTouchAngle = GetMBoxTouchAngle(item->mWork);
}

// turns the handle as the stylus circles the screen center
void UpdateMBoxCrank(struct ItemObject *item) {
    struct MBoxWork *work;
    struct FieldControl *control;
    s32 touchAngle;
    u16 angleDelta;
    Vec3 cameraForward;
    Vec3 cameraRight;
    Vec3 cameraUp;
    Vec3 cameraPos;

    control = GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    cameraForward = gFieldControl->mCamera->mCamera.mForward;
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&cameraUp, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                   NNS_G3dGlb.mCameraMtx.mRows[2].y);
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x4000, &cameraForward, &cameraPos, &item->mMotion.mPos);
    AddScaledVec3(-0x171, &cameraRight, &item->mMotion.mPos, &item->mMotion.mPos);
    AddScaledVec3(0x28f, &cameraUp, &item->mMotion.mPos, &item->mMotion.mPos);
    ComputeMBoxRotation(item, &item->mMotion.mRotation);
    if (control == NULL) {
        return;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        GetFieldControl(item->mStatus.mControlIndex);
        touchAngle = GetMBoxTouchAngle(item->mWork);
        angleDelta = touchAngle - work->mTouchAngle;
        if (angleDelta > 0x8000) {
            if (angleDelta < 0xe000) {
                angleDelta = 0xe000;
            }
            work->mHandleAngle += 0x10000 - angleDelta;
            if (work->mHandleAngle >= 0x100000) {
                work->mHandleAngle -= 0x100000;
            }
            UpdateMBoxAnim(item);
        } else {
            if (angleDelta > 0x2000) {
                angleDelta = 0x2000;
            }
            work->mHandleAngle -= angleDelta;
            if (work->mHandleAngle < 0) {
                work->mHandleAngle += 0x100000;
            }
            UpdateMBoxAnim(item);
        }
        work->mTouchAngle = touchAngle;
    } else {
        RequestItemAwaitTouch(item);
    }
}

void UpdateMBoxState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    if (state == ITEM_STATE_HIDDEN) {
        return;
    }
    switch (state) {
        default:
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateMBoxIdle(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateMBoxCrank(item);
            return;
    }
}

void UpdateMBoxSound(struct ItemObject *item) {
    UpdateItemSound(&item->mSound, NULL);
}
