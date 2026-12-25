#include "ov022/code_0215a0a0_ov022.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Graphics/vram_upload_queue.h"
#include "System/debug_monitor.h"
#include "Graphics/model_anim_blending.h"
#include "System/game_file_loading.h"
#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "Graphics/material_animation_setup.h"
#include "Graphics/model_object_setup.h"
#include "Menu/message_window_slides.h"
#include "vram_transfer_queue.h"
#include "sin_cos_table.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"

#define ROAD_VIEWER_BLOCK_COUNT 4
#define ROAD_VIEWER_BLOCK_MIN_Z (-0xc8000)
#define ROAD_VIEWER_BLOCKS_LENGTH 0x190000
#define ROAD_VIEWER_BLOCK_LENGTH 0x64000
s32 gRoadViewerBlockZPerFrame = -128;
s32 gRoadViewerTexAnimPerFrame = -1024;
struct RoadViewer *gRoadViewer;

void NopRoadViewerCallback3(void) {}

void UpdateRoadViewerCamera(struct OrbitCamera *camera) {
    if ((u16) (gKeyState.mDown & KEY_UP) != 0) {
        camera->mPitch += 0x100;
        if (camera->mPitch == 0x4000) {
            camera->mPitch = 0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
        camera->mPitch -= 0x100;
        if (camera->mPitch == 0xc000) {
            camera->mPitch = 0xc100;
        }
    }
    if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
        camera->mYaw -= 0x200;
    }
    if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
        camera->mYaw += 0x200;
    }
    UpdateOrbitCamera(camera);
}

struct OrbitCamera *CreateRoadViewerCamera(s32 *heap) {
    struct OrbitCamera *camera;

    camera = CreateOrbitCamera(heap);
    camera->mCamera.mFovSin = SIN_OF_ANGLE(0xe30);
    camera->mCamera.mFovCos = COS_OF_ANGLE(0xe30);
    camera->mCamera.mNear = 0x1000;
    camera->mCamera.mFar = 0x2bc000;
    camera->mCamera.mTarget.x = 0;
    camera->mCamera.mTarget.y = 0x2000;
    camera->mCamera.mTarget.z = 0;
    SetNodeUpdateCallback(&camera->mCamera.mNode, UpdateRoadViewerCamera);
    camera->mDistance = 0x19000;
    return camera;
}

void UpdateRoadViewerDog(void *dog) {
    UpdateModelAnims(dog);
}

void UpdateRoadViewerRoad(struct ModelObject *road) {
    road->mNsbtaAnims->mPlayMode.mSpeed = *(&gRoadViewerTexAnimPerFrame);
    UpdateModelAnims(road);
}

void UpdateRoadViewerBlock(struct ModelObject *block) {
    block->mPos.z += gRoadViewerBlockZPerFrame;
    if (block->mPos.z < ROAD_VIEWER_BLOCK_MIN_Z) {
        block->mPos.z += ROAD_VIEWER_BLOCKS_LENGTH;
    }
    UpdateModelAnims(block);
}

struct DisplaySettings *CreateRoadViewerDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *settings;
    struct DisplaySettingsDesc desc;

    InitDisplaySettingsDesc(&desc);
    desc.mMainDisplayMask = DISPLAY_LAYER_BG0;
    EnableMessageWindowPlanes(&desc);
    desc.mMainBgMode = 0;
    desc.mBankForBG = VRAM_BANK_F;
    desc.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    desc.mBankForTexPltt = VRAM_BANK_E;
    desc.mBankForOBJ = VRAM_BANK_G;
    desc.mDispMode = 1;
    desc.mBg0As = 1;
    desc.mBankForSubBG = VRAM_BANK_C;
    settings = CreateDisplaySettings(heap, &desc);
    SetBg0Record(&settings->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    SetMessageWindowBgs(settings);
    return settings;
}

struct View3d *CreateRoadViewerView3d(NNSFndHeapHandle heap) {
    struct View3d *view;
    struct ModelRes *emptyRes;
    struct ModelRes *roadRes;
    struct ModelRes *vrRes;
    struct GroupNode *groupNode;
    struct ModelObject *road;
    struct MatAnim *texAnim;
    s16 i;
    struct ModelObject *block;
    struct ModelObject *dog;
    struct RoadViewerBlockRes blockRes;
    struct View3dParams params;

