#include "ov015/code_0215a0a0_ov015.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020742bc.h"
#include "code_02067ef8.h"
#include "code_0206a9a4.h"
#include "code_02075030.h"
#include "code_02080f80.h"
#include "fixed_vector_math_4.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "code_02088dd0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sin_cos_table.h"

const u8 gSkyMaterialName[16] = "VRsky_a";
Vec3s16 gFieldViewerAxisNegX = {-4096, 0, 0};
Vec3s16 gFieldViewerAxisNegY = {0, -4096, 0};
struct Unkov015_0215ab50 gSkyAmbientColor = {0x1f, 0x1f, 0x1f};
struct Unkov015_0215ab50 gSkySpecularColor;
struct Unkov015_0215ab50 gSkyEmissionColor;
struct Unkov015_0215ab50 gSkyDiffuseColor;
struct ViewerDog *gFieldViewerFollowTarget;
void *gFieldViewerView3d;
s32 gFieldViewerEffectId;
struct FieldViewer *gFieldViewer;

void SetFieldViewerSkyColors(NNSG3dRS *renderState) {
    NNSG3dResMdl *model;
    s32 emission;
    s32 specular;

    model = renderState->mRenderObj->mResMdl;
    if (renderState->mCurrentMat !=
        NNS_G3dGetResDictIdxByName(&((NNSG3dResMat *) ((u8 *) model + model->mOfsMat))->mDict, gSkyMaterialName)) {
        return;
    }
    emission = (u16) (gSkyEmissionColor.mUnk_00 | (gSkyEmissionColor.mUnk_04 << 5) | (gSkyEmissionColor.mUnk_08 << 0xa))
               << 0x10;
    specular = gSkySpecularColor.mUnk_00 | (gSkySpecularColor.mUnk_04 << 5) | (gSkySpecularColor.mUnk_08 << 0xa);
    renderState->mMatAnmResult->mPrmMatColor0 =
        ((u16) (gSkyAmbientColor.mUnk_00 | (gSkyAmbientColor.mUnk_04 << 5) | (gSkyAmbientColor.mUnk_08 << 0xa))
         << 0x10) +
        (u16) (gSkyDiffuseColor.mUnk_00 | (gSkyDiffuseColor.mUnk_04 << 5) | (gSkyDiffuseColor.mUnk_08 << 0xa));
    renderState->mMatAnmResult->mPrmMatColor1 = emission + (u16) specular;
}

void NopFieldViewerCallback3(void) {}

void UpdateFieldViewerDog(struct ViewerDog *dog) {
    Vec3 *shiftedPtr;
    Vec3 *pos;
    struct ViewerDog *target;
    s32 forwardZ;
    s32 forwardY;
    s32 upZ;
    s32 upY;
    s32 sideZ;
    s32 sideY;
    Vec3 *forwardPtr;
    Vec3 toTarget;
    Vec3 shifted;
    Vec3 forward;
    Vec3 upDir;
    Vec3 side;
    Vec3 facing;

    if (gFieldViewerFollowTarget != NULL) {
        shiftedPtr = &shifted;
        *shiftedPtr = gFieldViewerFollowOffset;
        VEC_Add(&dog->mModelObject.mPos, shiftedPtr, shiftedPtr);
        VEC_Subtract(&gFieldViewerFollowTarget->mModelObject.mPos, &shifted, &toTarget);
        pos = &dog->mModelObject.mPos;
        AddScaledVec3(0x40, &toTarget, pos, pos);
    }
    target = gFieldViewerFollowTarget;
    if (target != NULL) {
        forwardZ = dog->mModelObject.mModelMtx.mRows[2].z;
        forwardY = dog->mModelObject.mModelMtx.mRows[2].y;
        forward.x = dog->mModelObject.mModelMtx.mRows[2].x;
        forward.y = forwardY;
        forward.z = forwardZ;
        upZ = dog->mModelObject.mModelMtx.mRows[1].z;
        upY = dog->mModelObject.mModelMtx.mRows[1].y;
        upDir.x = dog->mModelObject.mModelMtx.mRows[1].x;
        upDir.y = upY;
        upDir.z = upZ;
        sideZ = dog->mModelObject.mModelMtx.mRows[0].z;
        sideY = dog->mModelObject.mModelMtx.mRows[0].y;
        side.x = dog->mModelObject.mModelMtx.mRows[0].x;
        side.y = sideY;
        side.z = sideZ;
        VEC_Subtract(&target->mModelObject.mPos, &dog->mModelObject.mPos, &facing);
        if (facing.x != 0 || facing.y != 0 || facing.z != 0) {
            forwardPtr = &forward;
            *forwardPtr = facing;
            NormalizeAndGetLength(forwardPtr, forwardPtr);
            VEC_CrossProduct(&upDir, &forward, &side);
        }
        dog->mModelObject.mModelMtx.mRows[0].x = side.x;
        dog->mModelObject.mModelMtx.mRows[0].y = side.y;
        dog->mModelObject.mModelMtx.mRows[0].z = side.z;
        dog->mModelObject.mModelMtx.mRows[1].x = upDir.x;
        dog->mModelObject.mModelMtx.mRows[1].y = upDir.y;
        dog->mModelObject.mModelMtx.mRows[1].z = upDir.z;
        dog->mModelObject.mModelMtx.mRows[2].x = forward.x;
        dog->mModelObject.mModelMtx.mRows[2].y = forward.y;
        dog->mModelObject.mModelMtx.mRows[2].z = forward.z;
    }
    UpdateModelAnims(dog);
}

