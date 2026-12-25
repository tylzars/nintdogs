#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "main/code_020208f4.h"

struct ItemObject;
void CollideStringToyWithDogs(struct ItemObject *item);
void ComputeStringToyRotations(struct ItemObject *item);
void UpdateStringToyDrag(struct ItemObject *item);

#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct ModelObject;
struct PointChain;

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
extern struct ModelObject *gCurrentModelObject;

void UpdateStringToyPoints(struct ItemObject *item, u8 *startPin, u8 *endPin);
void EnterStringToyState(struct ItemObject *item);
void NopRemoveStringItem(struct ItemObject *item);
void InitStringToyItem(struct ItemObject *item, NNSFndHeapHandle heap);
void SetStringToySegment2Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToySegment1Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToySegment0Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToyEnd1JointMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetStringToyEnd0JointMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void GetStringToyPlayerEndPos(struct ItemObject *item, Vec3 *outPos);

#include "code_020742bc.h"

struct Motion;
struct SoundEmitter;
struct BowlWork;
struct DiscWork;
struct Unk0210d688;
struct ItemHeldParams;
struct ModelLoader;
struct ParticleEmitter;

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

extern s32 gDiscMoveLevelPerFrame;
extern s16 gBowlItemKind;

void UpdateBowlState(struct ItemObject *item);
void UpdatePlacedBowl(struct ItemObject *item);
s32 MultiplyBowlValue(s32 first, s32 second);
BOOL ComputeBowlEdgePush(s32 *pos, Vec3 *push);
void BounceBowlOffWall(void *item, Vec3 *push);
void BounceBowlOffDog(struct ItemObject *item, Vec3 *push);
void EnterBowlState(struct ItemObject *item);
void PlaceBowlOnFloor(struct ItemObject *item);
void RemoveBowlItem(struct ItemObject *item);
void InitBowlItem(struct ItemObject *item, NNSFndHeapHandle heap);
s32 GetBowlRadius(struct ItemObject *item);
void ConsumeBowlServings(struct ItemObject *item, s32 amount);
s32 GetBowlServings(struct ItemObject *item);
void RegisterBowlItemCallbacks(s32 kind);
void CreateBowlItem(struct ModelLoader *loader);
void LoadBowlModels(struct ModelLoader *loader);
s32 SkipFrisbeeDebugRows(s32 item, s32 number);
void UpdateDiscState(struct ItemObject *item);
void CollideDisc(struct ItemObject *item);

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

s32 UpdateDiscDrag(struct ItemObject *item);

void CatchOrFreeDiscOnDogTouch(struct ItemObject *item, s32 dogIndex);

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

void BounceDiscOffWall(struct ItemObject *item, Vec3 *push);
void BounceDiscOnFloor(struct ItemObject *item, Vec3 *push);
void BounceDiscOffDog(struct ItemObject *item, Vec3 *push);
void UpdateDiscBounced(struct ItemObject *item);
void UpdateDiscDropped(struct ItemObject *item);
void UpdateDiscGlide(struct ItemObject *item);

#include "code_020a7924.h"
#include "code_020a7af4.h"

struct DiscShape;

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

void EnterDiscState(struct ItemObject *item);
void StartDiscCatch(struct ItemObject *item);
void NopRemoveFrisbeeItem(struct ItemObject *item);
void InitFrisbeeGItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeOItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeNItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeMItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeLItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeKItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeJItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeIItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeHItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeFItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeEItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitFrisbeeAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void ClassifyDiscThrow(struct ItemObject *item, struct Motion *motion, Vec3 *upAxis, s32 swipeX, s32 swipeY);

struct RopeItemWork;

struct RopeItemWork {
    /* 000 */ Vec3 mPoints[11];
    /* 084 */ Vec3 mVelocities[11];
    /* 108 */ s32 mPrevSweeping;
    /* 10c */ s32 mDogPassed[3];
    /* 118 */ s32 mDogHit[1];
};

extern s32 gThrowSwipeKneeOutput;
extern s32 gThrowSwipeKnee;
extern s32 gThrowSwipeMax;

s32 RemapThrowSwipe(s32 input);
BOOL IsDiscJToOItem(struct ItemObject *item);
s32 GetRopeItemPoint1Height(struct ItemObject *item);
BOOL IsItemStillHigh(struct ItemObject *item);
void SetDiscShape(s32 shapeIndex, struct ItemObject *item);
void UpdateRopeMoveLevel(struct ItemObject *item);
void PlaceRopeItem(struct ItemObject *item);
void UpdateRopeItemState(struct ItemObject *item);
void UpdateHeldRopeItem(struct ItemObject *item);

static inline s32 IsItemUnavailable_inline(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    return state == 0 || state == 2 ? 1 : item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0;
}

static inline struct Unkov005_021650cc *GetGroomItemWork_inline(struct ItemObject *item) {
    return item->mWork;
}
