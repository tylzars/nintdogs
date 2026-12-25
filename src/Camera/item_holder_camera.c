#include "Camera/item_holder_camera.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b9384.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"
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
