#include "ov005/code_02164b18.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020c27d0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "main/code_020e4f5c.h"
#include "ov005/code_0215eb94.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02165944.h"
#include "animation_lookup.h"
#include "code_0205ece8.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a9a88.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "fixed_vector_operations.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02163474.h"

s32 gBrushBMinHeight = 0x4cd;
s32 gBrushAMinHeight = 0x1c3;
s32 gBrushPlaneOffset = 0x2800;
s32 gBrushShadowOffset = 0x1000;
s32 gBrushScale = 0x99a;
s32 gBrushShadowScale = 0x333;

void UpdateBrushEmitter111(struct Unk02081174 *emitter) {
    struct ItemObject *brush;
    void *dog;
    s32 cleanliness;
    s32 sizeForRadius;
    s32 sizeForParticle;
    Vec3 tipPos;

    brush = gBrushItem;
    dog = GetDogObject(GetBrushItemWork_inline(brush)->mUnk_00);
    if (dog != NULL && IsHeldItemRubbingDog(dog) != 0) {
        cleanliness = GetDogStat(dog, 7);
        GetBrushTipPos(brush, &tipPos);
        emitter->mUnk_20.x = tipPos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
        emitter->mUnk_20.y = tipPos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
        emitter->mUnk_20.z = tipPos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
        emitter->mUnk_54 = (s16) GetDogScale(dog);
        sizeForRadius = GetDogScale(dog);
        emitter->mUnk_44 = MulFixedRoundedWide_inline(sizeForRadius, 0x400);
        sizeForParticle = GetDogScale(dog);
        emitter->mUnk_4c = (s16) MulFixedRoundedWide_inline(sizeForParticle, 0x29);
        if (cleanliness >= 0x1770) {
            emitter->mUnk_1c |= 2;
            return;
        }
        if (cleanliness >= 0x5dc) {
            emitter->mUnk_1c &= ~2;
            emitter->mUnk_5c = (cleanliness - 0x5dc) * 0x23 / 0x1194 + 5;
            return;
        }
        emitter->mUnk_1c &= ~2;
        emitter->mUnk_5c = 5;
        return;
    }
    emitter->mUnk_1c |= 2;
}

void UpdateBrushEmitter112(struct Unk02081174 *emitter) {
    struct ItemObject *brush;
    void *dog;
    s32 cleanliness;
    s32 sizeForRadius;
    s32 sizeForParticle;
    Vec3 tipPos;

    brush = gBrushItem;
    dog = GetDogObject(GetBrushItemWork_inline(brush)->mUnk_00);
    if (dog != NULL && IsHeldItemRubbingDog(dog) != 0) {
        cleanliness = GetDogStat(dog, 7);
        GetBrushTipPos(brush, &tipPos);
        emitter->mUnk_20.x = tipPos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
        emitter->mUnk_20.y = tipPos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
        emitter->mUnk_20.z = tipPos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
        emitter->mUnk_54 = (s16) GetDogScale(dog);
        sizeForRadius = GetDogScale(dog);
        emitter->mUnk_44 = MulFixedRoundedWide_inline(sizeForRadius, 0x733);
        sizeForParticle = GetDogScale(dog);
        emitter->mUnk_4c = (s16) MulFixedRoundedWide_inline(sizeForParticle, 0x29);
        if (cleanliness >= 0x2328) {
            emitter->mUnk_1c &= ~2;
            emitter->mUnk_5c = 1;
            return;
        }
        if (cleanliness >= 0x1770) {
            emitter->mUnk_1c &= ~2;
            emitter->mUnk_5c = -((cleanliness - 0x1770) * 4) / 0xbb8 + 5;
            return;
        }
        emitter->mUnk_1c |= 2;
        return;
    }
    emitter->mUnk_1c |= 2;
}

void InitBrushItem(struct ItemObject *item, s32 *heap, s32 kind) {
    s16 i;
    struct Unkov005_021650cc *work;

    InitItem(item, (s16) kind);
    item->mEnterStateCallback = EnterBrushItemState;
    item->mUpdateStateCallback = UpdateBrushItemState;
    item->mPlaceCallback = UpdateBrushItemModel;
    item->mRemoveCallback = RemoveBrushItem;
    item->mWork = HeapAlloc(heap, 0x1c);
    work = item->mWork;
    work->mUnk_00 = -1;
    work->mUnk_18 = 0;
    for (i = 0; i < 4; i++) {
        (&work->mUnk_08)[i] = NULL;
    }
    gBrushItem = item;
}

