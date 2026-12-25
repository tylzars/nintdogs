#include "Tool/field_viewer.h"
#include "resource_name_lookup.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "vector_length_and_normalize.h"
#include "geometry_init_and_lookat.h"
#include "Field/time_of_day_light.h"
#include "System/vector_matrix_math.h"
#include "Graphics/model_anim_blending.h"
#include "System/game_file_loading.h"
#include "Graphics/material_animation_setup.h"
#include "sin_cos_table.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"
#include "System/system_globals_setup.h"
#include "Wireless/scan_data_ggid.h"

const u8 gSkyMaterialName[16] = "VRsky_a";
Vec3s16 gFieldViewerAxisNegX = {-4096, 0, 0};
Vec3s16 gFieldViewerAxisNegY = {0, -4096, 0};
struct SkyColor gSkyAmbientColor = {0x1f, 0x1f, 0x1f};
struct SkyColor gSkySpecularColor;
struct SkyColor gSkyEmissionColor;
struct SkyColor gSkyDiffuseColor;
struct ViewerDog *gFieldViewerFollowTarget;
void *gFieldViewerView3d;
s32 gFieldViewerEffectId;
struct FieldViewer *gFieldViewer;

static inline s32 PackSkyColor_inline(const struct SkyColor *color) {
    return color->mRed | (color->mGreen << 5) | (color->mBlue << 0xa);
}

void SetFieldViewerSkyColors(NNSG3dRS *renderState) {
    NNSG3dResMdl *model;
    s32 emission;
    s32 specular;

    model = renderState->mRenderObj->mResMdl;
    if (renderState->mCurrentMat !=
        NNS_G3dGetResDictIdxByName(&((NNSG3dResMat *) ((u8 *) model + model->mOfsMat))->mDict, gSkyMaterialName)) {
        return;
    }
    emission = (u16) PackSkyColor_inline(&gSkyEmissionColor) << 0x10;
    specular = PackSkyColor_inline(&gSkySpecularColor);
    renderState->mMatAnmResult->mPrmMatColor0 =
        ((u16) PackSkyColor_inline(&gSkyAmbientColor) << 0x10) + (u16) PackSkyColor_inline(&gSkyDiffuseColor);
    renderState->mMatAnmResult->mPrmMatColor1 = emission + (u16) specular;
}

void NopFieldViewerCallback3(void) {}

