#pragma once

#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "global_camera_base_transform.h"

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
    s32 scaleA;
    s32 scaleB;

    scaleA = GetDogScale(dog);
    scaleB = GetDogScale(dog);
    return MeasureSquaredDistanceToLine(point, lineStart, lineEnd) <
           MulFixedRoundedWide_inline(MUL_FIXED12_ROUNDED_S64(scaleB, scaleA), factor);
}

static inline BOOL GetHeldBrushLine(Vec3 *brushTip, Vec3 *lineEnd) {
    struct FieldControl *control;
    struct ItemObject *item;
    Vec3 cameraFront;
    s32 itemIndex;

    control = gFieldControl;
    itemIndex = control->mItemIndex;
    if (IsBrushItemAtIndex(itemIndex) && (control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        item = GetItemOrNull_inline2(itemIndex);
        if (item != NULL && GetBrushTipPos(item, brushTip)) {
            SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                           NNS_G3dGlb.mCameraMtx.mRows[2].z);
            VEC_Add(brushTip, &cameraFront, lineEnd);
            return TRUE;
        }
    }
    return FALSE;
}
