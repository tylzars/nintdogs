#include "code_020a6ff8.h"
#include "code_020681f8.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c9180.h"
#include "main/code_02111ea4.h"
#include "main/code_02112af0.h"
#include "main/data_0212c05c.h"
#include "main/code_020dc7dc.h"

#define ITEM_FREE_FRAMES_MAX 0xea60
#define ITEM_CONTACT_FRAMES 0x32
void SetItemShadow(struct ItemObject *item, struct ItemObject *shadow) {
    struct ItemObject *hiddenShadow;
    struct ItemObject *unlistedShadow;
    struct ItemObject *shapeShadow;

    item->mShadow = shadow;
    if (item->mShadow == NULL) {
        return;
    }
    SetModelPolygonId(&item->mShadow->mModelObject, TakePolygonId(POLYGON_ID_RANGE_ITEM_SHADOW));
    hiddenShadow = item->mShadow;
    hiddenShadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    unlistedShadow = item->mShadow;
    unlistedShadow->mModelObject.mNode.mListFlags |= 1;
    shapeShadow = item->mShadow;
    shapeShadow->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
    shapeShadow->mModelObject.mMatId = 0;
    shapeShadow->mModelObject.mShpId = 0;
}

static inline BOOL IsItemSoundPositional_inline(s32 kind) {
    switch (kind) {
        case ITEM_KIND_PIANO:
        case ITEM_KIND_RECORD_PERSONALITY_1:
        case ITEM_KIND_RECORD_PERSONALITY_2:
        case ITEM_KIND_RECORD_PERSONALITY_3:
        case ITEM_KIND_RECORD_PERSONALITY_4:
        case ITEM_KIND_RECORD_PERSONALITY_5:
        case ITEM_KIND_RECORD_ACTION_1:
        case ITEM_KIND_RECORD_ACTION_2:
        case ITEM_KIND_RECORD_ACTION_3:
        case ITEM_KIND_RECORD_ACTION_4:
        case ITEM_KIND_RECORD_ACTION_5:
        case ITEM_KIND_RECORD_ACTION_6:
        case ITEM_KIND_RECORD_SE_1:
        case ITEM_KIND_RECORD_SE_2:
        case ITEM_KIND_RECORD_SE_3:
        case ITEM_KIND_RECORD_SE_4:
        case ITEM_KIND_RECORD_SE_5:
        case ITEM_KIND_RECORD_SE_6:
        case ITEM_KIND_RECORD_SE_7:
        case ITEM_KIND_RECORD_SE_8:
        case ITEM_KIND_RECORD_SE_9:
        case ITEM_KIND_RECORD_WHITE:
            return FALSE;
        default:
            return TRUE;
    }
}

