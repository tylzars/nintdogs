#pragma once

#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"
#include "code_020748c0.h"

struct ParticleEmitter;

struct BrushItemWork {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ BOOL mFacesLeft;
    /* 08 */ struct ParticleEmitter *mEmitter87;
    /* 0c */ struct ParticleEmitter *mEmitter55;
    /* 10 */ struct ParticleEmitter *mEmitter111;
    /* 14 */ struct ParticleEmitter *mEmitter112;
    /* 18 */ s16 mRubFrames;
    /* 1a */ u8 pad_1a[0x2];
};

extern s32 gBrushScale;
extern struct ItemObject *gBrushItem;
extern s32 gBrushShadowScale;
extern s32 gBrushShadowOffset;
extern s32 gBrushPlaneOffset;
extern s32 gBrushAMinHeight;
extern s32 gBrushBMinHeight;

void UpdateBrushEmitter111(struct ParticleEmitter *emitter);
void UpdateBrushEmitter112(struct ParticleEmitter *emitter);
void InitBrushItem(struct ItemObject *item, s32 *heap, s32 kind);
void InitBrushBItem(struct ItemObject *item, s32 *heap);
void InitBrushAItem(struct ItemObject *item, s32 *heap);
void RemoveBrushItem(struct ItemObject *item);
BOOL GetBrushTipPos(struct ItemObject *item, Vec3 *outPos);
BOOL IsBrushedDogClean(struct ItemObject *item);
void SetupBrushItemForDog(struct ItemObject *item);
void EnterBrushItemState(struct ItemObject *item);
void SetBrushItemRot(struct ItemObject *item);
void UpdateBrushItemDrag(struct ItemObject *item);
void UpdateBrushItemState(struct ItemObject *item);
void UpdateBrushItemModel(struct ItemObject *item);

static inline struct BrushItemWork *GetGroomItemWork_inline(struct ItemObject *item) {
    return item->mWork;
}

static inline BOOL IsBrushItemAtIndex(s32 itemIndex) {
    struct ItemObject *item;

    item = GetItemOrNull_inline2(itemIndex);
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_BRUSH) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsNearBrushLine(struct DogObject *dog, void *point, Vec3 *lineStart, Vec3 *lineEnd, s32 factor) {
    s32 sizeA;
    s32 sizeB;

    sizeA = GetDogScale(dog);
    sizeB = GetDogScale(dog);
    return MeasureSquaredDistanceToLine(point, lineStart, lineEnd) <
           MulFixedRoundedWide_inline(MUL_FIXED12_ROUNDED_S64(sizeB, sizeA), factor);
}

static inline BOOL GetHeldStateItemLine(Vec3 *itemPos, Vec3 *linePoint) {
    struct FieldControl *touchInput;
    struct ItemObject *item;
    Vec3 cameraFront;
    s32 itemIndex;
    s32 unused;

    touchInput = gFieldControl;
    itemIndex = touchInput->mItemIndex;
    if (IsBrushItemAtIndex(itemIndex) && (touchInput->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        item = GetItemOrNull_inline2(itemIndex);
        if (item != NULL && GetBrushTipPos(item, itemPos)) {
            cameraFront.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            cameraFront.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            cameraFront.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            VEC_Add(itemPos, &cameraFront, linePoint);
            return TRUE;
        }
    }
    return FALSE;
}
