#pragma once

#include "Graphics/vram_upload_queue.h"
#include "Graphics/model_object_setup.h"
#include "Sound/dog_sound_playback.h"
#include "Graphics/oam_cell_loading.h"

#define ITEM_STATE_HIDDEN 0
#define ITEM_STATE_FREE 1
#define ITEM_STATE_AWAIT_TOUCH 2
#define ITEM_STATE_DRAG 3
#define ITEM_STATE_DOG_CATCH 4
#define ITEM_STATE_DOG_HOLD 5
#define ITEM_STATE_DRAG_GRAB 6
#define ITEM_STATE_DOGS_GRAB 7
#define ITEM_STATE_PEN_GRAB 8

#define ITEM_CLASS_FOOD 0
#define ITEM_CLASS_DRINK 1
#define ITEM_CLASS_SNACK 2
#define ITEM_CLASS_TROPHY 3
#define ITEM_CLASS_FRISBEE 5
#define ITEM_CLASS_STRING_TOY 6
#define ITEM_CLASS_BRUSH 8
#define ITEM_CLASS_SPONGE 9
#define ITEM_CLASS_SHOWER 0xa
#define ITEM_CLASS_ROPE 0xe
#define ITEM_CLASS_PIANO 0x11
#define ITEM_CLASS_ITEM_BOX 0x13
#define ITEM_CLASS_WALK_DUST 0x14

#define DOG_ITEM_REACTION_DISLIKE 0
#define DOG_ITEM_REACTION_NEUTRAL 1
#define DOG_ITEM_REACTION_LIKE 2
#define DOG_ITEM_REACTION_NONE 0xff

// The colour in gEmissionColor, packed to 15 bits.
#define EMISSION_COLOR15 ((u16) (gEmissionColor.mRed | (gEmissionColor.mGreen << 5) | (gEmissionColor.mBlue << 0xa)))

struct Motion {
    /* 00 */ Vec3 mVelocity;
    /* 0c */ Vec3 mPos;
    /* 18 */ MtxFx43 mRotation;
};

struct ItemStatus {
    /* 00 */ s16 mNextHolderIndex;
    /* 02 */ s16 mNextSecondHolderIndex;
    /* 04 */ s16 mState;
    /* 06 */ s16 mPrevUpdateState;
    /* 08 */ s16 mKind;
    /* 0a */ s16 mCategory;
    /* 0c */ s16 mHolderIndex;
    /* 0e */ s16 mSecondHolderIndex;
    /* 10 */ s16 mControlIndex;
    /* 12 */ u16 mPlacedFrames;
    /* 14 */ u16 mActiveFrames;
    /* 16 */ u16 mContactTimer;
    /* 18 */ u16 mFreeFrames;
    /* 1a */ s16 mReactionOverride;
    /* 1c */ s32 mMoveLevel;
    /* 20 */ s32 mShadowScale;
};

struct ItemObject {
    /* 000 */ struct ModelObject mModelObject;
    /* 088 */ s16 mItemIndex;
    /* 08a */ s16 mNextState;
    /* 08c */ struct ItemStatus mStatus;
    /* 0b0 */ struct Motion mMotion;
    /* 0f8 */ s32 mRadius;
    /* 0fc */ Vec3 mHalfExtents;
    /* 108 */ s32 mFaceWeights[6];
    /* 120 */ s32 mHitRadius;
    /* 124 */ s32 mGripThickness;
    /* 128 */ s32 mGripLength;
    /* 12c */ s32 mGripOffsetKind;
    /* 130 */ MtxFx43 mGripMtx;
    /* 160 */ u8 mUprightAxis;
    /* 161 */ u8 pad_161[0x1];
    /* 162 */ s16 mHoldEaseTimer;
    /* 164 */ BOOL mPrevUsedGrip;
    /* 168 */ s32 mHoldKind;
    /* 16c */ s32 mContactFlags;
    /* 170 */ Vec3 mPrevPos;
    /* 17c */ Vec3 mPosCopy;
    /* 188 */ BOOL mIsHolderNotified;
    /* 18c */ struct ItemObject *mShadow;
    /* 190 */ struct SoundEmitter mSound;
    /* 1dc */ u16 mUnk_1dc;
    /* 1de */ u8 pad_1de[0x2];
    /* 1e0 */ struct Unk020a72f0B *mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[2];
    /* 1ec */ s32 mArcName;
    /* 1f0 */ void (*mRemoveCallback)(struct ItemObject *);
    /* 1f4 */ void (*mEnterStateCallback)(struct ItemObject *);
    /* 1f8 */ void (*mUpdateStateCallback)(struct ItemObject *);
    /* 1fc */ void (*mPlaceCallback)(struct ItemObject *);
    /* 200 */ void (*mMoveLevelCallback)(struct ItemObject *);
    /* 204 */ void (*mSoundCallback)(struct ItemObject *);
    /* 208 */ void (*mDisplayCallback)(struct ItemObject *);
    /* 20c */ void (*mPreDrawCallback)(struct ItemObject *);
    /* 210 */ s32 (*mDebugCallback)();
    /* 214 */ void *mWork;
};

void NopItem();
void InitItem(struct ItemObject *item, s32 kind);

static inline void ClampVec3_inline(Vec3 *vec, s32 limit) {
    if (vec->x > limit) {
        vec->x = limit;
    }
    if (vec->y > limit) {
        vec->y = limit;
    }
    if (vec->z > limit) {
        vec->z = limit;
    }
    if (vec->x < -limit) {
        vec->x = -limit;
    }
    if (vec->y < -limit) {
        vec->y = -limit;
    }
    if (vec->z < -limit) {
        vec->z = -limit;
    }
}

static inline s32 NormalizeVecUnlessTiny_inline(Vec3 *vec) {
    if (LENGTH_SQUARED(*vec) < gMinNormalizeLengthSquared) {
        return 0;
    }
    return NormalizeAndGetLength(vec, vec);
}

static inline void NormalizeVecUnlessTiny_inline2(Vec3 *vec) {
    if (LENGTH_SQUARED(*vec) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(vec, vec);
    }
}

static inline s32 TryNormalizeVec3_inline(Vec3 *vec) {
    if (LENGTH_SQUARED(*vec) >= gMinNormalizeLengthSquared) {
        return NormalizeAndGetLength(vec, vec);
    }
    return 0;
}

static inline BOOL PushAboveFloor_inline(struct ItemObject *item, s32 floorY, Vec3 *offset) {
    s32 height;

    height = item->mMotion.mPos.y;
    if (height < floorY) {
        offset->y = offset->y + (floorY - height);
        return TRUE;
    }
    return FALSE;
}

static inline void SetItemScale_inline(struct ItemObject *item, s32 value) {
    Vec3 *scale;

    scale = &item->mModelObject.mScale;
    scale->x = value;
    scale->y = value;
    scale->z = value;
}
