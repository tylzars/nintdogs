#include "Item/sponge_item.h"
#include "Dog/Enter/dog_enter_brushing.h"
#include "System/game_heap_helpers.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_motion.h"
#include "DogCamera/camera_dog_search.h"
#include "vector_distance.h"
#include "System/vector_matrix_math.h"
#include "House/bath_wash_and_rinse.h"
#include "House/bath_body_washing.h"
#include "Item/shower_item.h"
#include "particle_child_scale_anim.h"
#include "Field/time_of_day_light.h"
#include "Camera/field_camera_control.h"
#include "Field/field_state_control.h"
#include "Item/item_object_init.h"
#include "Field/field_items_and_touch.h"
#include "Camera/show_and_meet_cameras.h"
#include "Wireless/scan_data_ggid.h"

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
    item->mWork = HeapAlloc(heap, sizeof(struct SpongeWork));
    work = item->mWork;
    work->mDogIndex = -1;
    work->mEmitter = NULL;
}

void RemoveSpongeItem(struct ItemObject *item) {
    struct SpongeWork *work;
    struct ParticleEmitter *emitter;
    struct EffectSystem *effects;
    struct SPLManager *splManager;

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
    SPLManager_DeleteEmitter(effects != NULL ? effects->mManager : NULL, emitter);
    work->mEmitter = NULL;
}

static inline struct SpongeWork *GetSpongeWork_inline(struct ItemObject *item) {
    return item->mWork;
}

void EnterSpongeItemAwaitTouch(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    struct SPLManager *splManager;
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
    work->mEmitter->mFlags |= 2;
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
        SetVec3_inline(&axis, 0, 0x1000, 0);
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xeaab);
    } else {
        SetVec3_inline(&axis, 0, 0x1000, 0);
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x1555);
    }
}

void UpdateSpongeItemDrag(struct ItemObject *item) {
    struct SpongeWork *work;
    void *dog;
    s32 scale;
    s32 clampScale;
    struct FieldControl *control;
    s32 minMove;
    s32 partMask;
    s32 spraySideScale;
    struct ParticleEmitter *placedEmitter;
    struct FieldControl *moveControl;
    s32 moveY;
    s32 moveX;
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
    SetVec3_inline(&planeNormal, 0, 0, 0x1000);
    GetDogPos(dog, &dogPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gSpongePlaneOffset, GetDogScale(dog)), &planeNormal, &dogPos, &planePoint);
    GetTouchPointOnPlane(GetFieldControl(0), &item->mMotion.mPos, &planePoint, &planeNormal);
    scale = GetDogScale(GetDogObject(GetSpongeWork_inline(item)->mDogIndex));
    if (item->mMotion.mPos.y < MUL_FIXED12_ROUNDED(gSpongeHitRadius, scale)) {
        clampScale = GetDogScale(GetDogObject(GetSpongeWork_inline(item)->mDogIndex));
        item->mMotion.mPos.y = MUL_FIXED12_ROUNDED(gSpongeHitRadius, clampScale);
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        PlayItemSound(&item->mSound, 5);
    }
    axis = gSpongeState3TiltAxis;
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0x2aab);
    if (work->mFacesLeft) {
        SetVec3_inline(&axis, 0, 0x1000, 0);
        RotateMtxAboutAxis(&item->mMotion.mRotation, &axis, 0xeaab);
    } else {
        SetVec3_inline(&axis, 0, 0x1000, 0);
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
                spraySideScale = GetDogScale(GetDogObject(GetSpongeWork_inline(item)->mDogIndex));
                AddScaledVec3(MUL_FIXED12_ROUNDED(gSpongeHitRadius, spraySideScale), &emitterPos, &item->mMotion.mPos,
                              &emitterPos);
                work->mEmitter->mFlags &= ~2;
                placedEmitter = work->mEmitter;
                placedEmitter->mPosition.x = emitterPos.x + placedEmitter->mResource->mHeader->mPositionOffset.x;
                placedEmitter->mPosition.y = emitterPos.y + placedEmitter->mResource->mHeader->mPositionOffset.y;
                placedEmitter->mPosition.z = emitterPos.z + placedEmitter->mResource->mHeader->mPositionOffset.z;
                moveControl = gFieldControl;
                moveY = moveControl->mTouchMoveY;
                moveX = moveControl->mTouchMoveX;
                PlayItemSoundLoopValue(&item->mSound, 6, moveX * moveX + moveY * moveY);
                return;
            }
            work->mEmitter->mFlags |= 2;
            return;
        }
    }
    work->mEmitter->mFlags |= 2;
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
