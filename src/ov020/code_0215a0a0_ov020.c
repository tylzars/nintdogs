#include "ov020/code_0215a0a0_ov020.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"
#include "ov008/code_0215a0a0_ov008.h"

char gAccessoryViewerWinkNsbtpName[32] = "wink_a.nsbtp";
struct AccessoryViewer *gAccessoryViewer;

void NopAccessoryViewerCallback3(void) {}

void UpdateAccessoryViewerCamera(struct OrbitCamera *camera) {
    s32 heldKeys;

    if ((u16) (gKeyState.mDown & 0x40) != 0 && (camera->mPitch = camera->mPitch + 0x100) == 0x4000) {
        camera->mPitch = 0x3f00;
    }
    if ((u16) (gKeyState.mDown & 0x80) != 0 && (camera->mPitch = camera->mPitch - 0x100) == 0xc000) {
        camera->mPitch = 0xc100;
    }
    if ((u16) (gKeyState.mDown & 0x20) != 0) {
        camera->mYaw -= 0x200;
    }
    if ((u16) (gKeyState.mDown & 0x10) != 0) {
        camera->mYaw += 0x200;
    }
    heldKeys = gKeyState.mDown;
    if ((u16) (heldKeys & 0x400) != 0) {
        camera->mDistance -= 0x199u;
        if (camera->mDistance < 0x1000) {
            camera->mDistance = 0x1000;
        }
    } else if ((u16) (heldKeys & 0x800) != 0) {
        camera->mDistance += 0x199;
    }
    UpdateOrbitCamera(camera);
}

struct OrbitCamera *CreateAccessoryViewerCamera(s32 *heap) {
    struct OrbitCamera *camera;

    camera = CreateOrbitCamera(heap);
    camera->mCamera.mTarget.x = 0;
    camera->mCamera.mTarget.y = 0x2000;
    camera->mCamera.mTarget.z = 0;
    SetNodeUpdateCallback(&camera->mCamera.mNode, UpdateAccessoryViewerCamera);
    camera->mDistance = 0x6000;
    return camera;
}

void UpdateAccessoryViewerDogAnims(void *dog) {
    UpdateModelAnims(dog);
}

struct View3d *CreateAccessoryViewerView3d(NNSFndHeapHandle heap) {
    struct ModelRes *emptyRes;
    struct ModelRes *fieldRes;
    void *view3d;
    struct GroupNode *group;
    struct ViewerDog *dog;
    struct View3dParams params;

    InitG3dManager(heap);
    emptyRes = FindOrAddModelRes(heap, NULL);
    fieldRes = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    LoadDogKeepArchive(heap);
    gAccessoryViewer->mWaitAnm = LoadDogAnm(heap, 0);
    gAccessoryViewer->mWalkAnm = LoadDogAnm(heap, 4);
    gAccessoryViewer->mSitAnm = LoadDogAnm(heap, 0x7b);
    CreateLeads(heap);
    LoadLeadsAndCollars(heap);
    SetupModelResList();
    InitView3dParams(&params);
    params.mCameraCallback = (struct ObjectNode * (*) ()) CreateAccessoryViewerCamera;
    view3d = CreateView3d(heap, &params);
    group = GetView3dNode(view3d, 0);
    AddChildNode(group, CreateModelObject(heap, 0x88, fieldRes));
    dog = CreateModelObject(heap, 0x8c, emptyRes);
    dog->mAnmKind = 0;
    gAccessoryViewer->mDog = dog;
    AddChildNode(group, &dog->mModelObject.mNode);
    SetModelEmission(&dog->mModelObject, 0x2108);
    CreateModelNsbcaAnims(&dog->mModelObject, heap, 1);
    CreateModelNsbtpAnims(&dog->mModelObject, heap, 1);
    SetModelNsbtpAnim(&dog->mModelObject, FindDogKeepEntry(gAccessoryViewerWinkNsbtpName));
    dog->mModelObject.mNsbtpAnims->mPlayMode.mPlayMode = 0;
    SetNodeUpdateCallback(&dog->mModelObject.mNode, UpdateAccessoryViewerDogAnims);
    AddLeadsToView3d(view3d);
    return view3d;
}

void InitAccessoryViewer(void) {
    void *heap;
    struct DisplaySettings *display;
    struct AccessoryViewer *viewer;
    struct DebugMonitorParams heapParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mGroupId = 0xff;
    heapParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopAccessoryViewerCallback3);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = 1;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = 0x20;
    displayParams.mBankForTex = 0xf;
    displayParams.mBankForTexPltt = 0x10;
    displayParams.mBankForOBJ = 0x40;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    viewer = HeapAlloc(heap, 0x14);
    viewer->mView3d = NULL;
    viewer->mDog = NULL;
    viewer->mWaitAnm = NULL;
    viewer->mWalkAnm = NULL;
    viewer->mSitAnm = NULL;
    gAccessoryViewer = viewer;
    InitDisplayFromSettings(display);
    gAccessoryViewer->mView3d = CreateAccessoryViewerView3d(heap);
    WaitIrqAndTurnOnDisplays();
}

void UpdateAccessoryViewerWhileFading(void) {
    DrawView3d(gAccessoryViewer->mView3d);
}

void NopDrawAccessoryViewerWhileFading(void) {}

s32 RunAccessoryViewer(void) {
    BOOL isRunning;

    isRunning = TRUE;
    InitAccessoryViewer();
    StartFadeToClear(0x1e);
    while (isRunning != 0) {
        PrepareDisplayFrame();
        DrawView3d(gAccessoryViewer->mView3d);
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            isRunning = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateAccessoryViewerWhileFading, NopDrawAccessoryViewerWhileFading);
    ReleaseDogKeepArchive();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gAccessoryViewer = NULL;
    return 0;
}
