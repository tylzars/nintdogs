#include "code_020c4be4.h"
#include "code_020c4038.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b9384.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

void SetupItemHolderCamera(void *camera) {
    RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
}

void UpdateItemHolderCamera(void *camera) {
    s32 upDogIndex;
    struct ItemObject *item;

    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    upDogIndex = GetUpStateDogIndex();
    if (!item) {
        return;
    }
    if (upDogIndex == -1) {
        return;
    }
    if (upDogIndex != item->mStatus.mHolderIndex) {
        return;
    }
    RequestDogCameraState(camera, 0x12, item->mStatus.mHolderIndex, CAMERA_BLEND_SLOW);
}