void UpdateFieldViewerDog(struct ViewerDog *dog) {
    struct ViewerDog *target;
    s32 forwardZ;
    s32 forwardY;
    s32 upZ;
    s32 upY;
    s32 sideZ;
    s32 sideY;
    Vec3 toTarget;
    Vec3 shifted;
    Vec3 forward;
    Vec3 upDir;
    Vec3 side;
    Vec3 facing;

    if (gFieldViewerFollowTarget != NULL) {
// eases the dog toward its place beside the target
        shifted = gFieldViewerFollowOffset;
        VEC_Add(&dog->mModelObject.mPos, &shifted, &shifted);
        VEC_Subtract(&gFieldViewerFollowTarget->mModelObject.mPos, &shifted, &toTarget);
        AddScaledVec3(0x40, &toTarget, &dog->mModelObject.mPos, &dog->mModelObject.mPos);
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
            forward = facing;
            NormalizeAndGetLength(&forward, &forward);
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
    struct GroupNode *group;
    struct ModelObject *field;
    struct ViewerDog *dog;
    s32 animKind;
    void *anim;
    struct View3dParams params;

    InitG3dManager(heap);
    fieldRes = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    emptyRes = FindOrAddModelRes(heap, NULL);
    gFieldViewer->mWaitAnm = LoadDogAnm(heap, DOG_ANM_FILE_WAIT_A);
    gFieldViewer->mWalkAnm = LoadDogAnm(heap, DOG_ANM_FILE_WALK_A);
    gFieldViewer->mSitAnm = LoadDogAnm(heap, DOG_ANM_FILE_SIT_A);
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
    NormalizeAndGetLength(&camera->mForward, &camera->mForward);
    group = GetView3dNode(gFieldViewerView3d, 0);
    field = CreateModelObject(heap, 0x88, fieldRes);
    NNS_G3dRenderObjSetCallBack(&field->mModel->mRenderObj, SetFieldViewerSkyColors, NULL, 4, 2);
    AddChildNode(group, &field->mNode);
    dog = CreateModelObject(heap, sizeof(struct ViewerDog), emptyRes);
    dog->mAnmKind = 1;
    gFieldViewer->mDog = dog;
    AddChildNode(group, &dog->mModelObject.mNode);
    SetModelEmission(&dog->mModelObject, 0x2108);
    CreateModelNsbcaAnims(&dog->mModelObject, heap, 1);
    CreateModelNsbtpAnims(&dog->mModelObject, heap, 1);
    animKind = dog->mAnmKind;
    anim = NULL;
    switch (animKind) {
        case 2:
            anim = gFieldViewer->mSitAnm;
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
    SetDebugMonitorCallback(3, NopFieldViewerCallback3);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = VRAM_BANK_D;
    displayParams.mBankForTex = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C;
    displayParams.mBankForTexPltt = VRAM_BANK_E;
    displayParams.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    viewer = HeapAlloc(heap, sizeof(struct FieldViewer));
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

static inline void AddFieldViewerCameraMove(Vec3 *pos, s32 moveX, s32 moveY, s32 moveZ) {
    s32 newX = pos->x + moveX;
    s32 newZ = pos->z + moveZ;
    s32 newY = pos->y + moveY;

    pos->x = newX;
    pos->y = newY;
    pos->z = newZ;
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
    G3i_LookAt_(&viewCamera->mPos, &viewCamera->mUp, &viewCamera->mTarget, TRUE, &lookAt);
    DrawEffects(&lookAt);
    camera = GetView3dCamera(gFieldViewerView3d);
    {
        Vec3 yAxis = {0, 0x1000, 0};

        pitch = 0;
        yaw = 0;
        if ((u16) (gKeyState.mDown & KEY_LEFT) != 0) {
            yaw = -0x100;
        }
        if ((u16) (gKeyState.mDown & KEY_RIGHT) != 0) {
            yaw = 0x100;
        }
        if ((u16) (gKeyState.mDown & KEY_UP) != 0) {
            pitch = 0x100;
        }
        if ((u16) (gKeyState.mDown & KEY_DOWN) != 0) {
            pitch = -0x100;
        }
        MTX_RotAxis43(&pitchMtx, &camera->mSide, SIN_OF_ANGLE((u16) pitch), COS_OF_ANGLE((u16) pitch));
        MTX_RotAxis43(&yawMtx, &yAxis, SIN_OF_ANGLE((u16) yaw), COS_OF_ANGLE((u16) yaw));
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
    if ((u16) (gKeyState.mDown & KEY_B) != 0) {
        lift = -0x333;
    }
    if ((u16) (gKeyState.mDown & KEY_X) != 0) {
        lift = 0x333;
    }
    moveCamera->mPos.y += lift;
    moveCamera->mTarget.y += lift;
    moveCamera = GetView3dCamera(gFieldViewerView3d);
    dolly = 0;
    if ((u16) (gKeyState.mDown & KEY_L) != 0) {
        dolly = -0x333;
    }
    if ((u16) (gKeyState.mDown & KEY_R) != 0) {
        dolly = 0x333;
    }
    moveZ = MUL_FIXED12_ROUNDED(dolly, moveCamera->mForward.z);
    moveY = MUL_FIXED12_ROUNDED(dolly, moveCamera->mForward.y);
    moveX = MUL_FIXED12_ROUNDED(dolly, moveCamera->mForward.x);
    AddFieldViewerCameraMove(&moveCamera->mPos, moveX, moveY, moveZ);
    effects = NULL;
    if ((u16) (gKeyState.mPressed & KEY_A) != 0) {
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
    while (isRunning) {
        PrepareDisplayFrame();
        UpdateFieldViewer();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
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
    gFieldViewer = NULL;
    ReleaseEffectHeap();
    return 0;
}
