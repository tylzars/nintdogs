#include "ov008/code_0215a0a0_ov008.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067d44.h"
#include "code_0206810c.h"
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

char gWinkNsbtpName[32] = "wink_a.nsbtp";
struct WinkViewer *gWinkViewer;

void NopWinkViewerCallback(void) {}

void UpdateWinkViewerCamera(struct OrbitCamera *camera) {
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
    s32 oldAnmIndex;
    s32 anmIndex;
    void *anm;
    s32 frontZ;
    s32 frontY;
    u32 turnKey;
    s32 upZ;
    s32 upY;
    s32 sideZ;
    s32 sideY;
    Vec3 *front;
    Vec3 *frontRef;
    Vec3 *sideRef;
    Vec3 frontAxis;
    Vec3 upAxis;
    Vec3 sideAxis;

    oldAnmIndex = model->mAnmKind;
    if ((u16) (gKeyState.mPressed & 0x40) != 0) {
        model->mAnmKind = oldAnmIndex + 1;
    }
    if ((u16) (gKeyState.mPressed & 0x80) != 0) {
        model->mAnmKind--;
    }
    anmIndex = model->mAnmKind;
    if (oldAnmIndex != anmIndex) {
        anm = NULL;
        switch (anmIndex) {
            default:
                if (anmIndex == 2) {
                    anm = gWinkViewer->mSitAnm;
                }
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
    if ((u16) (gKeyState.mDown & 0x20) != 0) {
        model->mModelObject.mPos.x -= 0x200;
    }
    if ((u16) (gKeyState.mDown & 0x10) != 0) {
        model->mModelObject.mPos.x += 0x200;
    }
    frontZ = model->mModelObject.mModelMtx.mRows[2].z;
    frontY = model->mModelObject.mModelMtx.mRows[2].y;
    turnKey = (gKeyState.mDown & 0x200) << 0x10;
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
        front = &frontAxis;
        VEC_MultAdd(-0x200, &sideAxis, front, front);
    }
    if ((u16) (gKeyState.mDown & 0x100) != 0) {
        frontRef = &frontAxis;
        VEC_MultAdd(0x200, &sideAxis, frontRef, frontRef);
    }
    VEC_CrossProduct(&upAxis, &frontAxis, &sideAxis);
    sideRef = &sideAxis;
    NormalizeAndGetLength(sideRef, sideRef);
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
    gWinkViewer->mWaitAnm = LoadDogAnm(heap, 0);
    gWinkViewer->mWalkAnm = LoadDogAnm(heap, 4);
    gWinkViewer->mSitAnm = LoadDogAnm(heap, 0x7b);
    SetupModelResList();
    InitView3dParams(&view3dParams);
    view3dParams.mCameraCallback = (struct ObjectNode * (*) ()) CreateWinkViewerCamera;
    view = CreateView3d(heap, &view3dParams);
    rootNode = GetView3dNode(view, 0);
    AddChildNode(rootNode, CreateModelObject(heap, 0x88, fieldRes));
    model = CreateModelObject(heap, 0x8c, emptyRes);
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
    struct DisplaySettings *fade;
    struct WinkViewer *viewer;
    struct DebugMonitorParams brightness;
    struct DisplaySettingsDesc fadeParams;

    heap = GetHeap(GetCurrentHeapCall());
    brightness.mGroupId = 0xff;
    brightness.mUnk_02 = 0;
    CreateDebugMonitor(heap, &brightness);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopWinkViewerCallback);
    InitDisplaySettingsDesc(&fadeParams);
    fadeParams.mMainDisplayMask = 1;
    fadeParams.mDispMode = 1;
    fadeParams.mBg0As = 1;
    fadeParams.mMainBgMode = 0;
    fadeParams.mBankForBG = 0x20;
    fadeParams.mBankForTex = 0xf;
    fadeParams.mBankForTexPltt = 0x10;
    fadeParams.mBankForOBJ = 0x40;
    fade = CreateDisplaySettings(heap, &fadeParams);
    SetBg0Record(&fade->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    viewer = HeapAlloc(heap, 0x14);
    viewer->mView3d = NULL;
    viewer->mModel = NULL;
    viewer->mWaitAnm = NULL;
    viewer->mWalkAnm = NULL;
    viewer->mSitAnm = NULL;
    gWinkViewer = viewer;
    InitDisplayFromSettings(fade);
    gWinkViewer->mView3d = CreateWinkViewerView3d(heap);
    WaitIrqAndTurnOnDisplays();
}

void UpdateWinkViewerWhileFading(void) {
    DrawView3d(gWinkViewer->mView3d);
}

void NopDrawWinkViewerWhileFading(void) {}

// Viewer for the dog animations and the wink texture; START leaves.
s32 RunWinkViewer(void) {
    s32 isRunning;

    isRunning = 1;
    InitWinkViewer();
    StartFadeToClear(0x1e);
    while (isRunning != 0) {
        PrepareDisplayFrame();
        DrawView3d(gWinkViewer->mView3d);
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            isRunning = 0;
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
