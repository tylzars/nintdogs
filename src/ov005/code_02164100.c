#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c27d0.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02163474.h"
#include "code_020852e0.h"

const u8 gShowerWaterInName[16] = "shwater_in";
const u8 gShowerWaterOutName[16] = "shwater_out";
s32 gShowerPlaneOffset = 0x3000;
s32 gShowerSplashOffset = 0x1000;
s32 gShowerScale = 0x99a;
s32 gShowerTiltMin = 0x5000;
s32 gShowerTiltMax = 0xf000;
s32 gShowerHitRadius = 0x4cd;
u8 gShowerNsbtaPath[] = "%s:shower_a.nsbta";

s32 gShowerRollRange;

static inline void SetShowerWaterAlpha(struct ItemObject *item, s32 alpha) {
    NNSG3dResMdl *resMdl;
    int materials[2];

    resMdl = item->mModelObject.mModel->mRenderObj.mResMdl;
    ((int *) &materials)[0] = NNS_G3dGetResDictIdxByName((u8 *) resMdl + resMdl->mOfsMat + 4, gShowerWaterInName);
    ((int *) &materials)[1] = NNS_G3dGetResDictIdxByName((u8 *) resMdl + resMdl->mOfsMat + 4, gShowerWaterOutName);
    NNS_G3dMdlSetMdlAlpha(resMdl, ((int *) &materials)[0], alpha);
    NNS_G3dMdlSetMdlAlpha(resMdl, ((int *) &materials)[1], alpha);
}

static inline void InitShowerNsbtaAnim(struct MatAnim *anim, struct NNSG3dResFileHeader *animFile) {
    SetMatAnim(anim, animFile);
    anim->mPlayMode.mPlayMode = 0;
    anim->mPlayMode.mUnk_08 = 0x1000;
}

void InitShowerItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ShowerWork *work;
    char path[68];

    InitItem(item, 0x6f);
    item->mEnterStateCallback = EnterShowerItemState;
    item->mUpdateStateCallback = UpdateShowerItemState;
    item->mRemoveCallback = RemoveShowerItem;
    item->mWork = HeapAlloc(heap, 0x24);
    work = item->mWork;
    work->mDogIndex = -1;
    work->mSplashEmitter = NULL;
    work->mWaterAlpha = 0;
    SetAllMaterialPolyAttrMaskBits(item->mModelObject.mModel->mRenderObj.mResMdl, 1, 0x1f0000);
    CreateModelNsbtaAnims(&item->mModelObject, heap, 1);
    snprintf(path, 0x40, gShowerNsbtaPath, item->mArcName);
    InitShowerNsbtaAnim(item->mModelObject.mNsbtaAnims, GetFileEntryByIndex(ArchiveFileGetAddress(path), 0));
}

void RemoveShowerItem(struct ItemObject *item) {
    struct ShowerWork *work;
    struct ParticleEmitter *emitter;
    struct EffectSystem *particleSys;
    struct SPLManager *splMgr;
    struct SPLManager *splManager;

    work = item->mWork;
    emitter = work->mSplashEmitter;
    if (emitter == NULL) {
        return;
    }
    particleSys = gEffects;
    splMgr = particleSys ? particleSys->mManager : NULL;
    if (!splMgr) {
        return;
    }
    splManager = particleSys ? particleSys->mManager : NULL;
    SPLManager_DeleteEmitter(splManager, emitter);
    work->mSplashEmitter = NULL;
}

BOOL GetShowerSprayLine(struct ItemObject *item, Vec3 *outStart, Vec3 *outEnd) {
    struct ShowerWork *work;

    work = item->mWork;
    if (GetFieldControl(item->mStatus.mControlIndex) != NULL && (gFieldControl->mTouch.mFlags & 1) != 0) {
        outStart->x = work->mSprayStart.x;
        outStart->y = work->mSprayStart.y;
        outStart->z = work->mSprayStart.z;
        outEnd->x = work->mSprayEnd.x;
        outEnd->y = work->mSprayEnd.y;
        outEnd->z = work->mSprayEnd.z;
        return TRUE;
    }
    return FALSE;
}

