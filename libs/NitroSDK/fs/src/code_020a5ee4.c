#include "code_020a5ee4.h"
#include "code_020a54c0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "code_020bd3bc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c27d0.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_020b89fc.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sin_cos_table.h"

u16 gFieldCameraDebugSlot = 6;

s32 PlaceFieldItem(s32 a0, s32 kind, s32 state) {
    s32 index;
    struct ItemObject *item;

    index = FindItemToPlace(kind);
    item = GetItemOrNull_inline2(index);
    if (!item) {
        return -1;
    }
    item->mStatus.mControlIndex = a0;
    item->mStatus.mPlacedFrames = 0;
    RequestItemState(item, state, -1, -1);
    return index;
}

void PrintItemDebug(void) {
    struct ItemObject *item;
    s16 i;
    u8 line;
    enum { func_020a5fdc_enum } firstLine;

    firstLine = 1;
    line = firstLine + 6;
    for (i = 0; i < gItemManager->mItemCount; i++) {
        if (GetItemOrNull_inline2(i)) {
            line++;
        }
    }
    item = GetItemOrNull_inline2(0);
    if (item) {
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
