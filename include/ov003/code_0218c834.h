#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk02081174;
struct DogObject;
struct Unk0200cfc8Z;
struct DogQueueGaitTable;
struct DogGaitLevels;
struct MapToolPathView;

struct DogGaitLevels {
    /* 00 */ s32 mLevels[5];
};

struct MapToolPathView {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mPathIndex;
};

struct DogQueueGaitTable {
    /* 0 */ struct DogGaitLevels mGaitLevels;
};

extern struct DogQueueGaitTable gDogQueueGaitLevels;

void UpdateDogFollowQueueState(struct DogObject *dog);
void UpdateDogLeadQueueState(struct DogObject *dog);
void UpdateDogJoinQueueState(struct DogObject *dog);
void UpdateDogState1080(struct DogObject *dog);
void UpdateDogState1079(struct DogObject *dog);
void UpdateDogState1078(struct DogObject *dog);
void UpdateDogState1077(struct DogObject *dog);
void UpdateDogState1076(struct DogObject *dog);
void UpdateDogState1075(struct DogObject *dog);
void UpdateDogState1074(struct DogObject *dog);
void UpdateDogState1073(struct DogObject *dog);
void UpdateDogState1072(struct DogObject *dog);
void UpdateDogState1071(struct DogObject *dog);
void UpdateDogState1070(struct DogObject *dog);
void UpdateDogState1069(struct DogObject *dog);
void UpdateDogState1068(struct DogObject *dog);

void UpdateDogState1067(struct DogObject *dog);
void UpdateDogState1066(struct DogObject *dog);
void UpdateDogRopeItemState(struct DogObject *dog, s32 skipsEvent33, s32 waitAnimId);
void UpdateDogState1065(struct DogObject *dog);
void UpdateDogState1064(struct DogObject *dog);
void UpdateDogState1063(struct DogObject *dog);
void UpdateDogState1062(struct DogObject *dog);
void UpdateDogState1061(struct DogObject *dog);
void UpdateDogState1060(struct DogObject *dog);
void UpdateDogState1059(struct DogObject *dog);
void UpdateDogState1058(struct DogObject *dog);
void UpdateDogState1057(struct DogObject *dog);
void UpdateDogState1056(struct DogObject *dog);
void UpdateDogTouchedAtBowlState(struct DogObject *dog);

void UpdateDogState1055(struct DogObject *dog);
void UpdateDogState1054(struct DogObject *dog);
void UpdateDogState1053(struct DogObject *dog);

extern void (*gDogFloorEmitterCallbacks[])(struct Unk02081174 *);

void UpdateDogBowlState(struct DogObject *dog, const s16 *eventFrames, s32 altDrift);

void UpdateDogState1052(struct DogObject *dog);
void UpdateDogState1051(struct DogObject *dog);
void UpdateDogState1050(struct DogObject *dog);
void UpdateDogState1049(struct DogObject *dog);
void UpdateDogTugItemState(struct DogObject *dog, s32 randomSubAnim, s32 jumps, s32 pulls, s32 changesState);
void UpdateDogState1048(struct DogObject *dog);
void UpdateDogState1047(struct DogObject *dog);
void UpdateDogState1046(struct DogObject *dog);

struct DogItemPosCopy;