void *CreateFieldViewerView3d(NNSFndHeapHandle heap) {
    struct ModelRes *fieldRes;
    struct ModelRes *emptyRes;
    void *view3d;
    struct Camera *camera;
    Vec3 *forward;
    struct GroupNode *group;
    struct ModelObject *field;
    struct ViewerDog *dog;
    s32 animKind;
    void *anim;
    struct View3dParams params;

    InitG3dManager(heap);
    fieldRes = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    emptyRes = FindOrAddModelRes(heap, NULL);
    gFieldViewer->mWaitAnm = LoadDogAnm(heap, 0);
    gFieldViewer->mWalkAnm = LoadDogAnm(heap, 4);
    gFieldViewer->mSitAnm = LoadDogAnm(heap, 0x7b);
    SetupModelResList();
    InitView3dParams(&params);
    params.mLightCount = 2;
    params.mLightCallback = (struct ObjectNode * (*) ()) CreateTimeOfDayLight;
    view3d = CreateView3d(heap, &params);
    gFieldViewerView3d = view3d;
    camera = GetView3dCamera(view3d);
    camera->mTarget.x = 0;
    camera->mTarget.y = -0x400;
    camera->mTarget.z = 0;
    camera->mPos.x = 0;
    camera->mPos.y = 0x3000;
    camera->mPos.z = 0x7000;
    VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
    forward = &camera->mForward;
    NormalizeAndGetLength(forward, forward);
    group = GetView3dNode(gFieldViewerView3d, 0);
    field = CreateModelObject(heap, 0x88, fieldRes);
    NNS_G3dRenderObjSetCallBack(&field->mModel->mRenderObj, SetFieldViewerSkyColors, NULL, 4, 2);
    AddChildNode(group, &field->mNode);
    dog = CreateModelObject(heap, 0x8c, emptyRes);
    dog->mAnmKind = 1;
    gFieldViewer->mDog = dog;
    AddChildNode(group, &dog->mModelObject.mNode);
    SetModelEmission(&dog->mModelObject, 0x2108);
    CreateModelNsbcaAnims(&dog->mModelObject, heap, 1);
    CreateModelNsbtpAnims(&dog->mModelObject, heap, 1);
    animKind = dog->mAnmKind;
    anim = NULL;
    switch (animKind) {
        default:
            if (animKind == 2) {
                anim = gFieldViewer->mSitAnm;
            }
            break;
        case 0:
            anim = gFieldViewer->mWaitAnm;
            break;
        case 1:
            anim = gFieldViewer->mWalkAnm;
            break;
    }
    SetModelNsbcaAnim(&dog->mModelObject, anim);
    SetNodeUpdateCallback(&dog->mModelObject.mNode, UpdateFieldViewerDog);
    return gFieldViewerView3d;
}

void InitFieldViewer(void) {
    void *heap;
    struct DisplaySettings *display;
    struct FieldViewer *viewer;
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
    SetDebugMonitorCallback(3, NopFieldViewerCallback3);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = 1;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = 8;
    displayParams.mBankForTex = 7;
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
    gFieldViewer = viewer;
    InitDisplayFromSettings(display);
    gFieldViewer->mView3d = CreateFieldViewerView3d(heap);
    CreateEffects(heap);
    LoadEffectResources(0);
    WaitIrqAndTurnOnDisplays();
}

static inline void AddFieldViewerCameraMove(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 = a0->x + a1;
    s32 v2 = a0->z + a3;
    s32 v3 = a0->y + a2;

    a0->x = v1;
    a0->y = v3;
    a0->z = v2;
}

