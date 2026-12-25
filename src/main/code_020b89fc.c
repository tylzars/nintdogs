#include "main/code_020b89fc.h"
#include "code_020a5ee4.h"
#include "code_020a7af4.h"
#include "code_020b60d4.h"
#include "code_020b6a24.h"
#include "code_020b9384.h"
#include "code_020ba0b0.h"
#include "code_020bafac.h"
#include "code_020bbd7c.h"
#include "code_020c2124.h"
#include "code_020c4be4.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"

void UpdateDogCamera(struct DogCamera *camera, struct FieldCamera *fieldCamera) {
    s32 newMode;
    s32 curMode;
    s32 state;
    s32 newState;
    s32 dogIndex;
    s32 viewState;
    struct ItemObject *item;
    s32 aspect18;
    struct ItemObject *item21;
    struct ItemObject *item22;
    s32 aspect22;
    s32 aspect25;
    s32 aspect26;
    struct ItemObject *item27;
    struct ItemObject *item28;
    s32 easeTimer;
    s32 elapsed;
    s32 ratio;
    s32 blend;
    struct CameraView pulled;
    struct CameraView goal;
    Vec3 orbitPos2;
    Vec3 orbitPos3;
    Vec3 orbitPos4;
    Vec3 orbitPos5;
    Vec3 orbitPos6;
    Vec3 orbitPos7;
    Vec3 orbitPos8;
    Vec3 orbitPos9;
    Vec3 orbitPos10;
    Vec3 orbitPos11;
    Vec3 orbitPos12;
    Vec3 orbitPos13;
    Vec3 orbitPos14;
    Vec3 orbitPos15;
    Vec3 orbitPos16;
    Vec3 orbitPos17;
    Vec3 orbitPos18;
    Vec3 orbitPos19;
    Vec3 orbitPos20;
    Vec3 orbitPos21;
    Vec3 orbitPos25;
    Vec3 orbitPos26;
    enum { DOG_CAMERA_MODE_NONE } mode;

    mode = camera->mMode;
    if (mode != camera->mNextMode) {
        camera->mMode = camera->mNextMode;
        newMode = camera->mMode;
        switch (newMode) {
            case 1:
                SetupDogCameraMode1(camera);
                break;
            case 2:
                SetupItemHolderCamera(camera);
                break;
            case 3:
                SetupDogCameraMode3(camera);
                break;
            case 4:
                SetupAllDogsCamera(camera);
                break;
            case 5:
                SetupHotelCamera(camera);
                break;
            case 6:
                SetupEventDogCamera(camera);
                break;
            case 7:
                SetupRandomOrbitCamera(camera);
                break;
            case 8:
                SetupDiscCompeCamera(camera);
                break;
        }
    }
    curMode = camera->mMode;
    switch (curMode) {
        case 1:
            UpdateDogCameraMode1(camera);
            break;
        case 2:
            UpdateItemHolderCamera(camera);
            break;
        case 3:
            UpdateDogCameraMode3(camera);
            break;
        case 4:
            NopUpdateAllDogsCamera(camera);
            break;
        case 5:
            UpdateHotelCamera(camera);
            break;
        case 6:
            NopUpdateEventDogCamera(camera);
            break;
        case 7:
            UpdateRandomOrbitCamera(camera);
            break;
        case 8:
            UpdateDiscCompeCamera(camera);
            break;
    }
    UpdateCameraOrbit();
    state = camera->mState;
    if (state != camera->mNextState) {
        camera->mPrevState = state;
        camera->mState = camera->mNextState;
        camera->mPrevDogIndex = camera->mDogIndex;
        camera->mDogIndex = camera->mNextDogIndex;
        camera->mBlendKind = camera->mNextBlendKind;
        newState = camera->mState;
        switch (newState) {
            case DOG_CAMERA_STATE_RANDOM_ITEM:
                RandomizeItemView();
                break;
            case DOG_CAMERA_STATE_RANDOM_DOG:
                RandomizeDogView();
                break;
            case DOG_CAMERA_STATE_CIRCLE:
                camera->mCircleAngle = 0;
                break;
            case DOG_CAMERA_STATE_NONE:
            case DOG_CAMERA_STATE_HOLD:
            case DOG_CAMERA_STATE_ALL_DOGS:
            case DOG_CAMERA_STATE_DOGS_AND_ITEM:
            case DOG_CAMERA_STATE_SELECTED_DOG:
            case DOG_CAMERA_STATE_POSE_MID:
            case DOG_CAMERA_STATE_ACTION_MID:
            case DOG_CAMERA_STATE_POSE_HIGH:
            case DOG_CAMERA_STATE_ACTION_HIGH:
            case DOG_CAMERA_STATE_POSE_TOP:
            case DOG_CAMERA_STATE_ACTION_TOP:
            case DOG_CAMERA_STATE_LOW_EYE:
            case DOG_CAMERA_STATE_ACTION_LOW_EYE:
            case DOG_CAMERA_STATE_POSE_LOW:
            case DOG_CAMERA_STATE_ACTION_LOW:
            case DOG_CAMERA_STATE_HIGHEST_TARGET:
            case DOG_CAMERA_STATE_FIELD:
            case DOG_CAMERA_STATE_ALL_DOGS_SIZED:
            case DOG_CAMERA_STATE_DOG_SIZED:
            case DOG_CAMERA_STATE_MAP_TOOL_DOG:
            case DOG_CAMERA_STATE_FIELD_AT_ENTRY:
            case DOG_CAMERA_STATE_ITEM:
            case DOG_CAMERA_STATE_DOG_SIZED_WIDE:
            case DOG_CAMERA_STATE_DOG_SIZED_NEAR:
            case DOG_CAMERA_STATE_ITEM_HEADING:
            case DOG_CAMERA_STATE_ITEM_FOLLOW:
                break;
        }
    }
    if (camera->mState == DOG_CAMERA_STATE_SELECTED_DOG) {
        dogIndex = camera->mDogIndex;
        if (camera->mNextDogIndex != dogIndex) {
            camera->mPrevDogIndex = dogIndex;
            camera->mDogIndex = camera->mNextDogIndex;
            camera->mBlendKind = camera->mNextBlendKind;
        }
    }
    goal = camera->mView;
    viewState = camera->mState;
    switch (viewState) {
        case DOG_CAMERA_STATE_ALL_DOGS:
            GetCameraOrbitViewPos(&orbitPos2);
            ComputeAllDogsView(&goal, &orbitPos2, GetFieldCamera()->mCamera.mAspect);
            break;
        case DOG_CAMERA_STATE_DOGS_AND_ITEM:
            item = GetItemOrNull_inline(gFieldControl->mItemIndex);
            GetCameraOrbitViewPos(&orbitPos3);
            ComputeDogsAndItemView(&goal, &orbitPos3, GetFieldCamera()->mCamera.mAspect, item);
            break;
        case DOG_CAMERA_STATE_SELECTED_DOG:
            GetCameraOrbitViewPos(&orbitPos4);
            ComputeDogView4(&goal, &orbitPos4, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_POSE_MID:
            GetCameraOrbitViewPos(&orbitPos5);
            ComputeDogView5(&goal, &orbitPos5, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_ACTION_MID:
            GetCameraOrbitViewPos(&orbitPos6);
            ComputeDogView6(&goal, &orbitPos6, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_POSE_HIGH:
            GetCameraOrbitViewPos(&orbitPos7);
            ComputeDogView7(&goal, &orbitPos7, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_ACTION_HIGH:
            GetCameraOrbitViewPos(&orbitPos8);
            ComputeDogView8(&goal, &orbitPos8, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_POSE_TOP:
            GetCameraOrbitViewPos(&orbitPos9);
            ComputeDogView9(&goal, &orbitPos9, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_ACTION_TOP:
            GetCameraOrbitViewPos(&orbitPos10);
            ComputeDogView10(&goal, &orbitPos10, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_LOW_EYE:
            GetCameraOrbitViewPos(&orbitPos11);
            ComputeDogView11(&goal, &orbitPos11, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_ACTION_LOW_EYE:
            GetCameraOrbitViewPos(&orbitPos12);
            ComputeDogView12(&goal, &orbitPos12, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_POSE_LOW:
            GetCameraOrbitViewPos(&orbitPos13);
            ComputeDogView13(&goal, &orbitPos13, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_ACTION_LOW:
            GetCameraOrbitViewPos(&orbitPos14);
            ComputeDogView14(&goal, &orbitPos14, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_HIGHEST_TARGET:
            GetCameraOrbitViewPos(&orbitPos15);
            ComputeDogView15(&goal, &orbitPos15, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_FIELD:
            GetCameraOrbitViewPos(&orbitPos16);
            ComputeFieldView(&goal, &orbitPos16);
            break;
        case DOG_CAMERA_STATE_ALL_DOGS_SIZED:
            GetCameraOrbitViewPos(&orbitPos17);
            ComputeAllDogsSizedView(&goal, &orbitPos17, GetFieldCamera()->mCamera.mAspect);
            break;
        case DOG_CAMERA_STATE_DOG_SIZED:
            GetCameraOrbitViewPos(&orbitPos18);
            aspect18 = GetFieldCamera()->mCamera.mAspect;
            ComputeDogSizedView(&goal, &orbitPos18, aspect18, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_MAP_TOOL_DOG:
            GetCameraOrbitViewPos(&orbitPos19);
            ComputeDogView19(&goal, &orbitPos19, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_FIELD_AT_ENTRY:
            GetCameraOrbitViewPos(&orbitPos20);
            ComputeFieldView(&goal, &orbitPos20);
            break;
        case DOG_CAMERA_STATE_ITEM:
            GetFieldControl(0);
            item21 = GetItemOrNull_inline(gFieldControl->mItemIndex);
            GetCameraOrbitViewPos(&orbitPos21);
            ComputeItemView(&goal, &orbitPos21, item21);
            break;
        case DOG_CAMERA_STATE_RANDOM_ITEM:
            GetFieldControl(0);
            item22 = GetItemOrNull_inline(gFieldControl->mItemIndex);
            aspect22 = GetFieldCamera()->mCamera.mAspect;
            ComputeRandomItemView(&goal, GetSelectedDogIndex(), item22, aspect22);
            break;
        case DOG_CAMERA_STATE_RANDOM_DOG:
            ComputeRandomDogView(&goal, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_CIRCLE:
            camera->mCircleAngle += 0x20;
            ComputeCircleAcrossView(&goal, camera->mCircleAngle);
            break;
        case DOG_CAMERA_STATE_DOG_SIZED_WIDE:
            GetCameraOrbitViewPos(&orbitPos25);
            aspect25 = GetFieldCamera()->mCamera.mAspect;
            ComputeDogSizedView2(&goal, &orbitPos25, aspect25, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_DOG_SIZED_NEAR:
            GetCameraOrbitViewPos(&orbitPos26);
            aspect26 = GetFieldCamera()->mCamera.mAspect;
            ComputeDogSizedNearView(&goal, &orbitPos26, aspect26, GetSelectedDogIndex());
            break;
        case DOG_CAMERA_STATE_ITEM_HEADING:
            item27 = GetItemOrNull_inline(gFieldControl->mItemIndex);
            ComputeItemHeadingView(&goal, item27);
            break;
        case DOG_CAMERA_STATE_ITEM_FOLLOW:
            item28 = GetItemOrNull_inline(gFieldControl->mItemIndex);
            ComputeItemFollowView(&goal, item28);
            break;
    }
    camera->mTargetEaseTimer--;
    easeTimer = camera->mTargetEaseTimer;
    if (easeTimer <= 0) {
        camera->mTargetEaseTimer = 0;
    } else {
        elapsed = CAMERA_EASE_FRAME_COUNT - easeTimer;
        ratio = gEaseFunctions.mSineOut(TO_FIXED12(elapsed) / CAMERA_EASE_FRAME_COUNT);
        goal.mTarget.x = LerpFixed_inline(camera->mEaseStartTarget.x, goal.mTarget.x, ratio);
        goal.mTarget.y = LerpFixed_inline(camera->mEaseStartTarget.y, goal.mTarget.y, ratio);
        goal.mTarget.z = LerpFixed_inline(camera->mEaseStartTarget.z, goal.mTarget.z, ratio);
    }
    if (camera->mBlendKind == CAMERA_BLEND_DEFAULT) {
        camera->mBlendKind = GetDefaultDogCameraBlend(camera->mState);
    }
    if (camera->mCutRequested == TRUE) {
        camera->mView = goal;
        camera->mCutRequested = FALSE;
    } else {
        blend = camera->mBlendKind;
        switch (blend) {
            case CAMERA_BLEND_CUT:
                camera->mView = goal;
                break;
            case CAMERA_BLEND_FAST:
                BlendCameraView(&camera->mView, &camera->mView, &goal, 0x400, 0x400, 0x100);
                break;
            case CAMERA_BLEND_MEDIUM:
                BlendCameraView(&camera->mView, &camera->mView, &goal, 0x200, 0x200, 0x100);
                break;
            case CAMERA_BLEND_SLOW:
                BlendCameraView(&camera->mView, &camera->mView, &goal, 0x80, 0x80, 0x40);
                break;
            case CAMERA_BLEND_SLOWEST:
                BlendCameraView(&camera->mView, &camera->mView, &goal, 0x40, 0x40, 0x20);
                break;
        }
    }
    pulled = camera->mView;
    ApplyCameraPullBack(&camera->mView, &pulled);
    ApplyCameraView(&pulled, fieldCamera);
    camera->mPrevItemKind = gFieldControl->mItemId;
}
