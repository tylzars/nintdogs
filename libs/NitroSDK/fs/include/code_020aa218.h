#pragma once

#include "code_020a7924.h"
#include "ov005/code_02164b18.h"

struct BowlWork {
    /* 00 */ struct ModelObject *mContentsModel;
    /* 04 */ s32 mFullServings;
    /* 08 */ s32 mServings;
    /* 0c */ s32 mScale;
    /* 10 */ s32 mRadius;
    /* 14 */ s32 mDogPushRadius[1];
};

struct DiscWork {
    /* 00 */ s32 mSpinPerFrame;
    /* 04 */ s32 mMinUpSlope;
    /* 08 */ s16 mFlightMode;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mGravity;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct DiscShape *mShape;
};

struct ItemHeldParams {
    /* 00 */ s32 mDropShiftXZ;
    /* 04 */ s32 mDropShiftY;
    /* 08 */ s32 mDropAddY;
    /* 0c */ s32 mKnockShiftXZ;
    /* 10 */ s32 mKnockShiftY;
    /* 14 */ s32 mKnockAddY;
};

struct Unk0210d688 {
    /* 00 */ struct ItemPhysicsParams *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
};

struct RopeItemWork {
    /* 000 */ Vec3 mPoints[11];
    /* 084 */ Vec3 mVelocities[11];
    /* 108 */ s32 mPrevSweeping;
    /* 10c */ s32 mDogPassed[3];
    /* 118 */ s32 mDogHit[1];
};

extern const u8 gStringToyJoint03Name[];
extern const u8 gStringToyJoint01Name[];
extern const u8 gStringToyJoint02Name[];
extern const u8 gStringToyJoint04Name[];
extern const u8 gStringToyJoint05Name[];
extern s32 gStringToyGravity;
extern s32 gStringToyVelocityScale;
extern s32 gStringToyFloorKeepScale;
extern s32 gStringToyPointRadius;
extern s32 gStringToyPushGain;

extern s32 gDiscMoveLevelPerFrame;
extern s16 gBowlItemKind;

extern s32 gDiscTiltRange;
extern s32 gDiscTiltScale;
extern s32 gDiscFixedForwardScale;
extern s32 gDiscFixedSideScale;
extern s32 gDiscForwardScaleLow;
extern s32 gDiscUpScaleLow;
extern s32 gDiscSideScaleLow;
extern s32 gDiscForwardScaleHigh;
extern s32 gDiscSideScaleHigh;
extern s32 gDiscSpinPerSpeed;
extern s32 gDiscHardSwipe;
extern s32 gDiscSoftSwipe;
extern s32 gDiscFixedGravity;
extern s32 gDiscSoftGravity;
extern s32 gDiscHardGravity;
extern s32 gDiscFixedUpScale;
extern s32 gDiscUpScaleHigh;

extern s32 gDiscFallDragRate;
extern s32 gDiscRiseDragRate;
extern s32 gDiscWallDragRate;
extern s32 gDiscPitchPerSpeed;
extern s32 gDiscBounceSpinScale;
extern s32 gDiscCurvePerSpeed;
extern s32 gDiscMaxLift;
extern s32 gDiscLiftPerSpeed;
extern s32 gDiscBounceScaleXZ;
extern s32 gDiscBounceScaleY;
extern s32 gDiscDefaultGravity;
extern s16 gDiscLiftDisabled;
extern s16 gDiscDragDisabled;
extern s32 gDiscAirDragRate;
extern s32 gDiscSpinDecayRate;

extern s32 gDiscThrowMaxSwipeX;
extern s32 gDiscNearFlatSpeedLow;
extern s32 gDiscLeaningSpeedHigh;
extern s32 gDiscLeaningSpeedLow;
extern s32 gDiscFlatSpeedLow;
extern s32 gDiscMidUpY;
extern s32 gDiscTiltedUpY;
extern s32 gDiscLeaningUpY;
extern s32 gDiscNearFlatUpY;
extern s32 gDiscThrowMinSpeed;
extern s32 gDiscFlatSpeedHigh;
extern s32 gDiscNearFlatSpeedHigh;
extern struct DiscShape gDiscShapes[];

