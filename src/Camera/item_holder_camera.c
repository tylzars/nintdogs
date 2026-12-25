#include "Camera/item_holder_camera.h"
#include "DogCamera/camera_orbit.h"
#include "DogCamera/camera_dog_search.h"
#include "DogCamera/dog_camera_requests.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "Camera/camera_editor.h"

void SetupItemHolderCamera(void *camera) {
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
}

void UpdateItemHolderCamera(void *camera) {
    s32 upDogIndex;
    struct ItemObject *item;

    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    upDogIndex = GetUpStateDogIndex();
    if (item == NULL) {
        return;
    }
    if (upDogIndex == -1) {
        return;
    }
    if (upDogIndex != item->mStatus.mHolderIndex) {
        return;
    }
    RequestDogCameraState(camera, DOG_CAMERA_STATE_DOG_SIZED, item->mStatus.mHolderIndex, CAMERA_BLEND_SLOW);
}
