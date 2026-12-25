#include "main/code_0211789c.h"
#include "main/code_02117310.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_0206b374.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_02115084.h"
#include "main/code_02115c1c.h"
#include "main/code_02116be0.h"
#include "main/code_02117fdc.h"
#include "main/code_0211800c.h"
#include "screen_data_unpack.h"
#include "code_02074848.h"

void InitMBoxBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, 0x47);
    InitMBoxItem(item, heap);
}

void InitMBoxItem48(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, 0x48);
    InitMBoxItem(item, heap);
}

void InitMBoxEItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, 0x49);
    InitMBoxItem(item, heap);
}

void InitMBoxCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, 0x4a);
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
            if (state == 3) {
                item->mStatus.mReactionOverride = 1;
                item->mStatus.mMoveLevel = 0;
            }
            return;
        case 0:
            HideItem(item);
            return;
        case 2:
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
    if (drumPos >= work->mDrumAnim->mFrameCount << 0xc) {
        drumPos = (work->mDrumAnim->mFrameCount << 0xc) - 1;
    }
    for (handlePos = drumPos << 4; handlePos >= handleFrames << 0xc; handlePos -= handleFrames << 0xc) {
    }
    work->mDrumAnim->mFrameIndex = (work->mDrumAnim->mFrameCount << 0xc) - 1 - drumPos;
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
    if ((gFieldControl->mTouch.mFlags & 2) == 0) {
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
    if ((gFieldControl->mTouch.mFlags & 1) != 0) {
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
    if (state == 0) {
        return;
    }
    switch (state) {
        default:
            return;
        case 2:
            UpdateMBoxIdle(item);
            return;
        case 3:
            UpdateMBoxCrank(item);
            return;
    }
}

void UpdateMBoxSound(struct ItemObject *item) {
    UpdateItemSound(&item->mSound, NULL);
}
