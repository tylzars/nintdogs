#include "ov009/code_0215a0a0_ov009.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_020742bc.h"
#include "code_020743d8.h"
#include "code_020745a8.h"
#include "code_02077aa8.h"
#include "code_02077f1c.h"
#include "code_0207c7c8.h"
#include "code_0207ca44.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "model_set_and_texture_getters.h"
#include "code_0206a9a4.h"
#include "code_020748c0.h"
#include "code_02074a80.h"
#include "code_02077a28.h"
#include "itcm/code_01ffde40.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_pattern_anim_lookup.h"
#include "registers.h"
#include "sin_cos_table.h"

struct NinlogoWork *gNinlogoWork;

void NopNinlogoCallback4(void) {}

void NopNinlogoCallback3(void) {
    u16 slot;

    for (slot = 0; slot < 2; slot++) {
        GetDebugMonitorEntry(slot);
    }
}

void ComputeNinlogoCameraVectors(struct NinlogoCamera *camera) {
    Vec3 *vectors;
    s32 sinYaw;
    s32 cosYaw;
    s32 sine;
    s16 cosPitch;
    u16 pitch;
    u16 yaw;
    u16 upAngle;
    s32 upIndex;

    vectors = &camera->mLookAt.mVelocity;
    pitch = camera->mPitch;
    yaw = camera->mYaw;
    cosPitch = COS_OF_ANGLE(pitch);
    sinYaw = SIN_OF_ANGLE(yaw);
    cosYaw = COS_OF_ANGLE(yaw);
    upAngle = camera->mUpAngle;
    upIndex = (upAngle >> 4) * 2;
    vectors[0].x = (cosPitch * camera->mDistance) >> 12;
    sine = SIN_OF_ANGLE(pitch);
    vectors[0].y = (sine * camera->mDistance) >> 12;
    vectors[0].z = (cosPitch * camera->mDistance) >> 12;
    vectors[0].x = (vectors[0].x * sinYaw + vectors[1].x) >> 12;
    vectors[0].y += vectors[1].y;
    vectors[0].z = (vectors[0].z * cosYaw + vectors[1].z) >> 12;
    sine = FX_SinCosTable_[upIndex];
    vectors[2].x = MulFixedRounded_inline(sine, cosYaw);
    vectors[2].y = FX_SinCosTable_[upIndex + 1];
    vectors[2].z = -MulFixedRounded_inline(sine, sinYaw);
}

struct NinlogoWork *CreateNinlogoWork(s32 *heap) {
    struct NinlogoWork *work;
    s32 i;

    work = HeapAlloc(heap, 0x100);
    work->mUnk_00[0] = 0;
    work->mUnk_04 = 0;
    work->mCamera.mFovSin = 0x800;
    work->mCamera.mFovCos = 0xddb;
    work->mCamera.mAspect = 0x1555;
    work->mCamera.mNear = 0x1000;
    work->mCamera.mFar = 0x190000;
    work->mCamera.mLookAt.mPos.x = 0;
    work->mCamera.mLookAt.mPos.y = 0x1000;
    work->mCamera.mLookAt.mPos.z = 0;
    work->mCamera.mPitch = 0x1400;
    work->mCamera.mYaw = 0;
    work->mCamera.mUpAngle = 0;
    work->mCamera.mDistance = 0x5000;
    ComputeNinlogoCameraVectors(&work->mCamera);
    for (i = 0; i < 3; i++) {
        work->mJointAnms[i] = NULL;
        work->mJointAnmData[i] = NULL;
    }
    work->mWinkAnm = NULL;
    work->mWinkAnmData = NULL;
    work->mUnk_f0 = 0;
    work->mUnk_f2 = 0;
    work->mChars = NULL;
    work->mPalette = NULL;
    work->mScreenMap = NULL;
    return work;
}

void *GetModelSbc(NNSG3dResMdl *model) {
    return (u8 *) model + model->mOfsSbc;
}

void WalkModelSbcTree(NNSG3dResMdl *model, s32 node, s32 depth) {
    s32 i;
    s32 count1;
    s32 j;
    s32 count2;
    s32 k;
    s32 count3;
    s32 index4;
    s32 count4;
    s32 index5;
    s32 count5;
    u8 list1[0x80];
    u8 list2[0x80];
    u8 list3[0x80];
    u8 list4[0x80];
    u8 list5[0x80];

    count1 = GetSbcChildNodeIds(list1, (u8 *) model + model->mOfsSbc, node);
    for (i = 0; i < count1; i++) {
        count2 = GetSbcChildNodeIds(list2, (u8 *) model + model->mOfsSbc, list1[i]);
        for (j = 0; j < count2; j++) {
            count3 = GetSbcChildNodeIds(list3, (u8 *) model + model->mOfsSbc, list2[j]);
            for (k = 0; k < count3; k++) {
                count4 = GetSbcChildNodeIds(list4, (u8 *) model + model->mOfsSbc, list3[k]);
                for (index4 = 0; index4 < count4; index4++) {
                    count5 = GetSbcChildNodeIds(list5, GetModelSbc(model), list4[index4]);
                    for (index5 = 0; index5 < count5; index5++) {
                        WalkModelSbcTree(model, list5[index5], depth + 5);
                    }
                }
            }
        }
    }
}