void InitBrushBItem(struct ItemObject *item, s32 *heap) {
    InitBrushItem(item, heap, 0x3e);
}

void InitBrushAItem(struct ItemObject *item, s32 *heap) {
    InitBrushItem(item, heap, 0x3f);
}

void RemoveBrushItem(struct ItemObject *item) {
    struct Unkov005_021650cc *work;
    struct Unk0215a070 *splMgr;
    s16 i;

    work = item->mWork;
    HideItem(item);
    splMgr = gEffects ? gEffects->mUnk_00 : NULL;
    if (!splMgr) {
        return;
    }
    for (i = 0; i < 4; i++) {
        SPLManager_DeleteEmitter(gEffects ? gEffects->mUnk_00 : NULL, (&work->mUnk_08)[i]);
        (&work->mUnk_08)[i] = NULL;
    }
}

// Point of the brush that rubs the dog, only while the pen is down.
BOOL GetBrushTipPos(struct ItemObject *item, Vec3 *outPos) {
    void *dog;
    s32 kind;
    s32 axisZ;
    s32 axisY;
    s32 scale;
    s32 dogSize;
    s32 length;
    Vec3 axis;

    dog = GetDogObject(GetBrushItemWork_inline(item)->mUnk_00);
    if (dog == NULL) {
        return FALSE;
    }
    if (item->mStatus.mState != 3) {
        return FALSE;
    }
    if ((data_02159e94->mTouch.mFlags & 1) != 0) {
        kind = item->mStatus.mKind;
        if (kind == 0x3f) {
            axisZ = item->mMotion.mRotation.mRows[2].z;
            axisY = item->mMotion.mRotation.mRows[2].y;
            scale = gBrushScale;
            axis.x = item->mMotion.mRotation.mRows[2].x;
            axis.y = axisY;
            axis.z = axisZ;
            dogSize = GetDogScale(dog);
            length = MulFixedRoundedWide_inline(dogSize, scale);
            AddScaledVec3(MulFixedRoundedWide_inline(length, -0xccd), &axis, &item->mMotion.mPos, outPos);
            return TRUE;
        }
        if (kind == 0x3e) {
            *outPos = item->mMotion.mPos;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsBrushedDogClean(struct ItemObject *item) {
    return GetDogStat(GetDogObject(GetBrushItemWork_inline(item)->mUnk_00), 7) >= DOG_CLEAN_MAX;
}

void SetupBrushItemForDog(struct ItemObject *item) {
    struct Unkov005_021650cc *work;
    void *dog;
    s32 dogSize;
    s32 scale;
    struct Unk0215a070 *splMgr;
    s32 itemScale;
    Vec3 *pos87;
    struct Unk02111fc4 *particleSys87;
    struct Unk02081174 *emitter87;
    Vec3 *pos55;
    struct Unk02111fc4 *particleSys55;
    struct Unk0215a070 *splMgr55;
    struct Unk02081174 *emitter55;
    Vec3 *pos111;
    struct Unk02111fc4 *particleSys111;
    struct Unk0215a070 *splMgr111;
    struct Unk02081174 *emitter111;
    Vec3 *pos112;
    struct Unk02111fc4 *particleSys112;
    struct Unk0215a070 *splMgr112;
    struct Unk02081174 *emitter112;
    Vec3 zeroPos;
    Vec3 *zeroRef;

    work = item->mWork;
    zeroRef = (Vec3 *) &zeroPos.x;
    zeroRef->x = 0;
    zeroRef->y = 0;
    zeroRef->z = 0;
    ShowItem(item);
    work->mUnk_00 = GetNextDogIndex(-1);
    dog = GetDogObject(work->mUnk_00);
    work->mUnk_04 = IsDogFacingLeft(dog);
    dogSize = GetDogScale(dog);
    scale = gBrushScale;
    itemScale = MUL_FIXED12_ROUNDED(dogSize, scale);
    splMgr = NULL;
    item->mModelObject.mScale.x = itemScale;
    item->mModelObject.mScale.y = itemScale;
    item->mModelObject.mScale.z = itemScale;
    if (work->mUnk_08 == NULL) {
        pos87 = &zeroPos;
        particleSys87 = gEffects;
        if (particleSys87 != NULL) {
            splMgr = particleSys87->mUnk_00;
        }
        work->mUnk_08 = SPLManager_CreateEmitter(splMgr, 0x57, pos87);
        emitter87 = work->mUnk_08;
        emitter87->mUnk_1c |= 2;
        work->mUnk_08->mUnk_6c = UpdateBrushEmitter87;
    }
    if (work->mUnk_0c == NULL) {
        pos55 = &zeroPos;
        particleSys55 = gEffects;
        splMgr55 = particleSys55 != NULL ? particleSys55->mUnk_00 : NULL;
        work->mUnk_0c = SPLManager_CreateEmitter(splMgr55, 0x37, pos55);
        emitter55 = work->mUnk_0c;
        emitter55->mUnk_1c |= 2;
        work->mUnk_0c->mUnk_6c = UpdateBrushEmitter55;
    }
    if (work->mUnk_10 == NULL) {
        pos111 = &zeroPos;
        particleSys111 = gEffects;
        splMgr111 = particleSys111 != NULL ? particleSys111->mUnk_00 : NULL;
        work->mUnk_10 = SPLManager_CreateEmitter(splMgr111, 0x6f, pos111);
        emitter111 = work->mUnk_10;
        emitter111->mUnk_1c |= 2;
        work->mUnk_10->mUnk_6c = UpdateBrushEmitter111;
    }
    if (work->mUnk_14 == NULL) {
        pos112 = &zeroPos;
        particleSys112 = gEffects;
        splMgr112 = particleSys112 != NULL ? particleSys112->mUnk_00 : NULL;
        work->mUnk_14 = SPLManager_CreateEmitter(splMgr112, 0x70, pos112);
        emitter112 = work->mUnk_14;
        emitter112->mUnk_1c |= 2;
        work->mUnk_14->mUnk_6c = UpdateBrushEmitter112;
    }
    if (GetDogStat(dog, 7) <= 0x2648) {
        return;
    }
    SetDogStat(dog, 7, 0x2648);
}

void EnterBrushItemState(struct ItemObject *item) {
    s32 status;

    status = item->mStatus.mState;
    if (status == 0) {
        return;
    }
    switch (status) {
        case 3:
            item->mStatus.mMoveLevel = 0;
            return;
        case 2:
            SetupBrushItemForDog(item);
            return;
    }
}

void SetBrushItemRot(struct ItemObject *item) {
    s32 kind;
    struct Unkov005_021650cc *work;
    Vec3 axis;

    kind = item->mStatus.mKind;
    work = item->mWork;
    if (kind == 0x3f) {
        axis.x = 0x1000;
        axis.y = 0;
        axis.z = 0;
        GetCameraFacingMtx(item, &item->mMotion.mRotation);
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
        if (work->mUnk_04 != 0) {
            axis.x = 0;
            axis.y = 0x1000;
            axis.z = 0;
            RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
        } else {
            axis.x = 0;
            axis.y = 0x1000;
            axis.z = 0;
            RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xd555);
        }
    } else if (kind == 0x3e) {
        axis.x = 0x1000;
        axis.y = 0;
        axis.z = 0;
        GetCameraFacingMtx(item, &item->mMotion.mRotation);
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
        if (work->mUnk_04 != 0) {
            axis.x = 0;
            axis.y = 0x1000;
            axis.z = 0;
            RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xeaab);
        } else {
            axis.x = 0;
            axis.y = 0x1000;
            axis.z = 0;
            RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x1555);
        }
    }
}

