#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct ItemObject;
void CollideStringToyWithDogs(struct ItemObject *item);
void ComputeStringToyRotations(struct ItemObject *item);
void UpdateStringToyDrag(struct ItemObject *item);

#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk02027418;
struct Unk0207d42cB;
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
extern struct Unk02027418 *data_027c0b64;

void UpdateStringToyPoints(struct ItemObject *item, u8 *startPin, u8 *endPin);
void EnterStringToyState(struct ItemObject *item);
void func_020aaa7c(struct ItemObject *a0);
void InitStringToyItem(struct ItemObject *item, struct Unk0207d42cB **heap);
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
struct Unk020c3b60C;
struct Unk020c3f04;
struct Unk0210d688;
struct ItemHeldParams;
struct Unk02159e0c;
struct Unk02081174;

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
    /* 14 */ struct Unk0213eac0 *mShape;
};

struct ItemHeldParams {
    /* 00 */ s32 mDropShiftXZ;
    /* 04 */ s32 mDropShiftY;
    /* 08 */ s32 mDropAddY;
    /* 0c */ s32 mKnockShiftXZ;
    /* 10 */ s32 mKnockShiftY;
    /* 14 */ s32 mKnockAddY;
};

struct Unk020c3b60C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020c3f04 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk0210d688 {
    /* 00 */ struct Unk020c3f04 *mUnk_00;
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
void InitBowlItem(struct ItemObject *item, struct Unk0207d42cB **heap);
s32 GetBowlRadius(struct ItemObject *item);
void ConsumeBowlServings(struct ItemObject *item, s32 amount);
s32 GetBowlServings(struct ItemObject *item);
void RegisterBowlItemCallbacks(s32 kind);
void CreateBowlItem(struct Unk02159e0c *loader);
void LoadBowlModels(struct Unk02159e0c *loader);
s32 func_020abcf0(s32 item, s32 number);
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

struct Unk0213eac0;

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
extern struct Unk0213eac0 gDiscShapes[];

void EnterDiscState(struct ItemObject *item);
void StartDiscCatch(struct ItemObject *item);
void func_020ad6f8(struct ItemObject *a0);
void InitFrisbeeGItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeOItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeNItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeMItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeLItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeKItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeJItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeIItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeHItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeFItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeEItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeDItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeCItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeBItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitFrisbeeAItem(struct ItemObject *item, struct Unk0207d42cB **heap);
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
