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
        func_020066c0(slot);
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
    cosPitch = FX_SinCosTable_[(pitch >> 4) * 2 + 1];
    sinYaw = FX_SinCosTable_[(yaw >> 4) * 2];
    cosYaw = FX_SinCosTable_[(yaw >> 4) * 2 + 1];
    upAngle = camera->mUpAngle;
    upIndex = (upAngle >> 4) * 2;
    vectors[0].x = (cosPitch * camera->mDistance) >> 12;
    sine = FX_SinCosTable_[(pitch >> 4) * 2];
    vectors[0].y = (sine * camera->mDistance) >> 12;
    vectors[0].z = (cosPitch * camera->mDistance) >> 12;
    vectors[0].x = (vectors[0].x * sinYaw + vectors[1].x) >> 12;
    vectors[0].y = vectors[0].y + vectors[1].y;
    vectors[0].z = (vectors[0].z * cosYaw + vectors[1].z) >> 12;
    sine = FX_SinCosTable_[upIndex];
    vectors[2].x = MulFixedRounded_inline(sine, cosYaw);
    vectors[2].y = FX_SinCosTable_[upIndex + 1];
    vectors[2].z = -MulFixedRounded_inline(sine, sinYaw);
}

struct NinlogoWork *CreateNinlogoWork(s32 *heap) {
    struct NinlogoWork *work;
    s32 i;

    work = func_020038a8(heap, 0x100);
    work->mUnk_00[0] = 0;
    work->mUnk_04 = 0;
    work->mFovSin.mFovSin = 0x800;
    work->mFovSin.mFovCos = 0xddb;
    work->mFovSin.mAspect = 0x1555;
    work->mFovSin.mNear = 0x1000;
    work->mFovSin.mFar = 0x190000;
    work->mFovSin.mLookAt.mPos.x = 0;
    work->mFovSin.mLookAt.mPos.y = 0x1000;
    work->mFovSin.mLookAt.mPos.z = 0;
    work->mFovSin.mPitch = 0x1400;
    work->mFovSin.mYaw = 0;
    work->mFovSin.mUpAngle = 0;
    work->mFovSin.mDistance = 0x5000;
    ComputeNinlogoCameraVectors(&work->mFovSin);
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

    count1 = func_02077d30(list1, (u8 *) model + model->mOfsSbc, node);
    for (i = 0; i < count1; i++) {
        count2 = func_02077d30(list2, (u8 *) model + model->mOfsSbc, list1[i]);
        for (j = 0; j < count2; j++) {
            count3 = func_02077d30(list3, (u8 *) model + model->mOfsSbc, list2[j]);
            for (k = 0; k < count3; k++) {
                count4 = func_02077d30(list4, (u8 *) model + model->mOfsSbc, list3[k]);
                for (index4 = 0; index4 < count4; index4++) {
                    count5 = func_02077d30(list5, GetModelSbc(model), list4[index4]);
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
    struct Unk0200562c *display;
    void *charFile;
    void *paletteFile;
    struct Unk020bad7c *screenData;
    NNSG3dResMdlSet *modelSet;
    NNSG3dResDictEntryHeader *v20;
    s32 i;
    NNSG3dResMdl *model;
    void *allocator;
    void *zero;
    NNSG3dAnmObj *anm;
    s32 entry;
    s32 entryCount;
    s32 entryOffset;
    s32 entryEnd;
    struct NinlogoWork *work;
    struct NinlogoWork *winkWork;
    struct NinlogoWork *drawWork;
    struct Unk020068b4Z heapGroup;
    u8 allocWork[16];
    u8 name[16];
    struct Unk02005e08 params;
    enum { func_ov009_0215a47c_enum } resFile;

    heap = func_02002e48(func_02002e50());
    heapGroup.mUnk_00 = 0xff;
    heapGroup.mUnk_02 = 0;
    func_020068b4(heap, &heapGroup);
    func_020068b0(heap, 5);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, NopNinlogoCallback3);
    func_020066f0(4, NopNinlogoCallback4);
    func_020068ac(heap, 2);
    func_020c77e0(heap, 0);
    func_02005e08(&params);
    params.mUnk_02 = 1;
    params.mUnk_06 = 1;
    params.mUnk_0a = 1;
    params.mUnk_08 = 0;
    params.mUnk_0e = 8;
    params.mUnk_16 = 7;
    params.mUnk_18 = 0x10;
    params.mUnk_10 = 0x40;
    display = func_0200562c(heap, &params);
    func_020055fc(&display->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    func_020055a4(&display->mUnk_2c, 1, 0, 0, 0, 5, 1);
    func_020054f8(display, 0xfc00);
    gNinlogoWork = CreateNinlogoWork(heap);
    charFile = func_020c7790("/ninlogo.NCGR");
    paletteFile = func_020c7790("/ninlogo.NCLR");
    screenData = func_020c7790("/ninlogo_nsc.bin");
    gNinlogoWork->mChars = func_02006b9c(charFile);
    gNinlogoWork->mPalette = func_02006b68(paletteFile);
    gNinlogoWork->mScreenMap = screenData;
    func_020042d8(display);
    NNS_GfdInitFrmTexVramManager(4, 1);
    NNS_GfdInitFrmPlttVramManager(0x8000, 1);
    resFile = func_ov009_0215a47c_enum;
    NNS_G3dResDefaultSetup((NNSG3dResFileHeader *) resFile);
    modelSet = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) resFile);
    v20 = OFFSET_PTR(NNSG3dResDictEntryHeader, &modelSet->mDict, modelSet->mDict.mOfsEntry);
    model = OFFSET_PTR(NNSG3dResMdl, modelSet, v20->mUnk_04);
    func_020c6edc(heap);
    gNinlogoWork->mJointAnmData[0] = func_020c7184(heap, resFile);
    gNinlogoWork->mJointAnmData[1] = func_020c7184(heap, 4);
    gNinlogoWork->mJointAnmData[2] = func_020c7184(heap, 0x1e2);
    gNinlogoWork->mWinkAnmData = func_020c6ea0("wink_a.nsbtp");
    NNS_G3dRenderObjInit(&gNinlogoWork->mRenderObj, model);
    snprintf(name, 0x10, "chest");
    NNS_G3dGetResDictIdxByName(&model->mNodeInfo, name);
    WalkModelSbcTree(model, 0, 0);
    func_02003908(allocWork, heap, 4);
    i = 0;
    allocator = allocWork;
    zero = 0;
    do {
        gNinlogoWork->mJointAnms[i] = func_02077f34(allocator, gNinlogoWork->mJointAnmData[0], model);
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
                            anm->mMapData[entry] = anm->mMapData[entry] & ~0x100;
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
                            anm->mMapData[entry] = anm->mMapData[entry] & ~0x100;
                        }
                        break;
                    default:
                        if (i != 0) {
                            anm->mMapData[entry] = anm->mMapData[entry] & ~0x100;
                        }
                        break;
                }
                entry++;
                entryEnd = anm->mNumMapData;
            } while (entry < entryEnd);
        }
        work = gNinlogoWork;
        NNS_G3dRenderObjAddAnmObj(&work->mRenderObj, work->mJointAnms[i]);
        i++;
    } while (i < 3);
    gNinlogoWork->mWinkAnm = func_02077f34(allocWork, gNinlogoWork->mWinkAnmData, model);
    winkWork = gNinlogoWork;
    NNS_G3dAnmObjInit(winkWork->mWinkAnm, winkWork->mWinkAnmData, model,
                      NNS_G3dGetTex((NNSG3dResFileHeader *) resFile));
    drawWork = gNinlogoWork;
    NNS_G3dRenderObjAddAnmObj(&drawWork->mRenderObj, drawWork->mWinkAnm);
    GX_LoadBGPltt(gNinlogoWork->mPalette->mRawData, 0, 0x200);
    GX_LoadBG2Char(gNinlogoWork->mChars->mUnk_14, 0, 0x8000);
    GX_LoadBG2Scr(gNinlogoWork->mScreenMap, 0, 0x800);
    return func_020058f0();
}

