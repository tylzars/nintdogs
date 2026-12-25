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

    resMdl = item->mModelObject.mModel->mUnk_04.mResMdl;
    ((int *) &materials)[0] = NNS_G3dGetResDictIdxByName((u8 *) resMdl + resMdl->mOfsMat + 4, gShowerWaterInName);
    ((int *) &materials)[1] = NNS_G3dGetResDictIdxByName((u8 *) resMdl + resMdl->mOfsMat + 4, gShowerWaterOutName);
    NNS_G3dMdlSetMdlAlpha(resMdl, ((int *) &materials)[0], alpha);
    NNS_G3dMdlSetMdlAlpha(resMdl, ((int *) &materials)[1], alpha);
}

static inline void InitShowerNsbtaAnim(struct Unk020c93d4 *anim, struct NNSG3dResFileHeader *animFile) {
    SetMatAnim(anim, animFile);
    anim->mUnk_00 = 0;
    anim->mUnk_08 = 0x1000;
}

void InitShowerItem(struct ItemObject *item, struct Unk0207d42cB **heap) {
    struct Unkov005_0216483cB *work;
    char path[68];

    func_020a7924(item, 0x6f);
    item->mEnterStateCallback = EnterShowerItemState;
    item->mUpdateStateCallback = func_ov005_021640a8;
    item->mRemoveCallback = RemoveShowerItem;
    item->mWork = func_020038a8(heap, 0x24);
    work = item->mWork;
    work->mUnk_00 = -1;
    work->mUnk_20 = NULL;
    work->mUnk_1c = 0;
    func_020782bc(item->mModelObject.mModel->mUnk_04.mResMdl, 1, 0x1f0000);
    func_020ca944(&item->mModelObject, heap, 1);
    snprintf(path, 0x40, gShowerNsbtaPath, item->mArcName);
    InitShowerNsbtaAnim(item->mModelObject.mNsbtaAnims, GetFileEntryByIndex(ArchiveFileGetAddress(path), 0));
}

void RemoveShowerItem(struct ItemObject *item) {
    struct Unkov005_021649e0B *work;
    struct Unk02081174 *emitter;
    struct Unk02111fc4 *particleSys;
    struct Unk0215a070 *splMgr;
    struct Unk0215a070 *splManager;

    work = item->mWork;
    emitter = work->mUnk_20;
    if (emitter == NULL) {
        return;
    }
    particleSys = data_0215a070;
    splMgr = particleSys ? particleSys->mUnk_00 : NULL;
    if (!splMgr) {
        return;
    }
    splManager = particleSys ? particleSys->mUnk_00 : NULL;
    SPLManager_DeleteEmitter(splManager, emitter);
    work->mUnk_20 = NULL;
}

