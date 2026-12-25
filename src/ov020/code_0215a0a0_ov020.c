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
    struct Unk020ca3a8 *emptyRes;
    struct Unk020ca3a8 *fieldRes;
    void *view3d;
    struct GroupNode *group;
    struct Unkov008_0215a444 *dog;
    struct View3dParams params;

    InitG3dManager(heap);
    emptyRes = FindOrAddModelRes(heap, NULL);
    fieldRes = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    LoadDogKeepArchive(heap);
    gAccessoryViewer->mWaitAnm = LoadDogAnm(heap, 0);
    gAccessoryViewer->mWalkAnm = LoadDogAnm(heap, 4);
    gAccessoryViewer->mSitAnm = LoadDogAnm(heap, 0x7b);
    func_ov004_0216ca44(heap);
    func_ov004_0216c85c(heap);
    SetupModelResList();
    InitView3dParams(&params);
    params.mCameraCallback = (struct ObjectNode * (*) ()) CreateAccessoryViewerCamera;
    view3d = CreateView3d(heap, &params);
    group = GetView3dNode(view3d, 0);
    AddChildNode(group, CreateModelObject(heap, 0x88, fieldRes));
    dog = CreateModelObject(heap, 0x8c, emptyRes);
    dog->mUnk_88 = 0;
    gAccessoryViewer->mDog = dog;
    AddChildNode(group, &dog->mUnk_00.mNode);
    SetModelEmission(&dog->mUnk_00, 0x2108);
    CreateModelNsbcaAnims(&dog->mUnk_00, heap, 1);
    CreateModelNsbtpAnims(&dog->mUnk_00, heap, 1);
    SetModelNsbtpAnim(&dog->mUnk_00, FindDogKeepEntry(gAccessoryViewerWinkNsbtpName));
    dog->mUnk_00.mNsbtpAnims->mUnk_00 = 0;
    SetNodeUpdateCallback(&dog->mUnk_00.mNode, UpdateAccessoryViewerDogAnims);
    func_ov004_0216c840(view3d);
    return view3d;
}

void InitAccessoryViewer(void) {
    void *heap;
    struct DisplaySettings *display;
    struct AccessoryViewer *viewer;
    struct Unk020068b4Z heapParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopAccessoryViewerCallback3);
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
    func_02006894();
    gAccessoryViewer = NULL;
    return 0;
}