struct DogItemPosCopy {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

extern u16 gDogKindHoldFrameCounts[];

void UpdateDogHoldItemState(struct DogObject *dog, s32 hops);
void UpdateDogState1045(struct DogObject *dog);
void UpdateDogState1044(struct DogObject *dog);
void UpdateDogState1043(struct DogObject *dog);
void UpdateDogState1033(struct DogObject *dog);
void UpdateDogState1032(struct DogObject *dog);
void UpdateDogState1031(struct DogObject *dog);
void UpdateDogState1030(struct DogObject *dog);
void UpdateDogCircleItemState(struct DogObject *dog);
void UpdateDogState1029(struct DogObject *dog);
void UpdateDogState1028(struct DogObject *dog);

void UpdateDogFollowItemState(struct DogObject *dog, s32 nearAnimId);
void UpdateDogState1027(struct DogObject *dog);
void UpdateDogState1026(struct DogObject *dog);
void UpdateDogState1025(struct DogObject *dog);
void UpdateDogState1024(struct DogObject *dog);
void UpdateDogState1023(struct DogObject *dog);
void UpdateDogState1022(struct DogObject *dog);
void UpdateDogWatchItemState(struct DogObject *dog, s32 walks, s32 walkFlags);

void UpdateDogState1021(struct DogObject *dog);
void UpdateDogState1020(struct DogObject *dog);
void UpdateDogState1019(struct DogObject *dog);
void UpdateDogState1018(struct DogObject *dog);
void UpdateDogState1017(struct DogObject *dog);
void UpdateDogState1016(struct DogObject *dog);
void UpdateDogState1015(struct DogObject *dog);

void UpdateDogState1014(struct DogObject *dog);
void UpdateDogState1013(struct DogObject *dog);
void UpdateDogState1012(struct DogObject *dog);
void UpdateDogState1011(struct DogObject *dog);
void UpdateDogState1010(struct DogObject *dog);
void UpdateDogState1009(struct DogObject *dog);

void UpdateDogState1008(struct DogObject *dog);
void UpdateDogState1007(struct DogObject *dog);
void UpdateDogState1006(struct DogObject *dog);
void UpdateDogState1005(struct DogObject *dog);
void UpdateDogState1004(struct DogObject *dog);
void UpdateDogState1003(struct DogObject *dog);
void UpdateDogState1002(struct DogObject *dog);
void UpdateDogState1001(struct DogObject *dog);
void UpdateDogState1000(struct DogObject *dog);
void UpdateDogState998(struct DogObject *dog);
void UpdateDogState996(struct DogObject *dog);
void UpdateDogState999(struct DogObject *dog);

void UpdateDogState997(struct DogObject *dog);
void UpdateDogState995(struct DogObject *dog);
void UpdateDogState994(struct DogObject *dog);
void UpdateDogState993(struct DogObject *dog);
void UpdateDogState992(struct DogObject *dog);
void UpdateDogState991And992(struct DogObject *dog);
void UpdateDogState990(struct DogObject *dog);

void UpdateDogState989(struct DogObject *dog);
void UpdateDogState988(struct DogObject *dog);
void UpdateDogState987(struct DogObject *dog);
void UpdateDogState986(struct DogObject *dog);
void UpdateDogState985(struct DogObject *dog);
void UpdateDogState984(struct DogObject *dog);
void UpdateDogState983(struct DogObject *dog);
void UpdateDogState982(struct DogObject *dog);
void UpdateDogState982To985(struct DogObject *dog, s32 pose, BOOL canRepick);
void UpdateDogState981(struct DogObject *dog);
void UpdateDogState980(struct DogObject *dog);
void UpdateDogState979(struct DogObject *dog);
void UpdateDogState978(struct DogObject *dog);
void UpdateDogState977(struct DogObject *dog);

struct ItemObject;

void UpdateDogState977To980(struct DogObject *dog);
void UpdateDogState976(struct DogObject *dog);
void UpdateDogState975(struct DogObject *dog);
void UpdateDogState974(struct DogObject *dog);
void UpdateDogState973(struct DogObject *dog);
void UpdateDogState973To976(struct DogObject *dog);
void UpdateDogState972(struct DogObject *dog);
void UpdateDogState971(struct DogObject *dog);
void UpdateDogState970(struct DogObject *dog);
void UpdateDogState969(struct DogObject *dog);
void UpdateDogState968(struct DogObject *dog);
void UpdateDogState967(struct DogObject *dog);
void UpdateDogState967To972(struct DogObject *dog);
void UpdateDogState966(struct DogObject *dog);
void UpdateDogState965(struct DogObject *dog);
void UpdateDogState964(struct DogObject *dog);
void UpdateDogState963(struct DogObject *dog);
void UpdateDogState962(struct DogObject *dog);
void UpdateDogState961(struct DogObject *dog);
void UpdateDogState960(struct DogObject *dog);

extern const s32 gDogNearItemRange[];
extern const s32 gDogRandomItemRange[];

void UpdateDogState960To965(struct DogObject *dog);
void UpdateDogPushPriority(struct DogObject *dog, struct ItemObject *item);
void UpdateDogState959(struct DogObject *dog);
void UpdateDogState958(struct DogObject *dog);
void UpdateDogState957(struct DogObject *dog);
void UpdateDogState956(struct DogObject *dog);
void UpdateDogState955(struct DogObject *dog);
void UpdateDogState954(struct DogObject *dog);
void UpdateDogState953(struct DogObject *dog);
void UpdateDogState952(struct DogObject *dog);

BOOL TryEndDogItemHold(struct DogObject *dog);
BOOL TryEndDogCatchState(struct DogObject *dog, BOOL canEnd);
BOOL TryProcessDogPendingEvent(struct DogObject *dog);
BOOL TryPickDogHeldItemState(struct DogObject *dog, struct ItemObject *item, s32 subPose);
BOOL TryPickDogState982To984(struct DogObject *dog, struct ItemObject *item);

BOOL TryPickDogState982To985(struct DogObject *dog, struct ItemObject *item);
BOOL TryStartDogRandomItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item);

struct Unkov003_02196f4cX;

struct Unkov003_02196f4cX {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

BOOL TryStartDogNearItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item);

s32 GetDogFallingItemHeightLevel(struct DogObject *dog, s32 height, s32 velocityY, struct ItemObject *item);
s32 GetDogItemHeightLevel(struct DogObject *dog, s32 height);
BOOL TryPickDogTargetItemState(struct DogObject *dog);

extern u16 gDogItemWaitDelayFrames[];

BOOL ShouldDogWaitForDraggedItem(struct DogObject *dog, struct ItemObject *item, s32 stateTime);
BOOL SetDogKeepAwayState(struct DogObject *dog);
BOOL SetDogBringItemState(struct DogObject *dog, struct ItemObject *item);

#include "main/code_020208f4.h"
#include "ov003/code_02182a64.h"

static inline s32 TryDogHeldItemEvent_inline(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    s32 condition;
    s32 condition2;

    item = GetDogHeldItem(dog);
    if (item) {
        SetDogNextAnim(dog, 2, 1);
        itemState = item->mStatus.mState;
        switch (itemState) {
            case 4:
                condition = dog->mConditionKind;
                if (condition != 5 && condition != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                condition2 = dog->mConditionKind;
                if (condition2 != 5 && condition2 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        return TryProcessDogPendingEvent(dog);
    }
    return 0;
}

static inline void UpdateDogTimedPoseWaitState_inline(struct DogObject *dog, s32 pose, s32 touchMask) {
    s32 timedOut;

    if (dog->mStateFrames == 0x50) {
        SetDogNextAnim(dog, 1, 0);
    }
    timedOut = dog->mStateFrames > 0x64;
    UpdateDogPoseWaitState(dog, pose, touchMask, 0, timedOut);
}
