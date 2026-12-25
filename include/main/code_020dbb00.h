#pragma once

#include "types.h"
#include "code_02071e20.h"

struct Unk0203b934_108;
struct FieldModeWork;
struct FieldModeWork {
    /* 00 */ s16 mKind;
    /* 02 */ s16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ s16 mStartTimer;
    /* 0a */ s16 mChosenDogIndex;
    /* 0c */ s32 mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ void *mArgs;
    /* 20 */ s16 mUnk_20;
};

extern struct FieldModeWork *gFieldModeWork;

void CreateFieldDisplay(void *heap);
void *CreateFieldModeWork(NNSFndHeapHandle heap, s32 mode, s32 compeArgs, void *args);
void InitFieldModeWork(void *work);
void RunFieldModeWorkCallback(void);
void UpdateFieldItemLoad(struct Unk0203b934_108 *control);
void CreateFieldItems(struct Unk0203b934_108 *control);
void RequestFieldItemCreate(struct Unk0203b934_108 *control);
void RemoveFieldItem(s32 itemId);
struct Unk0203b934_108 *RemoveFrontDog(struct Unk0203b934_108 *control, s32 dog);
void AddFrontDog(struct Unk0203b934_108 *control, s32 dog);
void GetFrontPos(struct Unk0203b934_108 *control, Vec3 *pos);
void GetFrontDogPos(struct Unk0203b934_108 *control, Vec3 *pos, s32 dog);
s32 GetFrontDogOrder(struct Unk0203b934_108 *control, s32 dog);
BOOL IsTouchPressedNear(struct Unk0203b934_108 *control, void *point, s32 radiusSquared);
BOOL IsTouchHeldNear(struct Unk0203b934_108 *control, void *point, s32 radiusSquared);
void GetTouchPointOnPlane(struct Unk0203b934_108 *control, void *out, void *planePoint, void *normal);
void GetTouchPointAtHeight(struct Unk0203b934_108 *control, void *out, void *planePoint);
void GetTouchPointFacingCamera(struct Unk0203b934_108 *control, void *out, void *planePoint);
BOOL GetTouchTargetPos(struct Unk0203b934_108 *control, Vec3 *out);
void RequestPlaceItemLoad(s32 number);
s32 GetFieldItemState(void);
void ScoreDiscCatch(s32 catchKind);
