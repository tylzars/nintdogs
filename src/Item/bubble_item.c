#include "Item/bubble_item.h"
#include "particle_child_scale_anim.h"
#include "System/game_heap_helpers.h"
#include "model_material_set.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "System/vector_matrix_math.h"
#include "Camera/field_camera_creation.h"
#include "Item/item_object_manager.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_motion.h"
#include "Item/item_state_requests.h"
#include "Graphics/model_loader_requests.h"
#include "Item/balloon_item.h"
#include "Item/car_driving.h"
#include "Field/field_state_control.h"
#include "Field/time_of_day_light.h"
#include "global_camera_base_transform.h"
#include "Field/field_items_and_touch.h"
#include "Wireless/scan_data_ggid.h"

s16 gBubbleBurstScale;
struct BubbleBurstPos gBubbleBurstPos;

void UpdateCarState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    if (state == ITEM_STATE_HIDDEN) {
        return;
    }
    switch (state) {
        default:
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            RequestItemFree(item);
            return;
        case ITEM_STATE_FREE:
            UpdateDrivingCar(item);
            return;
    }
}

BOOL IsBubblePresent(struct ItemObject *item) {
    struct BubbleWork *work;

    work = item->mWork;
    return work->mPresent > 0;
}

void CreateBubbleItems(struct ModelLoader *list) {
    s16 i;
    s32 count;
    struct ItemObject *item;
    struct ItemObject *shadow;

    count = GetItemObjectCount(0x45);
    for (i = 0; i < count; i++) {
        item = list->mObjects[i].mObject;
        item->mStatus.mControlIndex = 0;
        InitBubbleItem(item, list->mHeap);
        if (i == 0) {
            SetModelPolygonId(&item->mModelObject, 0xa);
            item->mShadow = NULL;
            item->mStatus.mReactionOverride = DOG_ITEM_REACTION_DISLIKE;
        } else {
            shadow = (&list->mObjects[count] - 1)[(u32) i].mObject;
            SetItemShadow(item, shadow);
            NNS_G3dMdlSetMdlAlpha(shadow->mModelObject.mModel->mRenderObj.mResMdl, 0, 8);
            SetModelAlpha(&shadow->mModelObject, 8);
        }
        AddItemToManager(item);
    }
}

void LoadBubbleModels(struct ModelLoader *list) {
    s32 count;
    s32 bubbleCount;

    count = GetItemObjectCount(0x45);
    ResetModelRequests(list);
    AddItemModelRequest(list, ITEM_MODEL_BUBBLE, 1, 0x218);
    bubbleCount = count - 1;
    AddItemModelRequest(list, ITEM_MODEL_BUBBLE_COPY, (s16) bubbleCount, 0x218);
    AddItemModelRequest(list, ITEM_MODEL_SHADOW, (s16) (s32) bubbleCount, 0x88);
    StartModelLoad(list);
}

void RegisterBubbleItemCallbacks(void) {
    SetItemLoadCallbacks(LoadBubbleModels, CreateBubbleItems);
}

void InitBubbleItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct BubbleWork *work;

    InitItem(item, ITEM_KIND_BUBBLE);
    item->mEnterStateCallback = EnterBubbleState;
    item->mUpdateStateCallback = UpdateBubbleState;
    item->mRemoveCallback = RemoveBubble;
    item->mMoveLevelCallback = UpdateBubbleMoveLevel;
    item->mWork = HeapAlloc(heap, 0x20);
    item->mModelObject.mScale.x = 0x6000;
    item->mModelObject.mScale.y = 0x6000;
    item->mModelObject.mScale.z = 0x6000;
    work = item->mWork;
    work->mPresent = FALSE;
    work->mLifeTimer = 0;
    work->mRising = TRUE;
    work->mLaunchRequested = FALSE;
    work->mEmitter = NULL;
    item->mStatus.mShadowScale = 0x3e8;
}

void RemoveBubble(struct ItemObject *item) {
    struct BubbleWork *work;
    struct ParticleEmitter *emitter;
    struct EffectSystem *system;
    struct SPLManager *particles;
    struct SPLManager *manager;

    if (item->mItemIndex == 0) {
        HideItem(item);
        return;
    }
    work = item->mWork;
    emitter = work->mEmitter;
    if (emitter == NULL) {
        return;
    }
    system = gEffects;
    particles = system ? system->mManager : NULL;
    if (!particles) {
        return;
    }
    manager = system ? system->mManager : NULL;
    SPLManager_DeleteEmitter(manager, emitter);
    work->mEmitter = NULL;
}