// Per frame: applies a pending state, moves the item, then updates its shadow and sound.
void UpdateItem(struct ItemObject *item) {
    s32 nextState;
    struct ItemObject *shadow;
    struct ItemObject *hiddenShadow;
    struct ItemObject *shownShadow;
    s32 shadowScale;
    Vec3 *scale;
    s32 newState;
    void (*enterState)(struct ItemObject *);
    void (*updateState)(struct ItemObject *);
    s32 state;
    u32 activeFrames;
    s32 freeState;
    s32 contactTimer;
    s16 contactDog;
    void (*place)(struct ItemObject *);
    Vec3 *pos;
    struct ItemObject *placedShadow;
    void (*playSound)(struct ItemObject *);
    struct FieldCamera *camera;
    void (*moveLevel)(struct ItemObject *);
    BOOL addBoost;
    Vec3 viewPos;
    Vec3 moved;

    if (item->mStatus.mKind == ITEM_KIND_NONE) {
        return;
    }
    item->mStatus.mPrevUpdateState = item->mStatus.mState;
    nextState = item->mNextState;
    if (item->mStatus.mState != nextState) {
        item->mStatus.mState = nextState;
        item->mStatus.mHolderIndex = item->mStatus.mNextHolderIndex;
        item->mStatus.mSecondHolderIndex = item->mStatus.mNextSecondHolderIndex;
        shadow = item->mShadow;
        if (shadow != NULL) {
            if (item->mStatus.mState == ITEM_STATE_HIDDEN) {
                shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
                hiddenShadow = item->mShadow;
                hiddenShadow->mModelObject.mNode.mListFlags |= 1;
            } else {
                shadow->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
                shownShadow = item->mShadow;
                shownShadow->mModelObject.mNode.mListFlags &= ~1;
                shadowScale = item->mStatus.mShadowScale;
                scale = &item->mShadow->mModelObject.mScale;
                scale->x = shadowScale;
                scale->y = shadowScale;
                scale->z = shadowScale;
            }
        }
        newState = item->mStatus.mState;
        switch (newState) {
            case ITEM_STATE_HIDDEN:
            case ITEM_STATE_AWAIT_TOUCH:
            case ITEM_STATE_DRAG:
                item->mStatus.mActiveFrames = 0;
                break;
        }
        enterState = item->mEnterStateCallback;
        if (enterState != NULL) {
            enterState(item);
        }
    }
    updateState = item->mUpdateStateCallback;
    if (updateState != NULL) {
        updateState(item);
    }
    state = item->mStatus.mState;
    if (state != ITEM_STATE_HIDDEN && state != ITEM_STATE_AWAIT_TOUCH && state != ITEM_STATE_DRAG) {
        item->mStatus.mPlacedFrames++;
        activeFrames = item->mStatus.mActiveFrames;
        if (activeFrames < 0xffff) {
            item->mStatus.mActiveFrames = activeFrames + 1;
        }
    }
    freeState = item->mStatus.mState;
    if (freeState == ITEM_STATE_FREE || freeState == ITEM_STATE_DOG_CATCH) {
        item->mStatus.mFreeFrames++;
        if (item->mStatus.mFreeFrames > ITEM_FREE_FRAMES_MAX) {
            item->mStatus.mFreeFrames = ITEM_FREE_FRAMES_MAX;
        }
    } else {
        item->mStatus.mFreeFrames = 0;
    }
    contactTimer = item->mStatus.mContactTimer;
    if (contactTimer != 0) {
        item->mStatus.mContactTimer = contactTimer - 1;
    }
    contactDog = GetFirstContactDog_inline(item->mContactFlags);
    if (contactDog != -1) {
        item->mStatus.mContactTimer = ITEM_CONTACT_FRAMES;
    }
    place = item->mPlaceCallback;
    if (place != NULL) {
        place(item);
    } else {
        pos = &item->mMotion.mPos;
        item->mModelObject.mPos = *pos;
        item->mModelObject.mModelMtx = item->mMotion.mRotation;
        placedShadow = item->mShadow;
        if (placedShadow != NULL) {
            placedShadow->mModelObject.mPos = *pos;
            item->mShadow->mModelObject.mPos.y = 0;
        }
    }
    playSound = item->mSoundCallback;
    if (playSound != NULL) {
        playSound(item);
    } else {
        camera = GetFieldCamera();
        if (camera != NULL && IsItemSoundPositional_inline(item->mStatus.mKind) && item->mItemIndex == 0) {
            ComputeViewPos(camera, &item->mMotion.mPos, &viewPos);
            UpdateItemSound(&item->mSound, &viewPos);
        } else {
            UpdateItemSound(&item->mSound, NULL);
        }
    }
    item->mContactFlags = 0;
    moveLevel = item->mMoveLevelCallback;
    if (moveLevel != NULL) {
        moveLevel(item);
    } else {
        GetFieldControl(item->mStatus.mControlIndex);
        VEC_Subtract(&item->mMotion.mPos, &item->mPrevPos, &moved);
        addBoost = gFieldControl->mHeardIndex == FIELD_HEARD_TAP;
        UpdateMoveLevel(&item->mStatus.mMoveLevel, &moved, 0, addBoost, 0);
    }
    if (item->mModelObject.mModel != NULL && item != NULL) {
        SetModelEmission(&item->mModelObject,
                         (u16) (gEmissionColor.mRed | (gEmissionColor.mGreen << 5) | (gEmissionColor.mBlue << 0xa)));
    }
    item->mPrevPos = item->mMotion.mPos;
    UpdateModelAnims(item);
}

void DrawItem(struct ItemObject *item) {
    void (*preDraw)(struct ItemObject *);

    preDraw = item->mPreDrawCallback;
    if (preDraw != NULL) {
        preDraw(item);
    }
    DrawModelObject(item);
}

void ShowItem(struct ItemObject *item) {
    item->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
    item->mModelObject.mNode.mListFlags &= ~1;
}

void HideItem(struct ItemObject *item) {
    item->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
}

BOOL RequestItemState(struct ItemObject *item, s32 state, s32 holderIndex, s32 secondHolderIndex) {
    BOOL accepted;

    if (item->mNextState == item->mStatus.mState) {
        item->mNextState = state;
        item->mStatus.mNextHolderIndex = holderIndex;
        item->mStatus.mNextSecondHolderIndex = secondHolderIndex;
        accepted = TRUE;
    } else {
        accepted = FALSE;
    }
    return accepted;
}

void RequestItemRemoval(struct ItemObject *item) {
    if (item->mNextState == item->mStatus.mState) {
        item->mNextState = ITEM_STATE_HIDDEN;
        item->mStatus.mNextHolderIndex = -1;
        item->mStatus.mNextSecondHolderIndex = -1;
    }
    item->mStatus.mPlacedFrames = 0;
}

