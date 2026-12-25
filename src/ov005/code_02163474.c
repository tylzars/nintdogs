#include "ov005/code_02163474.h"
#include "code_020033f8.h"
#include "code_020a6ff8.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02164100.h"
#include "code_020852e0.h"
#include "main/code_02111ea4.h"
#include "code_020a54c0.h"

s16 gSpongeMinStylusMove = 4;
s32 gSpongePlaneOffset = 0x1000;
s32 gSpongeScale = 0xb33;
s32 gSpongeHitRadius = 0x4cd;
Vec3 gSpongeState2TiltAxis = {0x1000, 0, 0};
Vec3 gSpongeState3TiltAxis = {0x1000, 0, 0};

void UpdateShowerItemState(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == ITEM_STATE_HIDDEN) {
        return;
    }
    switch (itemState) {
        default:
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateShowerItemAwaitTouch(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateShowerItemDrag(item);
            return;
    }
}

void UpdateSpongeEmitter40(struct ParticleEmitter *emitter) {
    emitter->mColor = GetBathCleanColor();
}

void InitSpongeItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct SpongeWork *work;

    InitItem(item, ITEM_KIND_SPONGE);
    item->mEnterStateCallback = EnterSpongeItemState;
    item->mUpdateStateCallback = UpdateSpongeItemState;
    item->mRemoveCallback = RemoveSpongeItem;
    item->mWork = HeapAlloc(heap, 0xc);
    work = item->mWork;
    work->mDogIndex = -1;
    work->mEmitter = NULL;
}

void RemoveSpongeItem(struct ItemObject *item) {
    struct SpongeWork *work;
    struct ParticleEmitter *emitter;
    struct EffectSystem *effects;
    struct SPLManager *splManager;
    struct SPLManager *splManager2;

    work = item->mWork;
    HideItem(item);
    emitter = work->mEmitter;
    if (emitter == NULL) {
        return;
    }
    effects = gEffects;
    splManager = effects != NULL ? effects->mManager : NULL;
    if (splManager == NULL) {
        return;
    }
    splManager2 = effects != NULL ? effects->mManager : NULL;
    SPLManager_DeleteEmitter(splManager2, emitter);
    work->mEmitter = NULL;
}

static inline struct SpongeWork *GetSpongeWork_inline(struct ItemObject *item) {
    return item->mWork;
}

void EnterSpongeItemAwaitTouch(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    struct SPLManager *splManager;
    struct ParticleEmitter *emitter;
    Vec3 zeroPos;
    Vec3 *zeroPtr;
    s32 modelScale;
    s32 scale;

    work = item->mWork;
    ShowItem(item);
    work->mDogIndex = GetNextDogIndex(-1);
    item->mHitRadius =
        MUL_FIXED12_ROUNDED(gSpongeHitRadius, GetDogScale(GetDogObject(GetSpongeWork_inline(item)->mDogIndex)));
    dog = GetDogObject(work->mDogIndex);
    work->mFacesLeft = IsDogFacingLeft(dog);
    scale = GetDogScale(dog);
    modelScale = MUL_FIXED12_ROUNDED(scale, gSpongeScale);
    item->mModelObject.mScale.x = modelScale;
    item->mModelObject.mScale.y = modelScale;
    item->mModelObject.mScale.z = modelScale;
    splManager = NULL;
    zeroPtr = (Vec3 *) &zeroPos.x;
    zeroPtr->x = 0;
    zeroPtr->y = 0;
    zeroPtr->z = 0;
    if (gEffects != NULL) {
        splManager = gEffects->mManager;
    }
    work->mEmitter = SPLManager_CreateEmitter(splManager, 0x28, &zeroPos);
    work->mEmitter->mUpdateCallback = UpdateSpongeEmitter40;
    emitter = work->mEmitter;
    emitter->mFlags |= 2;
}

void EnterSpongeItemState(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == ITEM_STATE_HIDDEN) {
        return;
    }
    switch (itemState) {
        case ITEM_STATE_DRAG:
            item->mStatus.mMoveLevel = 0;
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            EnterSpongeItemAwaitTouch(item);
            return;
    }
}