void EnterBubbleState(struct ItemObject *item) {
    s32 state;
    struct ItemObject *shadow;
    struct ItemObject *hiddenShadow;
    struct ItemObject *shownShadow;
    struct ItemObject *drawnShadow;
    struct BubbleWork *restWork;
    struct BubbleWork *flyWork;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            item->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
            shadow = item->mShadow;
            if (shadow) {
                shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
            }
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            restWork = item->mWork;
            restWork->mLifeTimer = 0;
            if (item->mItemIndex == 0) {
                ShowItem(item);
                return;
            }
            HideItem(item);
            hiddenShadow = item->mShadow;
            hiddenShadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
            FillVec3_inline2(&item->mShadow->mModelObject.mScale, item->mStatus.mShadowScale);
            return;
        case ITEM_STATE_FREE:
            flyWork = item->mWork;
            flyWork->mLifeTimer = 0x12c0;
            item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
            item->mStatus.mMoveLevel = 0x7d0000;
            shownShadow = item->mShadow;
            shownShadow->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
            drawnShadow = item->mShadow;
            drawnShadow->mModelObject.mNode.mListFlags &= ~1;
            return;
        case ITEM_STATE_DRAG:
        default:
            return;
    }
}

void PlaceBubbleBurstEmitter(struct ParticleEmitter *emitter) {
    s32 scale;

    if (!emitter) {
        return;
    }
    emitter->mPosition.x = gBubbleBurstPos.mPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = gBubbleBurstPos.mPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = gBubbleBurstPos.mPos.z + emitter->mResource->mHeader->mPositionOffset.z;
    scale = gBubbleBurstScale;
    emitter->mSizeScale = scale;
    emitter->mDirectionSpeed = (s16) ((s16) scale * 6);
}

void PlaceBubbleRecycleEmitter(struct ParticleEmitter *emitter) {
    s32 scale;

    if (!emitter) {
        return;
    }
    emitter->mPosition.x = gBubbleBurstPos.mPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = gBubbleBurstPos.mPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = gBubbleBurstPos.mPos.z + emitter->mResource->mHeader->mPositionOffset.z;
    scale = gBubbleBurstScale;
    emitter->mSizeScale = scale;
    emitter->mDirectionSpeed = (s16) ((s16) scale * 6);
}

void BurstBubble(struct ItemObject *item) {
    struct EffectSystem *system;
    struct BubbleWork *work;
    struct ParticleEmitter *emitter;
    struct SPLManager *particles;
    struct EffectSystem *burstSystem;
    struct SPLManager *manager;
    Vec3 viewPos;

    system = gEffects;
    work = item->mWork;
    emitter = work->mEmitter;
    if (system) {
        manager = system->mManager;
    } else {
        manager = NULL;
    }
    SPLManager_DeleteEmitter(manager, emitter);
    particles = NULL;
    work->mEmitter = NULL;
    gBubbleBurstPos.mPos = item->mMotion.mPos;
    gBubbleBurstScale = work->mSize >> 5;
    burstSystem = gEffects;
    if (burstSystem) {
        particles = burstSystem->mManager;
    }
    CreateEmitterAtOrigin(particles, EFFECT_BUBBLE_BURST, PlaceBubbleBurstEmitter);
    work->mPresent = FALSE;
    ComputeViewPos(GetFieldCamera(), &item->mMotion.mPos, &viewPos);
    PlayItemSoundAt(&item->mSound, 7, &viewPos);
    RequestItemAwaitTouch(item);
}

static inline struct BubbleWork *GetBubbleWork(struct ItemObject *item) {
    return item->mWork;
}

// On a blow, sends out an idle bubble, or the oldest one when all are out
void BlowBubble(struct ItemObject *item) {
    struct BubbleWork *work;
    s32 count;
    s32 i;
    s32 found;
    u32 leastLife;
    struct ItemObject *bubble;

    work = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    if (work->mSpawnTimer > 0) {
        work->mSpawnTimer--;
        return;
    }
    if (!(gFieldControl->mMicFlags & FIELD_MIC_LONG_SOUND)) {
        return;
    }
    count = GetItemObjectCount(0x45);
    found = -1;
    leastLife = 0x12c0;
    for (i = 1; i < count; i = (s16) (i + 1)) {
        bubble = GetItemOrNull_inline2(i);
        if (GetBubbleWork(bubble)->mPresent == FALSE) {
            found = i;
            i = count;
        }
    }
    if (found == -1) {
        for (i = 1; i < count; i = (s16) (i + 1)) {
            bubble = GetItemOrNull_inline2(i);
            if (GetBubbleWork(bubble)->mLifeTimer <= leastLife) {
                leastLife = GetBubbleWork(bubble)->mLifeTimer;
                found = i;
            }
        }
    }
    bubble = GetItemOrNull_inline2(found);
    GetBubbleWork(bubble)->mLaunchRequested = TRUE;
    work->mSpawnTimer = 6;
    PlayItemSound(&item->mSound, 6);
}