void UpdateFieldViewer(void) {
    struct Camera *camera;
    struct Camera *viewCamera;
    struct Camera *moveCamera;
    s32 yaw;
    s32 pitch;
    s32 lift;
    s32 dolly;
    struct SPLManager *effects;
    s32 moveZ;
    s32 moveY;
    s32 moveX;
    struct ParticleEmitter *emitter;
    Vec3s16 negYDir;
    Vec3s16 negXDir;
    MtxFx43 lookAt;
    MtxFx43 pitchMtx;
    MtxFx43 yawMtx;
    Vec3 fromTarget;

    DrawView3d(gFieldViewer->mView3d);
    viewCamera = GetView3dCamera(gFieldViewerView3d);
    G3i_LookAt_(&viewCamera->mPos, &viewCamera->mUp, &viewCamera->mTarget, 1, &lookAt);
    DrawEffects(&lookAt);
    camera = GetView3dCamera(gFieldViewerView3d);
    {
        Vec3 yAxis = {0, 0x1000, 0};

        pitch = 0;
        yaw = 0;
        if ((u16) (gKeyState.mDown & 0x20) != 0) {
            yaw = -0x100;
        }
        if ((u16) (gKeyState.mDown & 0x10) != 0) {
            yaw = 0x100;
        }
        if ((u16) (gKeyState.mDown & 0x40) != 0) {
            pitch = 0x100;
        }
        if ((u16) (gKeyState.mDown & 0x80) != 0) {
            pitch = -0x100;
        }
        MTX_RotAxis43(&pitchMtx, &camera->mSide, FX_SinCosTable_[(u16) pitch >> 4 << 1],
                      FX_SinCosTable_[((u16) pitch >> 4 << 1) + 1]);
        MTX_RotAxis43(&yawMtx, &yAxis, FX_SinCosTable_[(u16) yaw >> 4 << 1],
                      FX_SinCosTable_[((u16) yaw >> 4 << 1) + 1]);
    }
    TransformPoint(&camera->mSide, &yawMtx, &camera->mSide);
    TransformPoint(&camera->mUp, &pitchMtx, &camera->mUp);
    VEC_Normalize(&camera->mSide, &camera->mSide);
    VEC_Normalize(&camera->mUp, &camera->mUp);
    VEC_CrossProduct(&camera->mSide, &camera->mUp, &camera->mForward);
    VEC_CrossProduct(&camera->mForward, &camera->mSide, &camera->mUp);
    VEC_Subtract(&camera->mPos, &camera->mTarget, &fromTarget);
    AddScaledVec3(-VEC_Mag(&fromTarget), &camera->mForward, &camera->mTarget, &camera->mPos);
    moveCamera = GetView3dCamera(gFieldViewerView3d);
    lift = 0;
    if ((u16) (gKeyState.mDown & 2) != 0) {
        lift = -0x333;
    }
    if ((u16) (gKeyState.mDown & 0x400) != 0) {
        lift = 0x333;
    }
    moveCamera->mPos.y += lift;
    moveCamera->mTarget.y += lift;
    moveCamera = GetView3dCamera(gFieldViewerView3d);
    dolly = 0;
    if ((u16) (gKeyState.mDown & 0x200) != 0) {
        dolly = -0x333;
    }
    if ((u16) (gKeyState.mDown & 0x100) != 0) {
        dolly = 0x333;
    }
    moveZ = MUL_FIXED12_ROUNDED(dolly, moveCamera->mForward.z);
    moveY = MUL_FIXED12_ROUNDED(dolly, moveCamera->mForward.y);
    moveX = MUL_FIXED12_ROUNDED(dolly, moveCamera->mForward.x);
    AddFieldViewerCameraMove(&moveCamera->mPos, moveX, moveY, moveZ);
    effects = NULL;
    if ((u16) (gKeyState.mPressed & 1) != 0) {
        Vec3 origin;
        Vec3 *originPtr;

        if (gEffects != NULL) {
            effects = gEffects->mManager;
        }
        originPtr = (Vec3 *) &origin.x;
        originPtr->x = 0;
        originPtr->y = 0;
        originPtr->z = 0;
        DeleteAllEmitters(effects);
        emitter = SPLManager_CreateEmitter(effects, gFieldViewerEffectId, &origin);
        if (emitter != NULL) {
            EmitParticlesFromFreeList(effects, emitter);
        }
    }
    UpdateEffects();
    GetView3dLight(gFieldViewerView3d, 0);
    GetView3dLight(gFieldViewerView3d, 1);
    if (gFieldViewerAxisNegY.x != 0 || gFieldViewerAxisNegY.y != 0 || gFieldViewerAxisNegY.z != 0) {
        VEC_Fx16Normalize(&gFieldViewerAxisNegY, &negYDir);
    }
    if (gFieldViewerAxisNegX.x != 0 || gFieldViewerAxisNegX.y != 0 || gFieldViewerAxisNegX.z != 0) {
        VEC_Fx16Normalize(&gFieldViewerAxisNegX, &negXDir);
    }
}

Vec3 gFieldViewerFollowOffset = {0, 0, 0x4000};

void NopDrawFieldViewerWhileFading(void) {}

s32 RunFieldViewer(void) {
    BOOL isRunning;

    isRunning = TRUE;
    InitFieldViewer();
    StartFadeToClear(0x1e);
    while (isRunning != 0) {
        PrepareDisplayFrame();
        UpdateFieldViewer();
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            isRunning = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateFieldViewer, NopDrawFieldViewerWhileFading);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    *(&gFieldViewer) = NULL;
    ReleaseEffectHeap();
    return 0;
}