void UpdateBrushItemState3(struct ItemObject *item) {
    struct Unkov005_021650cc *work;
    void *dog;
    void *sizedDog;
    s32 kind;
    s32 minHeight;
    s32 dogSize;
    void *clampDog;
    s32 clampKind;
    s32 clampHeight;
    s32 clampDogSize;
    struct FieldControl *touch;
    s32 moveY;
    s32 moveX;
    Vec3 planePos;
    Vec3 planeNormal;
    Vec3 dogPos;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mUnk_00);
    planeNormal.z = 0x1000;
    planeNormal.x = 0;
    planeNormal.y = 0;
    GetDogPos(dog, &dogPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gBrushPlaneOffset, GetDogScale(dog)), &planeNormal, &dogPos, &planePos);
    GetTouchPointOnPlane(GetFieldControl(0), &item->mMotion.mPos, &planePos, &planeNormal);
    sizedDog = GetDogObject(GetGroomItemWork_inline(item)->mUnk_00);
    kind = item->mStatus.mKind;
    if (kind == 0x3f) {
        minHeight = gBrushAMinHeight;
    } else if (kind == 0x3e) {
        minHeight = gBrushBMinHeight;
    }
    dogSize = GetDogScale(sizedDog);
    if (item->mMotion.mPos.y < MUL_FIXED12_ROUNDED(minHeight, dogSize)) {
        clampDog = GetDogObject(GetGroomItemWork_inline(item)->mUnk_00);
        clampKind = item->mStatus.mKind;
        if (clampKind == 0x3f) {
            clampHeight = gBrushAMinHeight;
        } else if (clampKind == 0x3e) {
            clampHeight = gBrushBMinHeight;
        }
        clampDogSize = GetDogScale(clampDog);
        item->mMotion.mPos.y = MUL_FIXED12_ROUNDED(clampHeight, clampDogSize);
    }
    if ((data_02159e94->mTouch.mFlags & 2) != 0) {
        PlayItemSound(&item->mSound, 5);
    }
    if (IsHeldItemRubbingDog(dog) != 0) {
        touch = data_02159e94;
        moveY = touch->mTouchMoveY;
        moveX = touch->mTouchMoveX;
        PlayItemSoundLoopValue(&item->mSound, 6, moveX * moveX + moveY * moveY);
        AddBrushedDogStat7(item, dog);
    }
    SetBrushItemRot(item);
}