void UpdateNinlogoCameraKeys(struct NinlogoCamera *camera) {
    if ((u16) (gKeyState.mDown & 0x40) != 0) {
        camera->mPitch = camera->mPitch + 0x100;
        if (camera->mPitch > 0x3f00) {
            camera->mPitch = 0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & 0x80) != 0) {
        camera->mPitch = camera->mPitch - 0x100;
        if (camera->mPitch < -0x3f00) {
            camera->mPitch = -0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & 0x20) != 0) {
        camera->mYaw = camera->mYaw - 0x100;
    }
    if ((u16) (gKeyState.mDown & 0x10) != 0) {
        camera->mYaw = camera->mYaw + 0x100;
    }
    if ((u16) (gKeyState.mDown & 0x200) != 0 && (camera->mDistance = camera->mDistance + 0x100) > 0x18000) {
        camera->mDistance = 0x18000;
    }
    if ((u16) (gKeyState.mDown & 0x100) == 0) {
        return;
    }
    camera->mDistance = camera->mDistance - 0x100;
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
        func_020066c0(j);
    }
}

void UpdateNinlogoScreen(void) {
    struct NinlogoCamera *camera;
    Vec3 *position;
    Vec3 *target;
    Vec3 *upVec;
    s32 i;
    Vec3 trans;

    UpdateNinlogoCameraKeys(&gNinlogoWork->mFovSin);
    ComputeNinlogoCameraVectors(&gNinlogoWork->mFovSin);
    camera = &gNinlogoWork->mFovSin;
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

        NNS_G3dGlbSetBaseScale((const Vec3 *) &scale);
    }
    NNS_G3dGlbSetBaseTrans((const Vec3 *) &trans);
    func_02074910();
    NNS_G3dDraw(&gNinlogoWork->mRenderObj);
    NNS_G3dGeFlushBuffer();
    NopNinlogoEntries_inline();
}

void NopDrawNinlogoWhileFading(void) {}

s32 RunNinlogoScreen(void) {
    s32 running;

    running = TRUE;
    InitNinlogoScreen();
    func_02003d54();
    do {
        func_0200412c();
        UpdateNinlogoScreen();
        if (func_02003a00() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        func_02003fa4();
        func_02003eec();
    } while (running != 0);
    func_02003bd4();
    func_02003aa0(UpdateNinlogoScreen, NopDrawNinlogoWhileFading);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020c7740();
    func_020c6e68();
    func_02004270();
    func_02006894();
    gNinlogoWork = NULL;
    return 0;
}
