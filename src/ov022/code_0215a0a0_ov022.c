#include "ov022/code_0215a0a0_ov022.h"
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
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d44f4.h"
#include "vram_transfer_queue.h"
#include "sin_cos_table.h"

#define ROAD_VIEWER_BLOCK_COUNT 4
#define ROAD_VIEWER_BLOCK_MIN_Z -0xc8000
#define ROAD_VIEWER_BLOCKS_LENGTH 0x190000
#define ROAD_VIEWER_BLOCK_LENGTH 0x64000
s32 gRoadViewerBlockZPerFrame = -128;
s32 gRoadViewerTexAnimPerFrame = -1024;
struct RoadViewer *gRoadViewer;

void NopRoadViewerCallback3(void) {}

void UpdateRoadViewerCamera(struct OrbitCamera *camera) {
    if ((u16) (gKeyState.mDown & 0x40) != 0) {
        camera->mPitch += 0x100;
        if (camera->mPitch == 0x4000) {
            camera->mPitch = 0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & 0x80) != 0) {
        camera->mPitch -= 0x100;
        if (camera->mPitch == 0xc000) {
            camera->mPitch = 0xc100;
        }
    }
    if ((u16) (gKeyState.mDown & 0x20) != 0) {
        camera->mYaw -= 0x200;
    }
    if ((u16) (gKeyState.mDown & 0x10) != 0) {
        camera->mYaw += 0x200;
    }
    UpdateOrbitCamera(camera);
}

struct OrbitCamera *CreateRoadViewerCamera(s32 *heap) {
    struct OrbitCamera *camera;

    camera = CreateOrbitCamera(heap);
    camera->mCamera.mFovSin = FX_SinCosTable_[0x1c6];
    camera->mCamera.mFovCos = FX_SinCosTable_[0x1c7];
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
    road->mNsbtaAnims->mUnk_00.mUnk_08 = *(&gRoadViewerTexAnimPerFrame);
    UpdateModelAnims(road);
}

void UpdateRoadViewerBlock(struct ModelObject *block) {
    s32 *blockZ;

    block->mPos.z += gRoadViewerBlockZPerFrame;
    blockZ = &block->mPos.z;
    if (block->mPos.z < ROAD_VIEWER_BLOCK_MIN_Z) {
        *blockZ += ROAD_VIEWER_BLOCKS_LENGTH;
    }
    UpdateModelAnims(block);
}

struct DisplaySettings *CreateRoadViewerDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *settings;
    struct DisplaySettingsDesc desc;

    InitDisplaySettingsDesc(&desc);
    desc.mMainDisplayMask = 1;
    EnableMessageWindowPlanes(&desc);
    desc.mMainBgMode = 0;
    desc.mBankForBG = 0x20;
    desc.mBankForTex = 3;
    desc.mBankForTexPltt = 0x10;
    desc.mBankForOBJ = 0x40;
    desc.mDispMode = 1;
    desc.mBg0As = 1;
    desc.mBankForSubBG = 4;
    settings = CreateDisplaySettings(heap, &desc);
    SetBg0Record(&settings->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    SetMessageWindowBgs(settings);
    return settings;
}

struct View3d *CreateRoadViewerView3d(NNSFndHeapHandle heap) {
    struct View3d *view;
    struct Unk020ca3a8 *emptyRes;
    struct Unk020ca3a8 *roadRes;
    struct Unk020ca3a8 *vrRes;
    void *newView;
    struct GroupNode *groupNode;
    struct ModelObject *road;
    struct Unk020c93d4 *texAnim;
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
    gRoadViewer->mWaitAnm = LoadDogAnm(heap, 0);
    gRoadViewer->mWalkAnm = LoadDogAnm(heap, 4);
    SetupModelResList();
    InitView3dParams(&params);
    params.mCameraCallback = (struct ObjectNode * (*) ()) CreateRoadViewerCamera;
    newView = CreateView3d(heap, &params);
    view = newView;
    groupNode = GetView3dNode(newView, 0);
    AddChildNode(groupNode, CreateModelObject(heap, sizeof(struct ModelObject), vrRes));
    road = CreateModelObject(heap, sizeof(struct ModelObject), roadRes);
    SetNodeUpdateCallback(&road->mNode, UpdateRoadViewerRoad);
    CreateModelNsbtaAnims(road, heap, 1);
    texAnim = road->mNsbtaAnims;
    SetMatAnim(texAnim, LoadFirstFileEntry(heap, "/Field/RD_road_a.nsbta"));
    texAnim->mUnk_00.mUnk_08 = gRoadViewerTexAnimPerFrame;
    texAnim->mUnk_00.mUnk_00 = 0;
    AddChildNode(groupNode, &road->mNode);
    i = 0;
    do {
        block = CreateModelObject(heap, sizeof(struct ModelObject), blockRes.mModelRes[i & 1]);
        block->mPos.z = i * ROAD_VIEWER_BLOCK_LENGTH;
        SetNodeUpdateCallback(&block->mNode, UpdateRoadViewerBlock);
        AddChildNode(groupNode, &block->mNode);
        i = i + 1;
    } while (i < ROAD_VIEWER_BLOCK_COUNT);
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
    viewer = HeapAlloc(heap, 0x10);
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
    do {
        PrepareDisplayFrame();
        DrawView3d(gRoadViewer->mView3d);
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
    } while (running != 0);
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateRoadViewerWhileFading, UploadRoadViewer);
    ReleaseDogKeepArchive();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearVramTransferQueuePointer();
    ClearDebugMonitorPointer();
    *(&gRoadViewer) = NULL;
    return 0;
}