s32 InitNinlogoScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    void *charFile;
    void *paletteFile;
    struct CameraPathData *screenData;
    NNSG3dResMdlSet *modelSet;
    NNSG3dResDictEntryHeader *v20;
    s32 i;
    NNSG3dResMdl *model;
    void *zero;
    NNSG3dAnmObj *anm;
    s32 entry;
    s32 entryCount;
    s32 entryOffset;
    s32 entryEnd;
    struct NinlogoWork *work;
    struct NinlogoWork *winkWork;
    struct NinlogoWork *drawWork;
    struct DebugMonitorParams heapGroup;
    u8 allocWork[16];
    u8 name[16];
    struct DisplaySettingsDesc params;
    enum { func_ov009_0215a47c_enum } resFile;

    heap = GetHeap(GetCurrentHeapCall());
    heapGroup.mGroupId = 0xff;
    heapGroup.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapGroup);
    NopInitDebugMonitorCallbacks(heap, 5);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopNinlogoCallback3);
    SetDebugMonitorCallback(4, NopNinlogoCallback4);
    NopInitDebugMonitorEntries(heap, 2);
    LoadSceneDirArchive(heap, 0);
    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = 1;
    params.mDispMode = 1;
    params.mBg0As = 1;
    params.mMainBgMode = 0;
    params.mBankForBG = 8;
    params.mBankForTex = 7;
    params.mBankForTexPltt = 0x10;
    params.mBankForOBJ = 0x40;
    display = CreateDisplaySettings(heap, &params);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    SetBg2RecordParams(&display->mMainBgRecords, 1, 0, 0, 0, 5, 1);
    SetG3xClearColor(display, 0xfc00);
    gNinlogoWork = CreateNinlogoWork(heap);
    charFile = FindSceneDirFile("/ninlogo.NCGR");
    paletteFile = FindSceneDirFile("/ninlogo.NCLR");
    screenData = FindSceneDirFile("/ninlogo_nsc.bin");
    gNinlogoWork->mChars = LoadNcgrData(charFile);
    gNinlogoWork->mPalette = LoadNclrData(paletteFile);
    gNinlogoWork->mScreenMap = screenData;
    InitDisplayFromSettings(display);
    NNS_GfdInitFrmTexVramManager(4, 1);
    NNS_GfdInitFrmPlttVramManager(0x8000, 1);
    resFile = func_ov009_0215a47c_enum;
    NNS_G3dResDefaultSetup((NNSG3dResFileHeader *) resFile);
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) resFile);
    v20 = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet, v20->mDataOffset);
    LoadDogKeepArchive(heap);
    gNinlogoWork->mJointAnmData[0] = LoadDogAnm(heap, resFile);
    gNinlogoWork->mJointAnmData[1] = LoadDogAnm(heap, 4);
    gNinlogoWork->mJointAnmData[2] = LoadDogAnm(heap, 0x1e2);
    gNinlogoWork->mWinkAnmData = FindDogKeepEntry("wink_a.nsbtp");
    NNS_G3dRenderObjInit(&gNinlogoWork->mRenderObj, model);
    snprintf(name, 0x10, "chest");
    NNS_G3dGetResDictIdxByName(&model->mNodeInfo, name);
    WalkModelSbcTree(model, 0, 0);
    InitHeapAllocator(allocWork, heap, 4);
    zero = 0;
    for (i = 0; i < 3; i++) {
        gNinlogoWork->mJointAnms[i] = AllocAnmObj(allocWork, gNinlogoWork->mJointAnmData[0], model);
        NNS_G3dAnmObjInit(gNinlogoWork->mJointAnms[i], gNinlogoWork->mJointAnmData[i], model, zero);
        entry = 0;
        anm = gNinlogoWork->mJointAnms[i];
        entryCount = anm->mNumMapData;
        if (entryCount > 0) {
            do {
                entryOffset = entry - 0xa;
                switch (entryOffset) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                        if (i != 2) {
                            anm->mMapData[entry] &= ~0x100;
                        }
                        break;
                    case 8:
                    case 9:
                    case 0xa:
                    case 0xb:
                    case 0xc:
                    case 0xd:
                    case 0xe:
                    case 0xf:
                    case 0x10:
                    case 0x11:
                    case 0x12:
                    case 0x13:
                        if (i != 1) {
                            anm->mMapData[entry] &= ~0x100;
                        }
                        break;
                    default:
                        if (i != 0) {
                            anm->mMapData[entry] &= ~0x100;
                        }
                        break;
                }
                entry++;
                entryEnd = anm->mNumMapData;
            } while (entry < entryEnd);
        }
        work = gNinlogoWork;
        NNS_G3dRenderObjAddAnmObj(&work->mRenderObj, work->mJointAnms[i]);
    }
    gNinlogoWork->mWinkAnm = AllocAnmObj(allocWork, gNinlogoWork->mWinkAnmData, model);
    winkWork = gNinlogoWork;
    NNS_G3dAnmObjInit(winkWork->mWinkAnm, winkWork->mWinkAnmData, model,
                      NNS_G3dGetTex((NNSG3dResFileHeader *) resFile));
    drawWork = gNinlogoWork;
    NNS_G3dRenderObjAddAnmObj(&drawWork->mRenderObj, drawWork->mWinkAnm);
    GX_LoadBGPltt(gNinlogoWork->mPalette->mRawData, 0, 0x200);
    GX_LoadBG2Char(gNinlogoWork->mChars->mRawData, 0, 0x8000);
    GX_LoadBG2Scr(gNinlogoWork->mScreenMap, 0, 0x800);
    return WaitIrqAndTurnOnDisplays();
}

