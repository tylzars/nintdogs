#include "ov008/code_0215a0a0_ov008.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "vector_multiply_add.h"
#include "vector_cross_product.h"
#include "Graphics/model_anim_blending.h"
#include "System/game_file_loading.h"
#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "Graphics/material_animation_setup.h"
#include "Graphics/model_object_setup.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"

char gWinkNsbtpName[32] = "wink_a.nsbtp";
struct WinkViewer *gWinkViewer;

void NopWinkViewerCallback(void) {}

void UpdateWinkViewerCamera(struct OrbitCamera *camera) {
    if ((u16) (gKeyState.mDown & KEY_UP) != 0) {
        camera->mPitch += 0x100;
        if (camera->mPitch == ANGLE_QUARTER_TURN) {
            camera->mPitch = 0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
        camera->mPitch -= 0x100;
        if (camera->mPitch == ANGLE_MINUS_QUARTER_TURN) {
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

struct OrbitCamera *CreateWinkViewerCamera(s32 *heap) {
    struct OrbitCamera *camera;

    camera = CreateOrbitCamera(heap);
    camera->mCamera.mTarget.x = 0;
    camera->mCamera.mTarget.y = 0x2000;
    camera->mCamera.mTarget.z = 0;
    SetNodeUpdateCallback(&camera->mCamera.mNode, UpdateWinkViewerCamera);
    camera->mDistance = 0x6000;
    return camera;
}

void UpdateWinkViewerModel(struct ViewerDog *model) {
    s32 oldKind;
    s32 kind;
    void *anm;
    s32 frontZ;
    s32 frontY;
    u32 turnKey;
    s32 upZ;
    s32 upY;
    s32 sideZ;
    s32 sideY;
    Vec3 frontAxis;
    Vec3 upAxis;
    Vec3 sideAxis;

    oldKind = model->mAnmKind;
    if ((u16) (gKeyState.mPressed & KEY_UP) != 0) {
        model->mAnmKind++;
    }
    if ((u16) (gKeyState.mPressed & KEY_DOWN) != 0) {
        model->mAnmKind--;
    }
    kind = model->mAnmKind;
    if (oldKind != kind) {
        anm = NULL;
        switch (kind) {
            case 2:
                anm = gWinkViewer->mSitAnm;
                break;
            case 0:
                anm = gWinkViewer->mWaitAnm;
                break;
            case 1:
                anm = gWinkViewer->mWalkAnm;
                break;
        }
        SetModelNsbcaAnim(&model->mModelObject, anm);
    }
    if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
        model->mModelObject.mPos.x -= 0x200;
    }
    if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
        model->mModelObject.mPos.x += 0x200;
    }
    frontZ = model->mModelObject.mModelMtx.mRows[2].z;
    frontY = model->mModelObject.mModelMtx.mRows[2].y;
    turnKey = (gKeyState.mDown & KEY_L) << 0x10;
    frontAxis.x = model->mModelObject.mModelMtx.mRows[2].x;
    frontAxis.y = frontY;
    frontAxis.z = frontZ;
    upZ = model->mModelObject.mModelMtx.mRows[1].z;
    upY = model->mModelObject.mModelMtx.mRows[1].y;
    upAxis.x = model->mModelObject.mModelMtx.mRows[1].x;
    upAxis.y = upY;
    upAxis.z = upZ;
    sideZ = model->mModelObject.mModelMtx.mRows[0].z;
    sideY = model->mModelObject.mModelMtx.mRows[0].y;
    sideAxis.x = model->mModelObject.mModelMtx.mRows[0].x;
    sideAxis.y = sideY;
    sideAxis.z = sideZ;
    if (turnKey >> 0x10 != 0) {
        VEC_MultAdd(-0x200, &sideAxis, &frontAxis, &frontAxis);
    }
    if ((u16) (gKeyState.mDown & KEY_R) != 0) {
        VEC_MultAdd(0x200, &sideAxis, &frontAxis, &frontAxis);
    }
    VEC_CrossProduct(&upAxis, &frontAxis, &sideAxis);
    NormalizeAndGetLength(&sideAxis, &sideAxis);
    VEC_CrossProduct(&sideAxis, &upAxis, &frontAxis);
    model->mModelObject.mModelMtx.mRows[0].x = sideAxis.x;
    model->mModelObject.mModelMtx.mRows[0].y = sideAxis.y;
    model->mModelObject.mModelMtx.mRows[0].z = sideAxis.z;
    model->mModelObject.mModelMtx.mRows[1].x = upAxis.x;
    model->mModelObject.mModelMtx.mRows[1].y = upAxis.y;
    model->mModelObject.mModelMtx.mRows[1].z = upAxis.z;
    model->mModelObject.mModelMtx.mRows[2].x = frontAxis.x;
    model->mModelObject.mModelMtx.mRows[2].y = frontAxis.y;
    model->mModelObject.mModelMtx.mRows[2].z = frontAxis.z;
    UpdateModelAnims(model);
}

struct View3d *CreateWinkViewerView3d(NNSFndHeapHandle heap) {
    struct ModelRes *emptyRes;
    struct ModelRes *fieldRes;
    struct View3d *view;
    struct GroupNode *rootNode;
    struct ViewerDog *model;
    struct View3dParams view3dParams;

    InitG3dManager(heap);
    emptyRes = FindOrAddModelRes(heap, NULL);
    fieldRes = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    LoadDogKeepArchive(heap);
    gWinkViewer->mWaitAnm = LoadDogAnm(heap, DOG_ANM_FILE_WAIT_A);
    gWinkViewer->mWalkAnm = LoadDogAnm(heap, DOG_ANM_FILE_WALK_A);
    gWinkViewer->mSitAnm = LoadDogAnm(heap, DOG_ANM_FILE_SIT_A);
    SetupModelResList();
    InitView3dParams(&view3dParams);
    view3dParams.mCameraCallback = (struct ObjectNode * (*) ()) CreateWinkViewerCamera;
    view = CreateView3d(heap, &view3dParams);
    rootNode = GetView3dNode(view, 0);
    AddChildNode(rootNode, CreateModelObject(heap, 0x88, fieldRes));
    model = CreateModelObject(heap, sizeof(struct ViewerDog), emptyRes);
    model->mAnmKind = 0;
    gWinkViewer->mModel = model;
    AddChildNode(rootNode, &model->mModelObject.mNode);
    SetModelEmission(&model->mModelObject, 0x2108);
    CreateModelNsbcaAnims(&model->mModelObject, heap, 1);
    CreateModelNsbtpAnims(&model->mModelObject, heap, 1);
    SetModelNsbtpAnim(&model->mModelObject, FindDogKeepEntry(gWinkNsbtpName));
    model->mModelObject.mNsbtpAnims->mPlayMode.mPlayMode = 0;
    SetNodeUpdateCallback(&model->mModelObject.mNode, UpdateWinkViewerModel);
    return view;
}

void InitWinkViewer(void) {
    void *heap;
    struct DisplaySettings *display;
    struct WinkViewer *viewer;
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
    SetDebugMonitorCallback(3, NopWinkViewerCallback);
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
    viewer = HeapAlloc(heap, sizeof(struct WinkViewer));
    viewer->mView3d = NULL;
    viewer->mModel = NULL;
    viewer->mWaitAnm = NULL;
    viewer->mWalkAnm = NULL;
    viewer->mSitAnm = NULL;
    gWinkViewer = viewer;
    InitDisplayFromSettings(display);
    gWinkViewer->mView3d = CreateWinkViewerView3d(heap);
    WaitIrqAndTurnOnDisplays();
}

void UpdateWinkViewerWhileFading(void) {
    DrawView3d(gWinkViewer->mView3d);
}

void NopDrawWinkViewerWhileFading(void) {}

// Viewer for the dog animations and the wink texture; START leaves.
s32 RunWinkViewer(void) {
    BOOL isRunning;

    isRunning = TRUE;
    InitWinkViewer();
    StartFadeToClear(0x1e);
    while (isRunning) {
        PrepareDisplayFrame();
        DrawView3d(gWinkViewer->mView3d);
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            isRunning = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateWinkViewerWhileFading, NopDrawWinkViewerWhileFading);
    ReleaseDogKeepArchive();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gWinkViewer = NULL;
    return 0;
}
