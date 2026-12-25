#pragma once

#include "code_02071e20.h"

#define FIELD_MODE_HOME 0
#define FIELD_MODE_DISC_DOG_COMPE 1
#define FIELD_MODE_DOG_SELECT 2
#define FIELD_MODE_AGILITY 3
#define FIELD_MODE_DOG_SHOW 4
#define FIELD_MODE_NET_ITEM 6
#define FIELD_MODE_NET_CONNECT 7
#define FIELD_MODE_BATH 8
#define FIELD_MODE_WALK 9
#define FIELD_MODE_WALK_PARK 0xa
#define FIELD_MODE_NET_PLAY 0xb
#define FIELD_MODE_WALK_MEET 0xc
#define FIELD_MODE_KENNEL 0xd
#define FIELD_MODE_DOG_HOTEL 0xe
#define FIELD_MODE_BRUSHING 0x10
#define FIELD_MODE_EVENT_DOG 0x11
#define FIELD_MODE_KENNEL_HOME 0x12
#define FIELD_MODE_COMPE_END 0x8003
#define FIELD_MODE_KENNEL_INTRO 0xc000
#define FIELD_MODE_COMPE_LOGO 0xc002

#define FIELD_WORK_KIND_NONE 0
#define FIELD_WORK_KIND_DISC_DOG_COMPE 2
#define FIELD_WORK_KIND_COMPE_END 4
#define FIELD_WORK_KIND_AGILITY_COMPE 5
#define FIELD_WORK_KIND_DOG_SHOW 6
#define FIELD_WORK_KIND_DOG_SELECT 7
#define FIELD_WORK_KIND_NET_CONNECT 8
#define FIELD_WORK_KIND_WALK 0xa
#define FIELD_WORK_KIND_NET_PLAY 0xb
#define FIELD_WORK_KIND_WALK_MEET 0xc
#define FIELD_WORK_KIND_NET_ITEM 0xd
#define FIELD_WORK_KIND_KENNEL 0xe
#define FIELD_WORK_KIND_EVENT_DOG 0x10

#define FIELD_WORK_STATE_START 0
#define FIELD_WORK_STATE_DONE 1
#define DOG_SELECT_WORK_RUNNING 0x400
#define COMPE_END_WORK_RESULT_CUE 0x600
#define COMPE_END_WORK_FADE 0x601
#define COMPE_END_WORK_TEXT 0x602
#define AGILITY_WORK_FADE_IN 0x700
#define AGILITY_WORK_COUNT_CUE 0x701
#define AGILITY_WORK_COUNTDOWN 0x702
#define AGILITY_WORK_RUN 0x703
#define AGILITY_WORK_RUN_END 0x704
#define AGILITY_WORK_END_SCRIPT 0x705
#define AGILITY_WORK_FROM_WALK 0x706
#define DOG_SHOW_WORK_ROUND 0x803
#define EVENT_DOG_WORK_RUNNING 0x1100

struct FieldControl;

struct FieldModeWork {
    /* 00 */ s16 mKind;
    /* 02 */ s16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ s16 mStartTimer;
    /* 0a */ s16 mChosenDogIndex;
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ s32 mNextActivity;
    /* 1c */ void *mArgs;
    /* 20 */ s16 mUnk_20;
};

extern struct FieldModeWork *gFieldModeWork;

void ScoreDiscCatch(s32 catchKind);
s32 GetFieldItemState(void);
void RequestPlaceItemLoad(s32 number);
BOOL GetTouchTargetPos(struct FieldControl *control, Vec3 *out);
void GetTouchPointFacingCamera(struct FieldControl *control, void *out, void *planePoint);
void GetTouchPointAtHeight(struct FieldControl *control, void *out, void *planePoint);
void GetTouchPointOnPlane(struct FieldControl *control, void *out, void *planePoint, void *normal);
BOOL IsTouchHeldNear(struct FieldControl *control, void *point, s32 radiusSquared);
BOOL IsTouchPressedNear(struct FieldControl *control, void *point, s32 radiusSquared);
s32 GetFrontDogOrder(struct FieldControl *control, s32 dog);
void GetFrontDogPos(struct FieldControl *control, Vec3 *pos, s32 dog);
void GetFrontPos(struct FieldControl *control, Vec3 *pos);
void AddFrontDog(struct FieldControl *control, s32 dog);
struct FieldControl *RemoveFrontDog(struct FieldControl *control, s32 dog);
void RemoveFieldItem(s32 itemId);
void RequestFieldItemCreate(struct FieldControl *control);
void CreateFieldItems(struct FieldControl *control);
void UpdateFieldItemLoad(struct FieldControl *control);
void RunFieldModeWorkCallback(void);
void InitFieldModeWork(void *work);
void *CreateFieldModeWork(NNSFndHeapHandle heap, s32 mode, s32 compeArgs, void *args);
void CreateFieldDisplay(void *heap);
