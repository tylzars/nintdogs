#include "main/code_0210e4ac.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_02080f80.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b2a54.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210f100.h"
#include "code_02074848.h"

s16 gBubbleBurstScale;
struct BubbleBurstPos gBubbleBurstPos;

void UpdateCarState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    if (state == 0) {
        return;
    }
    switch (state) {
        default:
            return;
        case 2:
            RequestItemFree(item);
            return;
        case 1:
            UpdateDrivingCar(item);
            return;
    }
}

BOOL IsBubblePresent(struct ItemObject *item) {
    struct BubbleWork *v1;

    v1 = item->mWork;
    return v1->mPresent > 0;
}

void CreateBubbleItems(struct ModelLoader *list) {
    s16 i;
    s32 count;
    s32 unused;
    struct ItemObject *item;
    struct ItemObject *shadow;

    count = GetItemObjectCount(0x45);
    unused = 0;
    for (i = 0; i < count; i++) {
        item = list->mObjects[i].mObject;
        item->mStatus.mControlIndex = 0;
        InitBubbleItem(item, list->mHeap);
        if (i == 0) {
            SetModelPolygonId(&item->mModelObject, 0xa);
            item->mShadow = NULL;
            item->mStatus.mReactionOverride = 0;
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
    AddItemModelRequest(list, 0x1d, 1, 0x218);
    bubbleCount = count - 1;
    AddItemModelRequest(list, 0x1e, (s16) bubbleCount, 0x218);
    AddItemModelRequest(list, 0x5e, (s16) (s32) bubbleCount, 0x88);
    StartModelLoad(list);
}

void RegisterBubbleItemCallbacks(void) {
    SetItemLoadCallbacks(LoadBubbleModels, CreateBubbleItems);
}

void InitBubbleItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct BubbleWork *work;

    InitItem(item, 0x45);
    item->mEnterStateCallback = EnterBubbleState;
    item->mUpdateStateCallback = UpdateBubbleState;
    item->mRemoveCallback = RemoveBubble;
    item->mMoveLevelCallback = UpdateBubbleMoveLevel;
    item->mWork = HeapAlloc(heap, 0x20);
    item->mModelObject.mScale.x = 0x6000;
    item->mModelObject.mScale.y = 0x6000;
    item->mModelObject.mScale.z = 0x6000;
    work = item->mWork;
    work->mPresent = 0;
    work->mLifeTimer = 0;
    work->mRising = 1;
    work->mLaunchRequested = 0;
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
        case 0:
            item->mModelObject.mModelFlags |= 1;
            shadow = item->mShadow;
            if (shadow) {
                shadow->mModelObject.mModelFlags |= 1;
            }
            return;
        case 2:
            restWork = item->mWork;
            restWork->mLifeTimer = 0;
            if (item->mItemIndex == 0) {
                ShowItem(item);
                return;
            }
            HideItem(item);
            hiddenShadow = item->mShadow;
            hiddenShadow->mModelObject.mModelFlags |= 1;
            FillVec3_inline2(&item->mShadow->mModelObject.mScale, item->mStatus.mShadowScale);
            return;
        case 1:
            flyWork = item->mWork;
            flyWork->mLifeTimer = 0x12c0;
            item->mStatus.mReactionOverride = 2;
            item->mStatus.mMoveLevel = 0x7d0000;
            shownShadow = item->mShadow;
            shownShadow->mModelObject.mModelFlags &= ~1;
            drawnShadow = item->mShadow;
            drawnShadow->mModelObject.mNode.mListFlags &= ~1;
            return;
        case 3:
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
    CreateEmitterAtOrigin(particles, 0x14, PlaceBubbleBurstEmitter);
    work->mPresent = 0;
    ComputeViewPos(GetFieldCamera(), &item->mMotion.mPos, &viewPos);
    PlayItemSoundAt(&item->mSound, 7, &viewPos);
    RequestItemAwaitTouch(item);
}

static inline struct ItemObject *GetBubbleItem(s32 i) {
    if (i < 0 || gItemManager->mItemCount <= i) {
        return NULL;
    }
    return gItemManager->mItems[i];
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
    if (!(gFieldControl->mMicFlags & 2)) {
        return;
    }
    count = GetItemObjectCount(0x45);
    found = -1;
    leastLife = 0x12c0;
    for (i = 1; i < count; i = (s16) (i + 1)) {
        bubble = GetBubbleItem(i);
        if (GetBubbleWork(bubble)->mPresent == 0) {
            found = i;
            i = count;
        }
    }
    if (found == -1) {
        for (i = 1; i < count; i = (s16) (i + 1)) {
            bubble = GetBubbleItem(i);
            if (GetBubbleWork(bubble)->mLifeTimer <= leastLife) {
                leastLife = GetBubbleWork(bubble)->mLifeTimer;
                found = i;
            }
        }
    }
    bubble = GetBubbleItem(found);
    GetBubbleWork(bubble)->mLaunchRequested = 1;
    work->mSpawnTimer = 6;
    PlayItemSound(&item->mSound, 6);
}

void UpdateBubbleState2(struct ItemObject *item) {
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
        if (IsTouchHeldNear(camera, &item->mMotion.mPos, 0x333) != 0) {
            PlayItemSound(&item->mSound, 5);
            RequestItemDrag(item);
        }
        BlowBubble(item);
        return;
    }
    if (work->mLaunchRequested == 0) {
        return;
    }
    RequestItemDrag(item);
    work->mLaunchRequested = 0;
    work->mPresent = 1;
}

static inline u16 NextBubbleRandom(void) {
    struct ItemManager *random;
    u32 seed;

    random = gItemManager;
    seed = random->mRandomSeed[0] * 0x10dcd + 1;
    random->mRandomSeed[0] = seed;
    return seed & 0xfff;
}

void UpdateBubbleState3(struct ItemObject *item) {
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
        if (gFieldControl->mTouch.mFlags & 2) {
            PlayItemSound(&item->mSound, 5);
        }
        BlowBubble(item);
        item->mStatus.mMoveLevel = 0;
        return;
    }
    wandPos = &GetBubbleItem(0)->mMotion.mPos;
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
