#include "Item/shower_item.h"
#include "resource_name_lookup.h"
#include "System/game_heap_helpers.h"
#include "bounded_string_print.h"
#include "model_material_set.h"
#include "material_poly_attr_mask.h"
#include "texture_pattern_anim_names.h"
#include "archive_file_address.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/held_item_motion.h"
#include "DogCamera/camera_dog_search.h"
#include "vector_distance.h"
#include "System/vector_matrix_math.h"
#include "Graphics/material_animation_setup.h"
#include "House/bath_wash_and_rinse.h"
#include "House/bath_body_washing.h"
#include "Item/sponge_item.h"
#include "particle_child_scale_anim.h"
#include "Field/field_state_control.h"
#include "Field/time_of_day_light.h"
#include "Camera/field_camera_control.h"
#include "model_draw_single_shape.h"
#include "Field/field_items_and_touch.h"
#include "Camera/show_and_meet_cameras.h"
#include "Wireless/scan_data_ggid.h"
#include "Field/wander_box_geometry.h"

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
    anim->mPlayMode.mSpeed = 0x1000;
}

void InitShowerItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ShowerWork *work;
    char path[68];

    InitItem(item, ITEM_KIND_SHOWER);
    item->mEnterStateCallback = EnterShowerItemState;
    item->mUpdateStateCallback = UpdateShowerItemState;
    item->mRemoveCallback = RemoveShowerItem;
    item->mWork = HeapAlloc(heap, sizeof(struct ShowerWork));
    work = item->mWork;
    work->mDogIndex = -1;
    work->mSplashEmitter = NULL;
    work->mWaterAlpha = 0;
    SetAllMaterialPolyAttrMaskBits(item->mModelObject.mModel->mRenderObj.mResMdl, TRUE, MATERIAL_POLY_ALPHA_MASK);
    CreateModelNsbtaAnims(&item->mModelObject, heap, 1);
    snprintf(path, 0x40, gShowerNsbtaPath, item->mArcName);
    InitShowerNsbtaAnim(item->mModelObject.mNsbtaAnims, GetFileEntryByIndex(ArchiveFileGetAddress(path), 0));
}

void RemoveShowerItem(struct ItemObject *item) {
    struct ShowerWork *work;
    struct ParticleEmitter *emitter;
    struct EffectSystem *particleSys;
    struct SPLManager *splMgr;

    work = item->mWork;
    emitter = work->mSplashEmitter;
    if (emitter == NULL) {
        return;
    }
    particleSys = gEffects;
    splMgr = particleSys != NULL ? particleSys->mManager : NULL;
    if (splMgr == NULL) {
        return;
    }
    SPLManager_DeleteEmitter(particleSys != NULL ? particleSys->mManager : NULL, emitter);
    work->mSplashEmitter = NULL;
}

BOOL GetShowerSprayLine(struct ItemObject *item, Vec3 *outStart, Vec3 *outEnd) {
    struct ShowerWork *work;

    work = item->mWork;
    if (GetFieldControl(item->mStatus.mControlIndex) != NULL &&
        (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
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

static inline struct ShowerWork *GetShowerWork(struct ItemObject *item) {
    return item->mWork;
}

void EnterShowerItemState(struct ItemObject *item) {
    struct ShowerWork *work;
    s32 scale;
    Vec3 splashPos;
    Vec3 *zeroPos;

    switch (item->mStatus.mState) {
        case ITEM_STATE_HIDDEN:
            return;
        case ITEM_STATE_DRAG:
            item->mStatus.mMoveLevel = 0;
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            work = item->mWork;
            ShowItem(item);
            work->mDogIndex = GetNextDogIndex(-1);
            item->mHitRadius =
                MulFixedRounded_inline(gShowerHitRadius, GetDogScale(GetDogObject(GetShowerWork(item)->mDogIndex)));
            scale = ScaleByDogSize(gShowerScale, GetDogObject(work->mDogIndex));
            item->mModelObject.mScale.x = scale;
            item->mModelObject.mScale.y = scale;
            item->mModelObject.mScale.z = scale;
            zeroPos = (Vec3 *) &splashPos.x;
            zeroPos->x = 0;
            zeroPos->y = 0;
            zeroPos->z = 0;
            work->mSplashEmitter =
                SPLManager_CreateEmitter(gEffects != NULL ? gEffects->mManager : NULL, 0x29, &splashPos);
            work->mSplashEmitter->mFlags |= 2;
            work->mWaterAlpha = 0;
            return;
    }
}

void UpdateShowerItemAwaitTouch(struct ItemObject *item) {
    struct ShowerWork *work;
    void *dog;
    s32 distance;
    Vec3 cameraPos;
    Vec3 dogPos;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mDogIndex);
    GetDogPos(dog, &dogPos);
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    distance = VEC_Distance(&cameraPos, &dogPos);
    distance -= MulFixedRounded_inline(gShowerPlaneOffset, GetDogScale(dog));
    HoldItemAheadAtDistance(item, distance);
    {
        Vec3 axis = {0x1000, 0, 0};

        GetCameraFacingMtx(item, &item->mMotion.mRotation);
        SetVec3_inline(&axis, 0x1000, 0, 0);
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xc000);
        SetVec3_inline(&axis, 0, 0, 0x1000);
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x8000);
    }
    work->mWaterAlpha = 0;
    SetShowerWaterAlpha(item, work->mWaterAlpha);
}

// The pen moves and tilts the shower; touched parts are rinsed.
void UpdateShowerItemDrag(struct ItemObject *item) {
    struct ShowerWork *work;
    void *dog;
    s32 penX;
    s32 penY;
    s32 ratioX;
    s32 roll;
    s32 ratioY;
    s32 tilt;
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
    SetVec3_inline(&planeNormal, 0, 0, 0x1000);
    GetDogPos(dog, &dogPos);
    AddScaledVec3(MulFixedRounded_inline(gShowerPlaneOffset, GetDogScale(dog)), &planeNormal, &dogPos, &planePos);
    GetTouchPointOnPlane(GetFieldControl(0), &item->mMotion.mPos, &planePos, &planeNormal);
    if (item->mMotion.mPos.y <
        MulFixedRounded_inline(gShowerHitRadius, GetDogScale(GetDogObject(GetShowerWork(item)->mDogIndex)))) {
        item->mMotion.mPos.y =
            MulFixedRounded_inline(gShowerHitRadius, GetDogScale(GetDogObject(GetShowerWork(item)->mDogIndex)));
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        PlayItemSound(&item->mSound, 5);
    }
    penX = gFieldControl->mTouchOffsetX;
    penY = TO_FIXED12(gFieldControl->mTouchOffsetY + 0x60);
    ratioX = TO_FIXED12(penX) / 0x7f;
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
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, DEG_TO_ANGLE(roll));
    tilt = gShowerTiltMin + MulFixedRounded_inline(ratioY, gShowerTiltMax - gShowerTiltMin);
    SetVec3_inline(&axis, 0x1000, 0, 0);
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, DEG_TO_ANGLE(tilt));
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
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
        SetVec3_inline(&splashNormal, 0, 0, 0x1000);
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