void UpdateNinlogoCameraKeys(struct NinlogoCamera *camera) {
    if ((u16) (gKeyState.mDown & 0x40) != 0) {
        camera->mPitch += 0x100;
        if (camera->mPitch > 0x3f00) {
            camera->mPitch = 0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & 0x80) != 0) {
        camera->mPitch -= 0x100;
        if (camera->mPitch < -0x3f00) {
            camera->mPitch = -0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & 0x20) != 0) {
        camera->mYaw -= 0x100;
    }
    if ((u16) (gKeyState.mDown & 0x10) != 0) {
        camera->mYaw += 0x100;
    }
    if ((u16) (gKeyState.mDown & 0x200) != 0 && (camera->mDistance = camera->mDistance + 0x100) > 0x18000) {
        camera->mDistance = 0x18000;
    }
    if ((u16) (gKeyState.mDown & 0x100) == 0) {
        return;
    }
    camera->mDistance -= 0x100;
    if (camera->mDistance < 0x4000) {
        camera->mDistance = 0x4000;
    }
}

static inline void ClearNinlogoVector(Vec3 *vector) {
    Vec3 *dest;

    dest = (Vec3 *) &vector->x;
    dest->x = 0;
    dest->y = 0;
    dest->z = 0;
}

static inline s32 GetNinlogoFrameCount(struct NinlogoAnmView *anm) {
    return anm->mFrameCount;
}

static inline void NopNinlogoEntries_inline(void) {
    u16 j;

    for (j = 0; j < 2; j++) {
        GetDebugMonitorEntry(j);
    }
}

void UpdateNinlogoScreen(void) {
    struct NinlogoCamera *camera;
    Vec3 *position;
    Vec3 *target;
    Vec3 *upVec;
    s32 i;
    Vec3 trans;

    UpdateNinlogoCameraKeys(&gNinlogoWork->mCamera);
    ComputeNinlogoCameraVectors(&gNinlogoWork->mCamera);
    camera = &gNinlogoWork->mCamera;
    position = &camera->mLookAt.mVelocity;
    SetCameraProjection(camera->mFovSin, camera->mFovCos, camera->mAspect, camera->mNear, camera->mFar);
    target = position + 1;
    upVec = position + 2;
    SetCameraLookAt(position, upVec, target);
    gNinlogoWork->mUnk_f0 += 0x200;
    gNinlogoWork->mUnk_f2 += 0x400;
    for (i = 0; i < 3; i++) {
        gNinlogoWork->mJointAnms[i]->mFrame += 0x1000;
        if (gNinlogoWork->mJointAnms[i]->mFrame >= GetNinlogoFrameCount(gNinlogoWork->mJointAnms[i]->mResAnm) << 12) {
            gNinlogoWork->mJointAnms[i]->mFrame = 0;
        }
    }
    gNinlogoWork->mWinkAnm->mFrame += 0x1000;
    if (gNinlogoWork->mWinkAnm->mFrame >= GetNinlogoFrameCount(gNinlogoWork->mWinkAnm->mResAnm) << 12) {
        gNinlogoWork->mWinkAnm->mFrame = 0;
    }
    ClearNinlogoVector(&trans);
    {
        Vec3 scale = {0x1000, 0x1000, 0x1000};

        NNS_G3dGlbSetBaseScale(&scale);
    }
    NNS_G3dGlbSetBaseTrans(&trans);
    WriteG3dCameraWithBase();
    NNS_G3dDraw(&gNinlogoWork->mRenderObj);
    NNS_G3dGeFlushBuffer();
    NopNinlogoEntries_inline();
}

void NopDrawNinlogoWhileFading(void) {}

s32 RunNinlogoScreen(void) {
    s32 running;

    running = TRUE;
    InitNinlogoScreen();
    StartWipeToClear();
    do {
        PrepareDisplayFrame();
        UpdateNinlogoScreen();
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    } while (running != 0);
    StartWipeToFaded();
    RunFramesUntilFaded(UpdateNinlogoScreen, NopDrawNinlogoWhileFading);
    reg_GX_POWCNT |= 0x8000;
    ReleaseSceneDirArchive();
    ReleaseDogKeepArchive();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gNinlogoWork = NULL;
    return 0;
}