static inline s32 ScaleByDogSize2(s32 value, struct DogObject *dog) {
    s32 dogSize;

    dogSize = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED(dogSize, value);
}

void EnterShowerItemState(struct ItemObject *item) {
    struct ShowerWork *work;
    s32 scale;
    Vec3 splashPos;
    Vec3 *zeroPos;

    switch (item->mStatus.mState) {
        case 0:
            return;
        case 3:
            item->mStatus.mMoveLevel = 0;
            return;
        case 2:
            work = item->mWork;
            ShowItem(item);
            work->mDogIndex = GetNextDogIndex(-1);
            item->mHitRadius = MulFixedRounded_inline(
                gShowerHitRadius, GetDogScale(GetDogObject(((struct ShowerWork *) item->mWork)->mDogIndex)));
            scale = ScaleByDogSize2(gShowerScale, GetDogObject(work->mDogIndex));
            item->mModelObject.mScale.x = scale;
            item->mModelObject.mScale.y = scale;
            item->mModelObject.mScale.z = scale;
            zeroPos = (Vec3 *) &splashPos.x;
            zeroPos->x = 0;
            zeroPos->y = 0;
            zeroPos->z = 0;
            work->mSplashEmitter = SPLManager_CreateEmitter(gEffects ? gEffects->mManager : NULL, 0x29, &splashPos);
            work->mSplashEmitter->mFlags |= 2;
            work->mWaterAlpha = 0;
            return;
    }
}

void UpdateShowerItemState2(struct ItemObject *item) {
    struct ShowerWork *work;
    void *dog;
    s32 distance;
    Vec3 targetPos;
    Vec3 dogPos;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mDogIndex);
    GetDogPos(dog, &dogPos);
    targetPos = gFieldControl->mCamera->mCamera.mPos;
    distance = VEC_Distance(&targetPos, &dogPos);
    distance -= MulFixedRounded_inline(gShowerPlaneOffset, GetDogScale(dog));
    HoldItemAheadAtDistance(item, distance);
    {
        Vec3 axis = {0x1000, 0, 0};

        GetCameraFacingMtx(item, &item->mMotion.mRotation);
        axis.x = 0x1000;
        axis.y = 0;
        axis.z = 0;
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xc000);
        axis.x = 0;
        axis.y = 0;
        axis.z = 0x1000;
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x8000);
    }
    work->mWaterAlpha = 0;
    SetShowerWaterAlpha(item, work->mWaterAlpha);
}

static inline struct ShowerWork *GetShowerWork(struct ItemObject *item) {
    return item->mWork;
}

