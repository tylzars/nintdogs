#include "Camera/field_camera_creation.h"
#include "System/game_heap_helpers.h"
#include "Item/item_object_manager.h"
#include "Item/item_update_and_draw.h"
#include "DogCamera/camera_orbit.h"
#include "sin_cos_table.h"
#include "System/debug_monitor.h"

u16 gFieldCameraDebugSlot = 6;

s32 PlaceFieldItem(s32 controlIndex, s32 kind, s32 state) {
    s32 index;
    struct ItemObject *item;

    index = FindItemToPlace(kind);
    item = GetItemOrNull_inline2(index);
    if (item == NULL) {
        return -1;
    }
    item->mStatus.mControlIndex = controlIndex;
    item->mStatus.mPlacedFrames = 0;
    RequestItemState(item, state, -1, -1);
    return index;
}

void PrintItemDebug(void) {
    struct ItemObject *item;
    s16 i;
    u8 line;
    enum { FIRST_LINE_UNUSED } firstLine;

    firstLine = 1;
    line = firstLine + 6;
    for (i = 0; i < gItemManager->mItemCount; i++) {
        if (GetItemOrNull_inline2(i) != NULL) {
            line++;
        }
    }
    item = GetItemOrNull_inline2(0);
    if (item != NULL) {
        CallItemDebugCallback(item, (u8) (line + 1));
    }
}

struct FieldCamera *GetFieldCamera(void) {
    return gFieldCamera;
}

struct FieldCamera *CreateFieldCamera(NNSFndHeapHandle heap) {
    struct FieldCamera *camera;

    gFieldCamera = HeapAlloc(heap, 0x340);
    CreateCameraOrbit(heap);
    InitCamera(&gFieldCamera->mCamera);
    SetNodeUpdateCallback(&gFieldCamera->mCamera.mNode, UpdateFieldCamera);
    camera = gFieldCamera;
    camera->mCamera.mFovSin = FX_SinCosTable_[0xe2];
    camera->mCamera.mFovCos = FX_SinCosTable_[0xe3];
    gFieldCamera->mCamera.mNear = 0x1000;
    gFieldCamera->mCamera.mFar = 0x2bc000;
    gFieldCamera->mCamera.mPos.y = 0x8000;
    gFieldCamera->mMode = 0;
    gFieldCamera->mNextControl = FIELD_CAMERA_CONTROL_DOG;
    gFieldCamera->mControl = 0;
    gFieldCamera->mPrevControl = 0;
    gFieldCamera->mUnk_80 = 0;
    CreateCameraOrbit(heap);
    SetDebugMonitorCallback(gFieldCameraDebugSlot, PrintFieldCameraDebug);
    return gFieldCamera;
}