    InitG3dManager(heap);
    emptyRes = FindOrAddModelRes(heap, NULL);
    roadRes = FindOrAddModelRes(heap, LoadNsbmdFile(heap, "/Field/RD_road_a.nsbmd"));
    vrRes = FindOrAddModelRes(heap, LoadNsbmdFile(heap, "/Field/RD_road_vr.nsbmd"));
    blockRes.mModelRes[0] = FindOrAddModelRes(heap, LoadNsbmdFile(heap, "/Field/RD_block_a.nsbmd"));
    blockRes.mModelRes[1] = FindOrAddModelRes(heap, LoadNsbmdFile(heap, "/Field/RD_block_b.nsbmd"));
    LoadDogKeepArchive(heap);
    gRoadViewer->mWaitAnm = LoadDogAnm(heap, DOG_ANM_FILE_WAIT_A);
    gRoadViewer->mWalkAnm = LoadDogAnm(heap, DOG_ANM_FILE_WALK_A);
    SetupModelResList();
    InitView3dParams(&params);
    params.mCameraCallback = (struct ObjectNode * (*) ()) CreateRoadViewerCamera;
    view = CreateView3d(heap, &params);
    groupNode = GetView3dNode(view, 0);
    AddChildNode(groupNode, CreateModelObject(heap, sizeof(struct ModelObject), vrRes));
    road = CreateModelObject(heap, sizeof(struct ModelObject), roadRes);
    SetNodeUpdateCallback(&road->mNode, UpdateRoadViewerRoad);
    CreateModelNsbtaAnims(road, heap, 1);
    texAnim = road->mNsbtaAnims;
    SetMatAnim(texAnim, LoadFirstFileEntry(heap, "/Field/RD_road_a.nsbta"));
    texAnim->mPlayMode.mSpeed = gRoadViewerTexAnimPerFrame;
    texAnim->mPlayMode.mPlayMode = 0;
    AddChildNode(groupNode, &road->mNode);
    for (i = 0; i < ROAD_VIEWER_BLOCK_COUNT; i = i + 1) {
        block = CreateModelObject(heap, sizeof(struct ModelObject), blockRes.mModelRes[i & 1]);
        block->mPos.z = i * ROAD_VIEWER_BLOCK_LENGTH;
        SetNodeUpdateCallback(&block->mNode, UpdateRoadViewerBlock);
        AddChildNode(groupNode, &block->mNode);
    }
    dog = CreateModelObject(heap, sizeof(struct ModelObject), emptyRes);
    gRoadViewer->mDog = dog;
    AddChildNode(groupNode, &dog->mNode);
    SetModelEmission(dog, 0x2108);
    CreateModelNsbcaAnims(dog, heap, 1);
    SetModelNsbcaAnim(dog, gRoadViewer->mWalkAnm);
    SetNodeUpdateCallback(&dog->mNode, UpdateRoadViewerDog);
    return view;
}

void InitRoadViewer(void) {
    void *heap;
    struct DisplaySettings *settings;
    struct RoadViewer *viewer;
    struct DebugMonitorParams monitorParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopRoadViewerCallback3);
    settings = CreateRoadViewerDisplay(heap);
    viewer = HeapAlloc(heap, sizeof(struct RoadViewer));
    viewer->mView3d = NULL;
    viewer->mDog = NULL;
    viewer->mWaitAnm = NULL;
    viewer->mWalkAnm = NULL;
    gRoadViewer = viewer;
    InitDisplayFromSettings(settings);
    gRoadViewer->mView3d = CreateRoadViewerView3d(heap);
    CreateVramTransferQueue(heap);
    UploadMessageWindow();
    WaitIrqAndTurnOnDisplays();
}

void UpdateRoadViewerWhileFading(void) {
    DrawView3d(gRoadViewer->mView3d);
}

void UploadRoadViewer(void) {
    NNS_GfdDoVramTransfer();
}

s32 RunRoadViewer(void) {
    BOOL running;

    running = TRUE;
    InitRoadViewer();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        DrawView3d(gRoadViewer->mView3d);
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateRoadViewerWhileFading, UploadRoadViewer);
    ReleaseDogKeepArchive();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearVramTransferQueuePointer();
    ClearDebugMonitorPointer();
    gRoadViewer = NULL;
    return 0;
}