// The pen moves and tilts the shower; touched parts are rinsed.
void UpdateShowerItemState3(struct ItemObject *item) {
    struct ShowerWork *work;
    void *dog;
    s32 penX;
    s32 penY;
    s32 ratioX;
    s32 roll;
    s64 rollFixed;
    s32 ratioY;
    s32 tilt;
    s64 tiltFixed;
    s32 nozzleDist;
    Vec3 *sprayStart;
    Vec3 *sprayEnd;
    s32 upY;
    s32 upZ;
    s32 upX;
    s32 hitParts;
    struct ParticleEmitter *splash;
    Vec3 planePos;
    Vec3 planeNormal;
    Vec3 dogPos;
    Vec3 axis;
    Vec3 frontAxis;
    Vec3 sprayDir;
    Vec3 splashPos;
    Vec3 splashPlanePos;
    Vec3 splashNormal;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mDogIndex);
    planeNormal.x = 0;
    planeNormal.y = 0;
    planeNormal.z = 0x1000;
    GetDogPos(dog, &dogPos);
    AddScaledVec3(MulFixedRounded_inline(gShowerPlaneOffset, GetDogScale(dog)), &planeNormal, &dogPos, &planePos);
    GetTouchPointOnPlane(GetFieldControl(0), &item->mMotion.mPos, &planePos, &planeNormal);
    if (item->mMotion.mPos.y <
        MulFixedRounded_inline(gShowerHitRadius, GetDogScale(GetDogObject(GetShowerWork(item)->mDogIndex)))) {
        item->mMotion.mPos.y =
            MulFixedRounded_inline(gShowerHitRadius, GetDogScale(GetDogObject(GetShowerWork(item)->mDogIndex)));
    }
    if ((gFieldControl->mTouch.mFlags & 2) != 0) {
        PlayItemSound(&item->mSound, 5);
    }
    penX = gFieldControl->mTouchOffsetX;
    penY = gFieldControl->mTouchOffsetY + 0x60 << 0xc;
    ratioX = (penX << 0xc) / 0x7f;
    ratioY = penY / 0xc0;
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    axis.y = 0;
    axis.z = 0;
    axis.x = 0x1000;
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xc000);
    roll = MulFixedRounded_inline(gShowerRollRange, ratioX) + 0xb4000;
    axis.z = 0x1000;
    axis.x = 0;
    axis.y = 0;
    rollFixed = roll * 0xb60b60b60bLL + 0x80000000000;
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, (u16) ((rollFixed >> 32) >> 0xc));
    tilt = gShowerTiltMin + MulFixedRounded_inline(ratioY, gShowerTiltMax - gShowerTiltMin);
    axis.x = 0x1000;
    axis.y = 0;
    axis.z = 0;
    tiltFixed = tilt * 0xb60b60b60bLL + 0x80000000000;
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, (u16) ((tiltFixed >> 32) >> 0xc));
    if ((gFieldControl->mTouch.mFlags & 1) != 0) {
        SetVec3_inline(&frontAxis, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                       item->mMotion.mRotation.mRows[2].z);
        sprayStart = &work->mSprayStart;
        sprayEnd = &work->mSprayEnd;
        nozzleDist = ScaleByDogSize(gShowerScale, dog);
        AddScaledVec3(MUL_FIXED12_ROUNDED(nozzleDist, 0x1000), &frontAxis, &item->mMotion.mPos, sprayStart);
        upZ = item->mMotion.mRotation.mRows[1].z;
        upY = item->mMotion.mRotation.mRows[1].y;
        upX = item->mMotion.mRotation.mRows[1].x;
        sprayDir.y = upY;
        sprayDir.y = -upY;
        sprayDir.x = upX;
        sprayDir.x = -upX;
        sprayDir.z = upZ;
        sprayDir.z = -upZ;
        AddScaledVec3(0x1000, &sprayDir, sprayStart, sprayEnd);
        hitParts = GetBathPartsOnLine(sprayStart, sprayEnd);
        RinseBathParts(hitParts);
        work->mWaterAlpha += 2;
        if (work->mWaterAlpha > 0x1f) {
            work->mWaterAlpha = 0x1f;
        }
        SetShowerWaterAlpha(item, work->mWaterAlpha);
        PlayItemSoundLoop(&item->mSound, 6);
        if (hitParts == 0) {
            work->mSplashEmitter->mFlags |= 2;
            return;
        }
        splashNormal.x = 0;
        splashNormal.y = 0;
        splashNormal.z = 0x1000;
        GetDogPos(dog, &splashPlanePos);
        splashPlanePos.z += MulFixedRounded_inline(gShowerSplashOffset, GetDogScale(dog));
        ComputeLinePlanePoint(&splashPos, sprayStart, sprayEnd, &splashPlanePos, &splashNormal);
        work->mSplashEmitter->mFlags &= ~2;
        splash = work->mSplashEmitter;
        splash->mPosition.x = splashPos.x + splash->mResource->mHeader->mPositionOffset.x;
        splash->mPosition.y = splashPos.y + splash->mResource->mHeader->mPositionOffset.y;
        splash->mPosition.z = splashPos.z + splash->mResource->mHeader->mPositionOffset.z;
        work->mSplashEmitter->mSizeScale = (s16) GetDogScale(dog);
        PlayAreaLoopSoundAt(2, &splashPos);
    } else {
        work->mWaterAlpha -= 2;
        if (work->mWaterAlpha < 0) {
            work->mWaterAlpha = 0;
        }
        SetShowerWaterAlpha(item, work->mWaterAlpha);
        work->mSplashEmitter->mFlags |= 2;
    }
}
