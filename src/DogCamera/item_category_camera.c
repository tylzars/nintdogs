#include "DogCamera/item_category_camera.h"
#include "DogCamera/item_state_camera.h"
#include "DogCamera/dog_camera_idle_modes.h"
#include "Item/item_object_manager.h"
#include "Field/field_state_control.h"

void RequestItemCategoryCamera(struct DogCamera *camera) {
    s32 category;

    category = GetItemCategory(gFieldControl->mItemId);
    switch (category) {
        default:
            return;
        case 0xb:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
            return;
        case 0xc:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
            return;
    }
}

void UpdateItemCategoryCamera(struct DogCamera *camera) {
    s32 category;

    category = GetItemCategory(gFieldControl->mItemId);
    switch (category) {
        case 4:
            UpdateItemStateCamera(camera, 0xc8, CAMERA_BLEND_MEDIUM, 2);
            return;
        case 5:
            UpdateItemStateCamera(camera, 0xc8, CAMERA_BLEND_MEDIUM, 3);
            return;
        case 6:
            UpdateItemCategory6Camera(camera, 0x5a, CAMERA_BLEND_DEFAULT);
            return;
        case 0:
        case 1:
            RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
            return;
        case 0xb:
            UpdateItemCategory11Camera_inline(camera);
            return;
        case 0xc:
            UpdateItemCategory12Camera_inline(camera);
            return;
        case 0xd:
            UpdateItemStateCamera(camera, 0x5a, CAMERA_BLEND_DEFAULT, 3);
            return;
        case 2:
        case 3:
        case 7:
        case 8:
        case 9:
        case 0xa:
        default:
            UpdateItemStateCamera(camera, 0x5a, CAMERA_BLEND_DEFAULT, 3);
            return;
    }
}