BOOL IsItemUnused(struct ItemObject *item) {
    if (item->mStatus.mState == ITEM_STATE_HIDDEN && item->mNextState == ITEM_STATE_HIDDEN) {
        return TRUE;
    }
    return FALSE;
}

void ReleaseItem(struct ItemObject *item) {
    void (*removeItem)(struct ItemObject *);
    struct ItemObject *shadow;
    struct ItemObject *hiddenShadow;
    struct Unk020a72f0B *attachment;

    if (item == NULL) {
        return;
    }
    removeItem = item->mRemoveCallback;
    if (removeItem != NULL) {
        removeItem(item);
    }
    item->mStatus.mKind = ITEM_KIND_NONE;
    item->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    item->mModelObject.mNode.mListFlags |= 1;
    shadow = item->mShadow;
    if (shadow != NULL) {
        shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
        hiddenShadow = item->mShadow;
        hiddenShadow->mModelObject.mNode.mListFlags |= 1;
    }
    item->mStatus.mState = ITEM_STATE_HIDDEN;
    item->mNextState = ITEM_STATE_HIDDEN;
    item->mStatus.mHolderIndex = -1;
    item->mStatus.mNextHolderIndex = -1;
    item->mStatus.mSecondHolderIndex = -1;
    item->mStatus.mNextSecondHolderIndex = -1;
    item->mStatus.mControlIndex = -1;
    item->mStatus.mPlacedFrames = 0;
    item->mEnterStateCallback = NULL;
    item->mUpdateStateCallback = NULL;
    item->mPlaceCallback = NULL;
    item->mRemoveCallback = NULL;
    item->mDisplayCallback = NULL;
    item->mPreDrawCallback = NULL;
    item->mWork = NULL;
    ReleaseItemSound(&item->mSound);
    attachment = item->mUnk_1e0;
    if (attachment == NULL) {
        return;
    }
    attachment->mUnk_1c = 1;
    item->mUnk_1e0 = NULL;
}

BOOL IsDogBigEnoughForItem(void *dog, struct ItemObject *item) {
    return GetDogScale(dog) > gItemMinDogScales[item->mStatus.mKind];
}

BOOL IsItemUpright(struct DogObject *dog, struct ItemObject *item) {
    s32 axis;
    s32 axisY;

    axis = item->mUprightAxis;
    if (axis != 0) {
        switch (axis) {
            case 1:
            case 4:
                axisY = item->mMotion.mRotation.mRows[0].y;
                break;
            case 2:
            case 5:
                axisY = item->mMotion.mRotation.mRows[1].y;
                break;
            case 3:
                axisY = item->mMotion.mRotation.mRows[2].y;
                break;
        }
        if (axisY > 0xccd || axisY < (s32) 0xfffff333) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 GetPassedItemScaleMask(void *dog, struct ItemObject *item) {
    s32 mask;
    s32 dogScale;
    s32 i;

    mask = 0;
    dogScale = GetDogScale(dog);
    for (i = 0; i < 4; i++) {
        if (dogScale > gItemDogScaleLimits[item->mStatus.mKind].mLimits[i]) {
            mask += 1 << i;
        }
    }
    return mask;
}

BOOL IsItemReleasedAtOnce(s32 kind) {
    s32 offset;

    offset = kind - 0x45;
    switch (offset) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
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
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
            return TRUE;
        case 6:
        case 7:
        case 8:
        default:
            return FALSE;
    }
}

s32 CallItemDebugCallback(struct ItemObject *item, s32 row) {
    s32 (*debugCallback)();

    debugCallback = item->mDebugCallback;
    if (debugCallback != NULL) {
        row = debugCallback(item, row);
    }
    return row;
}

void SetItemLoadCallbacks(void (*queueModels)(struct ModelLoader *), void (*initItems)()) {
    gItemManager->mLoadModelsCallback = queueModels;
    gItemManager->mInitItemsCallback = initItems;
}

void InitShadowedItems(struct ModelLoader *loader, void (*init)()) {
    void (*initItem)();
    s16 i;
    s32 count;
    s16 shadowStart;
    struct ItemObject *item;

    initItem = init;
    switch (gItemManager->mLoadKind) {
        case 0x45:
            count = 7;
            break;
        default:
            count = 1;
            break;
    }
    shadowStart = 0;
    while (loader->mObjects[shadowStart].mItemId != ITEM_ID_SHADOW) {
        shadowStart++;
    }
    for (i = 0; i < count; i++) {
        item = loader->mObjects[i].mObject;
        initItem(item, loader->mHeap);
        SetItemShadow(item, loader->mObjects[shadowStart + i].mObject);
        item->mStatus.mControlIndex = 0;
        item->mItemIndex = gItemManager->mItemCount;
        gItemManager->mItems[gItemManager->mItemCount] = item;
        gItemManager->mItemCount++;
    }
}
