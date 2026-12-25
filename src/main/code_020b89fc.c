#include "main/code_020b89fc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b60d4.h"
#include "code_020b6a24.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bafac.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"

static inline struct ItemObject *GetDogCameraItem_inline(s32 index) {
    return index < 0 || gItemManager->mItemCount <= index ? 0 : gItemManager->mItems[index];
}

void UpdateDogCamera(struct Unk020b89fc *camera, struct FieldCamera *fieldCamera) {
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
    struct Unk020b8774B pulled;
    struct Unk020b8774B goal;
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
    enum { func_020b89fc_enum } mode;

    mode = camera->mUnk_28;
    if (mode != camera->mUnk_2c) {
        camera->mUnk_28 = camera->mUnk_2c;
        newMode = camera->mUnk_28;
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
    curMode = camera->mUnk_28;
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
    state = camera->mUnk_34;
    if (state != camera->mUnk_30) {
        camera->mUnk_38 = state;
        camera->mUnk_34 = camera->mUnk_30;
        camera->mUnk_40 = camera->mUnk_3e;
        camera->mUnk_3e = camera->mUnk_3c;
        camera->mUnk_48 = camera->mUnk_44;
        newState = camera->mUnk_34;
        switch (newState) {
            case 0x16:
                RandomizeItemView();
                break;
            case 0x17:
                RandomizeDogView();
                break;
            case 0x18:
                camera->mUnk_74 = 0;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
                break;
        }
    }
    if (camera->mUnk_34 == 4) {
        dogIndex = camera->mUnk_3e;
        if (camera->mUnk_3c != dogIndex) {
            camera->mUnk_40 = dogIndex;
            camera->mUnk_3e = camera->mUnk_3c;
            camera->mUnk_48 = camera->mUnk_44;
        }
    }
    goal = camera->mUnk_00;
    viewState = camera->mUnk_34;
    switch (viewState) {
        case 2:
            GetCameraOrbitViewPos(&orbitPos2);
            ComputeAllDogsView(&goal, &orbitPos2, GetFieldCamera()->mCamera.mAspect);
            break;
        case 3:
            item = GetDogCameraItem_inline(data_02159e94->mUnk_7a);
            GetCameraOrbitViewPos(&orbitPos3);
            ComputeDogsAndItemView(&goal, &orbitPos3, GetFieldCamera()->mCamera.mAspect, item);
            break;
        case 4:
            GetCameraOrbitViewPos(&orbitPos4);
            ComputeDogView4(&goal, &orbitPos4, GetSelectedDogIndex());
            break;
        case 5:
            GetCameraOrbitViewPos(&orbitPos5);
            ComputeDogView5(&goal, &orbitPos5, GetSelectedDogIndex());
            break;
        case 6:
            GetCameraOrbitViewPos(&orbitPos6);
            ComputeDogView6(&goal, &orbitPos6, GetSelectedDogIndex());
            break;
        case 7:
            GetCameraOrbitViewPos(&orbitPos7);
            ComputeDogView7(&goal, &orbitPos7, GetSelectedDogIndex());
            break;
        case 8:
            GetCameraOrbitViewPos(&orbitPos8);
            ComputeDogView8(&goal, &orbitPos8, GetSelectedDogIndex());
            break;
        case 9:
            GetCameraOrbitViewPos(&orbitPos9);
            ComputeDogView9(&goal, &orbitPos9, GetSelectedDogIndex());
            break;
        case 0xa:
            GetCameraOrbitViewPos(&orbitPos10);
            ComputeDogView10(&goal, &orbitPos10, GetSelectedDogIndex());
            break;
        case 0xb:
            GetCameraOrbitViewPos(&orbitPos11);
            ComputeDogView11(&goal, &orbitPos11, GetSelectedDogIndex());
            break;
        case 0xc:
            GetCameraOrbitViewPos(&orbitPos12);
            ComputeDogView12(&goal, &orbitPos12, GetSelectedDogIndex());
            break;
        case 0xd:
            GetCameraOrbitViewPos(&orbitPos13);
            ComputeDogView13(&goal, &orbitPos13, GetSelectedDogIndex());
            break;
        case 0xe:
            GetCameraOrbitViewPos(&orbitPos14);
            ComputeDogView14(&goal, &orbitPos14, GetSelectedDogIndex());
            break;
        case 0xf:
            GetCameraOrbitViewPos(&orbitPos15);
            ComputeDogView15(&goal, &orbitPos15, GetSelectedDogIndex());
            break;
        case 0x10:
            GetCameraOrbitViewPos(&orbitPos16);
            ComputeFieldView(&goal, &orbitPos16);
            break;
        case 0x11:
            GetCameraOrbitViewPos(&orbitPos17);
            ComputeAllDogsSizedView(&goal, &orbitPos17, GetFieldCamera()->mCamera.mAspect);
            break;
        case 0x12:
            GetCameraOrbitViewPos(&orbitPos18);
            aspect18 = GetFieldCamera()->mCamera.mAspect;
            ComputeDogSizedView(&goal, &orbitPos18, aspect18, GetSelectedDogIndex());
            break;
        case 0x13:
            GetCameraOrbitViewPos(&orbitPos19);
            ComputeDogView19(&goal, &orbitPos19, GetSelectedDogIndex());
            break;
        case 0x14:
            GetCameraOrbitViewPos(&orbitPos20);
            ComputeFieldView(&goal, &orbitPos20);
            break;
        case 0x15:
            GetFieldControl(0);
            item21 = GetDogCameraItem_inline(data_02159e94->mUnk_7a);
            GetCameraOrbitViewPos(&orbitPos21);
            ComputeItemView(&goal, &orbitPos21, item21);
            break;
        case 0x16:
            GetFieldControl(0);
            item22 = GetDogCameraItem_inline(data_02159e94->mUnk_7a);
            aspect22 = GetFieldCamera()->mCamera.mAspect;
            ComputeRandomItemView(&goal, GetSelectedDogIndex(), item22, aspect22);
            break;
        case 0x17:
            ComputeRandomDogView(&goal, GetSelectedDogIndex());
            break;
        case 0x18:
            camera->mUnk_74 += 0x20;
            ComputeCircleAcrossView(&goal, camera->mUnk_74);
            break;
        case 0x19:
            GetCameraOrbitViewPos(&orbitPos25);
            aspect25 = GetFieldCamera()->mCamera.mAspect;
            ComputeDogSizedView2(&goal, &orbitPos25, aspect25, GetSelectedDogIndex());
            break;
        case 0x1a:
            GetCameraOrbitViewPos(&orbitPos26);
            aspect26 = GetFieldCamera()->mCamera.mAspect;
            ComputeDogSizedNearView(&goal, &orbitPos26, aspect26, GetSelectedDogIndex());
            break;
        case 0x1b:
            item27 = GetDogCameraItem_inline(data_02159e94->mUnk_7a);
            ComputeItemHeadingView(&goal, item27);
            break;
        case 0x1c:
            item28 = GetDogCameraItem_inline(data_02159e94->mUnk_7a);
            ComputeItemFollowView(&goal, item28);
            break;
    }
    camera->mUnk_50--;
    easeTimer = camera->mUnk_50;
    if (easeTimer <= 0) {
        camera->mUnk_50 = 0;
    } else {
        elapsed = CAMERA_EASE_FRAME_COUNT - easeTimer;
        ratio = gEaseFunctions.mSineOut((elapsed << 0xc) / CAMERA_EASE_FRAME_COUNT);
        goal.mUnk_0c.x = LerpFixed_inline(camera->mUnk_54.x, goal.mUnk_0c.x, ratio);
        goal.mUnk_0c.y = LerpFixed_inline(camera->mUnk_54.y, goal.mUnk_0c.y, ratio);
        goal.mUnk_0c.z = LerpFixed_inline(camera->mUnk_54.z, goal.mUnk_0c.z, ratio);
    }
    if (camera->mUnk_48 == CAMERA_BLEND_DEFAULT) {
        camera->mUnk_48 = GetDefaultDogCameraBlend(camera->mUnk_34);
    }
    if (camera->mUnk_4c == 1) {
        camera->mUnk_00 = goal;
        camera->mUnk_4c = 0;
    } else {
        blend = camera->mUnk_48;
        switch (blend) {
            case CAMERA_BLEND_CUT:
                camera->mUnk_00 = goal;
                break;
            case CAMERA_BLEND_FAST:
                BlendCameraView(&camera->mUnk_00, &camera->mUnk_00, &goal, 0x400, 0x400, 0x100);
                break;
            case CAMERA_BLEND_MEDIUM:
                BlendCameraView(&camera->mUnk_00, &camera->mUnk_00, &goal, 0x200, 0x200, 0x100);
                break;
            case CAMERA_BLEND_SLOW:
                BlendCameraView(&camera->mUnk_00, &camera->mUnk_00, &goal, 0x80, 0x80, 0x40);
                break;
            case CAMERA_BLEND_SLOWEST:
                BlendCameraView(&camera->mUnk_00, &camera->mUnk_00, &goal, 0x40, 0x40, 0x20);
                break;
        }
    }
    pulled = camera->mUnk_00;
    ApplyCameraPullBack(&camera->mUnk_00, &pulled);
    ApplyCameraView(&pulled, fieldCamera);
    camera->mUnk_76 = data_02159e94->mUnk_7c;
}
