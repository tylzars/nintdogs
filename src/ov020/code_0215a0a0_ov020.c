#include "ov020/code_0215a0a0_ov020.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/model_anim_blending.h"
#include "System/game_file_loading.h"
#include "Graphics/material_animation_setup.h"
#include "Item/lead_and_collar.h"
#include "vram_bank_assign.h"
#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "System/startup_and_heap_calls.h"
#include "Graphics/model_object_setup.h"

char gAccessoryViewerWinkNsbtpName[32] = "wink_a.nsbtp";
struct AccessoryViewer *gAccessoryViewer;

void NopAccessoryViewerCallback3(void) {}

void UpdateAccessoryViewerCamera(struct OrbitCamera *camera) {
    s32 heldKeys;

    if ((u16) (gKeyState.mDown & KEY_UP) != 0 && (camera->mPitch += 0x100) == 0x4000) {
        camera->mPitch = 0x3f00;
    }
    if ((u16) (gKeyState.mDown & KEY_DOWN) != 0 && (camera->mPitch -= 0x100) == 0xc000) {
        camera->mPitch = 0xc100;
    }
    if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
        camera->mYaw -= 0x200;
    }
    if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
        camera->mYaw += 0x200;
    }
    heldKeys = gKeyState.mDown;
    if ((u16) (heldKeys & KEY_X) != 0) {
        camera->mDistance -= 0x199;
        if (camera->mDistance < 0x1000) {
            camera->mDistance = 0x1000;
        }
    } else if ((u16) (heldKeys & KEY_Y) != 0) {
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
    gAccessoryViewer->mWaitAnm = LoadDogAnm(heap, DOG_ANM_FILE_WAIT_A);
    gAccessoryViewer->mWalkAnm = LoadDogAnm(heap, DOG_ANM_FILE_WALK_A);
    gAccessoryViewer->mSitAnm = LoadDogAnm(heap, DOG_ANM_FILE_SIT_A);
    CreateLeads(heap);
    LoadLeadsAndCollars(heap);
    SetupModelResList();
    InitView3dParams(&params);
    params.mCameraCallback = (struct ObjectNode * (*) ()) CreateAccessoryViewerCamera;
    view3d = CreateView3d(heap, &params);
    group = GetView3dNode(view3d, 0);
    AddChildNode(group, CreateModelObject(heap, sizeof(struct ModelObject), fieldRes));
    dog = CreateModelObject(heap, sizeof(struct ViewerDog), emptyRes);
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
    struct DebugMonitorParams monitorParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopAccessoryViewerCallback3);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = VRAM_BANK_F;
    displayParams.mBankForTex = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D;
    displayParams.mBankForTexPltt = VRAM_BANK_E;
    displayParams.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    viewer = HeapAlloc(heap, sizeof(struct AccessoryViewer));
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
    BOOL running;

    running = TRUE;
    InitAccessoryViewer();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        DrawView3d(gAccessoryViewer->mView3d);
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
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