extern s32 gThrowSwipeKneeOutput;
extern s32 gThrowSwipeKnee;
extern s32 gThrowSwipeMax;
extern s32 gStringToyGrabRadius;
extern s32 gStringToyDogHitSpeed;
extern s32 gStringToyThrowForwardScale;
extern s32 gStringToyThrowUpScale;
extern s32 gStringToyThrowSideScale;
extern s32 gStringToyDogRadius;

void UpdateHeldRopeItem(struct ItemObject *item);
void UpdateRopeItemState(struct ItemObject *item);
void PlaceRopeItem(struct ItemObject *item);
void UpdateRopeMoveLevel(struct ItemObject *item);
void SetDiscShape(s32 shapeIndex, struct ItemObject *item);
BOOL IsItemStillHigh(struct ItemObject *item);
s32 GetRopeItemPoint1Height(struct ItemObject *item);
BOOL IsDiscJToOItem(struct ItemObject *item);
s32 RemapThrowSwipe(s32 input);
void ClassifyDiscThrow(struct ItemObject *item, struct Motion *motion, Vec3 *upAxis, s32 swipeX, s32 swipeY);
void InitFrisbeeAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeEItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeFItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeHItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeIItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeJItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeKItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeLItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeMItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeNItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeOItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeGItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveFrisbeeItem(struct ItemObject *item);
void StartDiscCatch(struct ItemObject *item);
void EnterDiscState(struct ItemObject *item);
void UpdateDiscGlide(struct ItemObject *item);
void UpdateDiscDropped(struct ItemObject *item);
void UpdateDiscBounced(struct ItemObject *item);
void BounceDiscOffDog(struct ItemObject *item, Vec3 *push);
void BounceDiscOnFloor(struct ItemObject *item, Vec3 *push);
void BounceDiscOffWall(struct ItemObject *item, Vec3 *push);
void CatchOrFreeDiscOnDogTouch(struct ItemObject *item, s32 dogIndex);
s32 UpdateDiscDrag(struct ItemObject *item);
void CollideDisc(struct ItemObject *item);
void UpdateDiscState(struct ItemObject *item);
s32 SkipFrisbeeDebugRows(s32 item, s32 number);
void LoadBowlModels(struct ModelLoader *loader);
void CreateBowlItem(struct ModelLoader *loader);
void RegisterBowlItemCallbacks(s32 kind);
s32 GetBowlServings(struct ItemObject *item);
void ConsumeBowlServings(struct ItemObject *item, s32 amount);
s32 GetBowlRadius(struct ItemObject *item);
void InitBowlItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveBowlItem(struct ItemObject *item);
void PlaceBowlOnFloor(struct ItemObject *item);
void EnterBowlState(struct ItemObject *item);
void BounceBowlOffDog(struct ItemObject *item, Vec3 *push);
void BounceBowlOffWall(void *item, Vec3 *push);
BOOL ComputeBowlEdgePush(s32 *pos, Vec3 *push);
s32 MultiplyBowlValue(s32 first, s32 second);
void UpdatePlacedBowl(struct ItemObject *item);
void UpdateBowlState(struct ItemObject *item);
void GetStringToyPlayerEndPos(struct ItemObject *item, Vec3 *outPos);
void SetStringToyEnd0JointMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToyEnd1JointMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToySegment0Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToySegment1Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToySegment2Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void InitStringToyItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveStringItem(struct ItemObject *item);
void EnterStringToyState(struct ItemObject *item);
void UpdateStringToyPoints(struct ItemObject *item, u8 *startPin, u8 *endPin);
void CollideStringToyWithDogs(struct ItemObject *item);
void ComputeStringToyRotations(struct ItemObject *item);
void UpdateStringToyDrag(struct ItemObject *item);

static inline s32 IsItemUnavailable_inline(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    return state == 0 || state == 2 ? 1 : item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0;
}

static inline struct BrushItemWork *GetGroomItemWork_inline(struct ItemObject *item) {
    return item->mWork;
}