BOOL GetShowerSprayLine(struct ItemObject *item, Vec3 *outStart, Vec3 *outEnd) {
    struct ShowerWork *work;

    work = item->mWork;
    if (func_02044980(item->mStatus.mUnk_10) != NULL && (data_02159e94->mUnk_82.mFlags & 1) != 0) {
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

    dogSize = func_02028120(dog);
    return MUL_FIXED12_ROUNDED(dogSize, value);
}

void EnterShowerItemState(struct ItemObject *item) {
    struct Unkov005_0216483cB *work;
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
            work = (struct Unkov005_0216483cB *) item->mWork;
            func_020a7470(item);
            work->mUnk_00 = func_020c2b8c(-1);
            item->mHitRadius = MulFixedRounded_inline(
                gShowerHitRadius, func_02028120(func_01ffdb08(((struct Unkov005_0216483cB *) item->mWork)->mUnk_00)));
            scale = ScaleByDogSize2(gShowerScale, func_01ffdb08(work->mUnk_00));
            item->mModelObject.mScale.x = scale;
            item->mModelObject.mScale.y = scale;
            item->mModelObject.mScale.z = scale;
            zeroPos = (Vec3 *) &splashPos.x;
            zeroPos->x = 0;
            zeroPos->y = 0;
            zeroPos->z = 0;
            work->mUnk_20 =
                SPLManager_CreateEmitter(data_0215a070 ? data_0215a070->mUnk_00 : NULL, 0x29, (Vec3 *) &splashPos);
            work->mUnk_20->mUnk_1c |= 2;
            work->mUnk_1c = 0;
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
    func_02044980(item->mStatus.mUnk_10);
    dog = func_01ffdb08(work->mDogIndex);
    func_02027658(dog, &dogPos);
    targetPos = data_02159e94->mUnk_1c->mUnk_00.mPos;
    distance = VEC_Distance(&targetPos, &dogPos);
    distance -= MulFixedRounded_inline(gShowerPlaneOffset, func_02028120(dog));
    func_020b2748(item, distance);
    {
        Vec3 axis = {0x1000, 0, 0};

        func_020a7fdc(item, &item->mMotion.mRotation);
        axis.x = 0x1000;
        axis.y = 0;
        axis.z = 0;
        func_020c2be8(&item->mMotion.mRotation, &axis, 0xc000);
        axis.x = 0;
        axis.y = 0;
        axis.z = 0x1000;
        func_020c2be8(&item->mMotion.mRotation, &axis, 0x8000);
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
    struct Unk02081174 *splash;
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
    func_02044980(item->mStatus.mUnk_10);
    dog = func_01ffdb08(work->mDogIndex);
    planeNormal.x = 0;
    planeNormal.y = 0;
    planeNormal.z = 0x1000;
    func_02027658(dog, &dogPos);
    AddScaledVec3(MulFixedRounded_inline(gShowerPlaneOffset, func_02028120(dog)), &planeNormal, &dogPos, &planePos);
    GetTouchPointOnPlane(func_02044980(0), &item->mMotion.mPos, &planePos, &planeNormal);
    if (item->mMotion.mPos.y <
        MulFixedRounded_inline(gShowerHitRadius, func_02028120(func_01ffdb08(GetShowerWork(item)->mDogIndex)))) {
        item->mMotion.mPos.y =
            MulFixedRounded_inline(gShowerHitRadius, func_02028120(func_01ffdb08(GetShowerWork(item)->mDogIndex)));
    }
    if ((data_02159e94->mUnk_82.mFlags & 2) != 0) {
        func_0208b9c8(&item->mSound, 5);
    }
    penX = data_02159e94->mUnk_86;
    penY = data_02159e94->mUnk_88 + 0x60 << 0xc;
    ratioX = (penX << 0xc) / 0x7f;
    ratioY = penY / 0xc0;
    func_020a7fdc(item, &item->mMotion.mRotation);
    axis.y = 0;
    axis.z = 0;
    axis.x = 0x1000;
    func_020c2be8(&item->mMotion.mRotation, &axis, 0xc000);
    roll = MulFixedRounded_inline(gShowerRollRange, ratioX) + 0xb4000;
    axis.z = 0x1000;
    axis.x = 0;
    axis.y = 0;
    rollFixed = (roll * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&item->mMotion.mRotation, &axis, (u16) ((rollFixed >> 32) >> 0xc));
    tilt = gShowerTiltMin + MulFixedRounded_inline(ratioY, gShowerTiltMax - gShowerTiltMin);
    axis.x = 0x1000;
    axis.y = 0;
    axis.z = 0;
    tiltFixed = (tilt * 0xb60b60b60bLL + 0x80000000000);
    func_020c2be8(&item->mMotion.mRotation, &axis, (u16) ((tiltFixed >> 32) >> 0xc));
    if ((data_02159e94->mUnk_82.mFlags & 1) != 0) {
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
        hitParts = func_ov005_02162878(sprayStart, sprayEnd);
        RinseBathParts(hitParts);
        work->mWaterAlpha += 2;
        if (work->mWaterAlpha > 0x1f) {
            work->mWaterAlpha = 0x1f;
        }
        SetShowerWaterAlpha(item, work->mWaterAlpha);
        func_0208b5c4(&item->mSound, 6);
        if (hitParts == 0) {
            work->mSplashEmitter->mUnk_1c |= 2;
            return;
        }
        splashNormal.x = 0;
        splashNormal.y = 0;
        splashNormal.z = 0x1000;
        func_02027658(dog, &splashPlanePos);
        splashPlanePos.z += MulFixedRounded_inline(gShowerSplashOffset, func_02028120(dog));
        func_0200b634(&splashPos, sprayStart, sprayEnd, &splashPlanePos, &splashNormal);
        work->mSplashEmitter->mUnk_1c &= ~2;
        splash = work->mSplashEmitter;
        splash->mUnk_20.x = splashPos.x + splash->mUnk_18->mHeader->mPositionOffset.x;
        splash->mUnk_20.y = splashPos.y + splash->mUnk_18->mHeader->mPositionOffset.y;
        splash->mUnk_20.z = splashPos.z + splash->mUnk_18->mHeader->mPositionOffset.z;
        work->mSplashEmitter->mUnk_54 = (s16) func_02028120(dog);
        func_0208f034(2, &splashPos);
    } else {
        work->mWaterAlpha -= 2;
        if (work->mWaterAlpha < 0) {
            work->mWaterAlpha = 0;
        }
        SetShowerWaterAlpha(item, work->mWaterAlpha);
        work->mSplashEmitter->mUnk_1c |= 2;
    }
}