void UpdateBubbleAwaitTouch(struct ItemObject *item) {
    void *camera;
    struct BubbleWork *work;

    camera = GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    if (camera == NULL) {
        return;
    }
    if (item->mItemIndex == 0) {
        GetPosAheadOfCamera(item, &item->mMotion.mPos, 0x4010);
        if (IsTouchHeldNear(camera, &item->mMotion.mPos, 0x333)) {
            PlayItemSound(&item->mSound, 5);
            RequestItemDrag(item);
        }
        BlowBubble(item);
        return;
    }
    if (!work->mLaunchRequested) {
        return;
    }
    RequestItemDrag(item);
    work->mLaunchRequested = FALSE;
    work->mPresent = TRUE;
}

static inline u16 NextBubbleRandom(void) {
    struct ItemManager *random;
    u32 seed;

    random = gItemManager;
    seed = random->mRandomSeed[0] * 0x10dcd + 1;
    random->mRandomSeed[0] = seed;
    return seed & 0xfff;
}

void UpdateBubbleDrag(struct ItemObject *item) {
    struct FieldControl *camera;
    struct BubbleWork *work;
    Vec3 *wandPos;
    s32 random;
    s32 sideSpeed;
    s32 speed;
    Vec3 target;

    camera = GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    if (camera == NULL) {
        return;
    }
    if (item->mItemIndex == 0) {
        GetPosAheadOfCamera(item, &target, 0x4010);
        GetTouchPointFacingCamera(camera, &item->mMotion.mPos, &target);
        if (gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) {
            PlayItemSound(&item->mSound, 5);
        }
        BlowBubble(item);
        item->mStatus.mMoveLevel = 0;
        return;
    }
    wandPos = &GetItemOrNull_inline2(0)->mMotion.mPos;
    if (work->mEmitter != NULL) {
        SPLManager_DeleteEmitter(gEffects ? gEffects->mManager : NULL, work->mEmitter);
        work->mEmitter = NULL;
    }
    {
        Vec3 view;
        Vec3 right;
        Vec3 eye;
        Vec3 toward;
        Vec3 across;
        Vec3 flatView;

        view = gFieldControl->mCamera->mCamera.mForward;
        AddScaledVec3(0x4cd, &view, wandPos, &item->mMotion.mPos);
        item->mMotion.mPos.y += 0xee2;
        work->mEmitter = SPLManager_CreateEmitter(gEffects ? gEffects->mManager : NULL, 0xe, &item->mMotion.mPos);
        if (work->mEmitter == NULL) {
            return;
        }
        work->mSize = MUL_FIXED12_ROUNDED_S64((s16) NextBubbleRandom(), 0x800) + 0xccd;
        work->mEmitter->mSizeScale = (s16) work->mSize;
        random = (s16) NextBubbleRandom();
        sideSpeed = MUL_FIXED12_ROUNDED_S64((s16) NextBubbleRandom(), 0x290) - 0x148;
        eye = gFieldControl->mCamera->mCamera.mPos;
        VEC_Subtract(&item->mMotion.mPos, &eye, &toward);
        toward.y = 0;
        flatView = view;
        flatView.y = 0;
        VEC_CrossProduct(&flatView, &toward, &across);
        sideSpeed -= across.y >> 4;
        speed = MUL_FIXED12_ROUNDED_S64(random, 0x333) + 0x333;
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED_S64(view.x, speed);
        item->mMotion.mVelocity.y = MUL_FIXED12_ROUNDED_S64(view.y, speed);
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED_S64(view.z, speed);
        right.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        right.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        right.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        AddScaledVec3(sideSpeed, &right, &item->mMotion.mVelocity, &item->mMotion.mVelocity);
        random = MUL_FIXED12_ROUNDED_S64((s16) NextBubbleRandom(), 0xcd);
        item->mMotion.mVelocity.y = random + MUL_FIXED12_ROUNDED_S64(item->mMotion.mPos.y - 0x6000, 0x19a);
        RequestItemFree(item);
    }
}