void UpdateSpongeItemAwaitTouch(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    s32 distance;
    s32 scale;
    Vec3 cameraPos;
    Vec3 dogPos;
    Vec3 axis;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mDogIndex);
    GetDogPos(dog, &dogPos);
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    distance = VEC_Distance(&cameraPos, &dogPos);
    scale = GetDogScale(dog);
    distance -= MUL_FIXED12_ROUNDED(gSpongePlaneOffset, scale);
    HoldItemAheadAtDistance(item, distance);
    axis = gSpongeState2TiltAxis;
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
    if (work->mFacesLeft) {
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

void UpdateSpongeItemDrag(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    s32 scale;
    s32 scale2;
    struct FieldControl *control;
    s32 minMove;
    s32 partMask;
    s32 scale3;
    struct ParticleEmitter *emitter;
    struct ParticleEmitter *emitter2;
    struct FieldControl *control2;
    s32 moveY;
    s32 moveX;
    struct ParticleEmitter *emitter3;
    struct ParticleEmitter *emitter4;
    Vec3 planePoint;
    Vec3 planeNormal;
    Vec3 dogPos;
    Vec3 axis;
    Vec3 cameraPos;
    Vec3 touchPoint;
    Vec3 emitterPos;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(work->mDogIndex);
    planeNormal.x = 0;
    planeNormal.y = 0;
    planeNormal.z = 0x1000;
    GetDogPos(dog, &dogPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gSpongePlaneOffset, GetDogScale(dog)), &planeNormal, &dogPos, &planePoint);
    GetTouchPointOnPlane(GetFieldControl(0), &item->mMotion.mPos, &planePoint, &planeNormal);
    scale = GetDogScale(GetDogObject(GetGroomItemWork_inline(item)->mDogIndex));
    if (item->mMotion.mPos.y < MUL_FIXED12_ROUNDED(gSpongeHitRadius, scale)) {
        scale2 = GetDogScale(GetDogObject(GetGroomItemWork_inline(item)->mDogIndex));
        item->mMotion.mPos.y = MUL_FIXED12_ROUNDED(gSpongeHitRadius, scale2);
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        PlayItemSound(&item->mSound, 5);
    }
    axis = gSpongeState3TiltAxis;
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
    if (work->mFacesLeft) {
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
    control = gFieldControl;
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        minMove = gSpongeMinStylusMove;
        if (control->mTouchMoveX > minMove || control->mTouchMoveY > minMove) {
            cameraPos = gFieldControl->mCamera->mCamera.mPos;
            touchPoint = gFieldControl->mTouchPos;
            partMask = GetBathPartsOnLine(&cameraPos, &touchPoint);
            WashBathParts(partMask);
            if (partMask != 0) {
                emitterPos = gFieldControl->mCamera->mCamera.mForward;
                scale3 = GetDogScale(GetDogObject(GetGroomItemWork_inline(item)->mDogIndex));
                AddScaledVec3(MUL_FIXED12_ROUNDED(gSpongeHitRadius, scale3), &emitterPos, &item->mMotion.mPos,
                              &emitterPos);
                emitter = work->mEmitter;
                emitter->mFlags &= ~2;
                emitter2 = work->mEmitter;
                emitter2->mPosition.x = emitterPos.x + emitter2->mResource->mHeader->mPositionOffset.x;
                emitter2->mPosition.y = emitterPos.y + emitter2->mResource->mHeader->mPositionOffset.y;
                emitter2->mPosition.z = emitterPos.z + emitter2->mResource->mHeader->mPositionOffset.z;
                control2 = gFieldControl;
                moveY = control2->mTouchMoveY;
                moveX = control2->mTouchMoveX;
                PlayItemSoundLoopValue(&item->mSound, 6, moveX * moveX + moveY * moveY);
                return;
            }
            emitter3 = work->mEmitter;
            emitter3->mFlags |= 2;
            return;
        }
    }
    emitter4 = work->mEmitter;
    emitter4->mFlags |= 2;
}

void UpdateSpongeItemState(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == ITEM_STATE_HIDDEN) {
        return;
    }
    switch (itemState) {
        default:
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateSpongeItemAwaitTouch(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateSpongeItemDrag(item);
            return;
    }
}

void EnterDogBrushSitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_F;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitLeftToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_F_IN_SIT_POSE_REVERSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitRightToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F_IN_SIT_POSE_REVERSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushAfterAimAlSitBl(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_BL_MIDWAY;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBrushAfterAimSitLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ALH;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitRightBll(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_BLL;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushAfterAimToSitLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitLeftCToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_C_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightToSitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightDToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_D_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightToSitRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBrushSitRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBrushSitRightEToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_E_REVERSE;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBrushHead(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_RES_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushBody(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitAHeadShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitAFungOrUp(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushAimLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ALH;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mAimModes[0] = DOG_AIM_SLOWEST;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushEarDragLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}