struct ItemObject *gBrushItem;

void UpdateBrushItemState(struct ItemObject *item) {
    s32 status;
    struct Unkov005_021650cc *work;
    void *dog;
    void *sizedDog;
    s32 kind;
    s32 minHeight;
    s32 dogSize;
    s32 distance;
    Vec3 targetPos;
    Vec3 dogPos;

    status = item->mStatus.mState;
    if (status == 0) {
        return;
    }
    switch (status) {
        default:
            return;
        case 2:
            work = item->mWork;
            GetFieldControl(item->mStatus.mControlIndex);
            dog = GetDogObject(work->mUnk_00);
            sizedDog = GetDogObject(GetGroomItemWork_inline(item)->mUnk_00);
            kind = item->mStatus.mKind;
            if (kind == 0x3f) {
                minHeight = gBrushAMinHeight;
            } else if (kind == 0x3e) {
                minHeight = gBrushBMinHeight;
            }
            dogSize = GetDogScale(sizedDog);
            item->mHitRadius = MUL_FIXED12_ROUNDED(minHeight, dogSize);
            GetDogPos(dog, &dogPos);
            targetPos = data_02159e94->mCamera->mCamera.mPos;
            distance = VEC_Distance(&targetPos, &dogPos);
            distance -= MulFixedRounded_inline(gBrushPlaneOffset, GetDogScale(dog));
            HoldItemAheadAtDistance(item, distance);
            SetBrushItemRot(item);
            return;
        case 3:
            UpdateBrushItemState3(item);
            return;
    }
}

void UpdateBrushItemModel(struct ItemObject *item) {
    void *dog;
    s32 shadowSize;
    Vec3 *shadowScale;
    Vec3 viewDir;

    dog = GetDogObject(GetBrushItemWork_inline(item)->mUnk_00);
    item->mModelObject.mPos = item->mMotion.mPos;
    item->mModelObject.mModelMtx = item->mMotion.mRotation;
    if (item->mShadow == NULL) {
        return;
    }
    viewDir = data_02159e94->mCamera->mCamera.mForward;
    AddScaledVec3(gBrushPlaneOffset - gBrushShadowOffset, &viewDir, &item->mMotion.mPos,
                  &item->mShadow->mModelObject.mPos);
    item->mShadow->mModelObject.mPos.y = 0;
    shadowSize = ScaleByDogSize(gBrushShadowScale, dog);
    shadowScale = &item->mShadow->mModelObject.mScale;
    shadowScale->x = shadowSize;
    shadowScale->y = shadowSize;
    shadowScale->z = shadowSize;
}
