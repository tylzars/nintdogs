#pragma once

#include "main/code_020208f4.h"
#include "ov003/code_02182a64.h"
#include "code_020a7924.h"

struct DogGaitLevels {
    /* 00 */ s32 mLevels[5];
};

struct DogQueueGaitTable {
    /* 0 */ struct DogGaitLevels mGaitLevels;
};

struct DogItemPosCopy {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

extern struct DogQueueGaitTable gDogQueueGaitLevels;

extern u16 gDogKindHoldFrameCounts[];

extern const s32 gDogNearItemRange[];
extern const s32 gDogRandomItemRange[];

extern u16 gDogItemWaitDelayFrames[];
extern u16 gDogStateTimeLimits[];

BOOL SetDogBringItemState(struct DogObject *dog, struct ItemObject *item);
BOOL SetDogKeepAwayState(struct DogObject *dog);
BOOL ShouldDogWaitForDraggedItem(struct DogObject *dog, struct ItemObject *item, s32 stateTime);
BOOL TryPickDogTargetItemState(struct DogObject *dog);
s32 GetDogItemHeightLevel(struct DogObject *dog, s32 height);
s32 GetDogFallingItemHeightLevel(struct DogObject *dog, s32 height, s32 velocityY, struct ItemObject *item);
BOOL TryStartDogNearItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item);
BOOL TryStartDogRandomItemState(struct DogObject *dog, s32 distanceSq, s32 radius, struct ItemObject *item);
BOOL TryPickDogState982To985(struct DogObject *dog, struct ItemObject *item);
BOOL TryPickDogState982To984(struct DogObject *dog, struct ItemObject *item);
BOOL TryPickDogHeldItemState(struct DogObject *dog, struct ItemObject *item, s32 subPose);
BOOL TryProcessDogPendingEvent(struct DogObject *dog);
BOOL TryEndDogCatchState(struct DogObject *dog, BOOL canEnd);
BOOL TryEndDogItemHold(struct DogObject *dog);
void UpdateDogTargetPlacedItem(struct DogObject *dog);
void UpdateDogTargetHeldItem(struct DogObject *dog);
void UpdateDogBringItemWalk(struct DogObject *dog);
void UpdateDogBringItemTrot(struct DogObject *dog);
void UpdateDogBringItemRunA(struct DogObject *dog);
void UpdateDogBringItemRunD(struct DogObject *dog);
void UpdateDogBringItemRunB(struct DogObject *dog);
void UpdateDogBringItemRunC(struct DogObject *dog);
void UpdateDogPushPriority(struct DogObject *dog, struct ItemObject *item);
void UpdateDogChaseItemState(struct DogObject *dog);
void UpdateDogChaseItemWalk(struct DogObject *dog);
void UpdateDogState961(struct DogObject *dog);
void UpdateDogState962(struct DogObject *dog);
void UpdateDogState963(struct DogObject *dog);
void UpdateDogState964(struct DogObject *dog);
void UpdateDogState965(struct DogObject *dog);
void UpdateDogState966(struct DogObject *dog);
void UpdateDogState967To972(struct DogObject *dog);
void UpdateDogState967(struct DogObject *dog);
void UpdateDogState968(struct DogObject *dog);
void UpdateDogState969(struct DogObject *dog);
void UpdateDogState970(struct DogObject *dog);
void UpdateDogState971(struct DogObject *dog);
void UpdateDogState972(struct DogObject *dog);
void UpdateDogState973To976(struct DogObject *dog);
void UpdateDogState973(struct DogObject *dog);
void UpdateDogState974(struct DogObject *dog);
void UpdateDogState975(struct DogObject *dog);
void UpdateDogState976(struct DogObject *dog);
void UpdateDogState977To980(struct DogObject *dog);
void UpdateDogState977(struct DogObject *dog);
void UpdateDogState978(struct DogObject *dog);
void UpdateDogState979(struct DogObject *dog);
void UpdateDogState980(struct DogObject *dog);
void UpdateDogState981(struct DogObject *dog);
void UpdateDogState982To985(struct DogObject *dog, s32 pose, BOOL canRepick);
void UpdateDogState982(struct DogObject *dog);
void UpdateDogState983(struct DogObject *dog);
void UpdateDogState984(struct DogObject *dog);
void UpdateDogState985(struct DogObject *dog);
void UpdateDogState986(struct DogObject *dog);
void UpdateDogState987(struct DogObject *dog);
void UpdateDogState988(struct DogObject *dog);
void UpdateDogState989(struct DogObject *dog);
void UpdateDogState990(struct DogObject *dog);
void UpdateDogState991And992(struct DogObject *dog);
void UpdateDogState992(struct DogObject *dog);
void UpdateDogState993(struct DogObject *dog);
void UpdateDogState994(struct DogObject *dog);
void UpdateDogState995(struct DogObject *dog);
void UpdateDogState997(struct DogObject *dog);
void UpdateDogState999(struct DogObject *dog);
void UpdateDogState996(struct DogObject *dog);
void UpdateDogState998(struct DogObject *dog);
void UpdateDogState1000(struct DogObject *dog);
void UpdateDogState1001(struct DogObject *dog);
void UpdateDogState1002(struct DogObject *dog);
void UpdateDogState1003(struct DogObject *dog);
void UpdateDogState1004(struct DogObject *dog);
void UpdateDogState1005(struct DogObject *dog);
void UpdateDogState1006(struct DogObject *dog);
void UpdateDogState1007(struct DogObject *dog);
void UpdateDogState1008(struct DogObject *dog);
void UpdateDogState1009(struct DogObject *dog);
void UpdateDogState1010(struct DogObject *dog);
void UpdateDogState1011(struct DogObject *dog);
void UpdateDogState1012(struct DogObject *dog);
void UpdateDogState1013(struct DogObject *dog);
void UpdateDogState1014(struct DogObject *dog);
void UpdateDogState1015(struct DogObject *dog);
void UpdateDogState1016(struct DogObject *dog);
void UpdateDogState1017(struct DogObject *dog);
void UpdateDogState1018(struct DogObject *dog);
void UpdateDogState1019(struct DogObject *dog);
void UpdateDogState1020(struct DogObject *dog);
void UpdateDogState1021(struct DogObject *dog);
void UpdateDogWatchItemState(struct DogObject *dog, BOOL walks, s32 walkFlags);
void UpdateDogState1022(struct DogObject *dog);
void UpdateDogState1023(struct DogObject *dog);
void UpdateDogState1024(struct DogObject *dog);
void UpdateDogState1025(struct DogObject *dog);
void UpdateDogState1026(struct DogObject *dog);
void UpdateDogState1027(struct DogObject *dog);
void UpdateDogFollowItemState(struct DogObject *dog, s32 nearAnimId);
void UpdateDogState1028(struct DogObject *dog);
void UpdateDogState1029(struct DogObject *dog);
void UpdateDogCircleItemState(struct DogObject *dog);
void UpdateDogState1030(struct DogObject *dog);
void UpdateDogState1031(struct DogObject *dog);
void UpdateDogState1032(struct DogObject *dog);
void UpdateDogState1033(struct DogObject *dog);
void UpdateDogState1043(struct DogObject *dog);
void UpdateDogState1044(struct DogObject *dog);
void UpdateDogState1045(struct DogObject *dog);
void UpdateDogHoldItemState(struct DogObject *dog, BOOL hops);
void UpdateDogState1046(struct DogObject *dog);
void UpdateDogState1047(struct DogObject *dog);
void UpdateDogState1048(struct DogObject *dog);
void UpdateDogTugItemState(struct DogObject *dog, BOOL randomSubAnim, BOOL jumps, BOOL pulls, BOOL changesState);
void UpdateDogState1049(struct DogObject *dog);
void UpdateDogState1050(struct DogObject *dog);
void UpdateDogState1051(struct DogObject *dog);
void UpdateDogState1052(struct DogObject *dog);
void UpdateDogBowlState(struct DogObject *dog, const s16 *eventFrames, BOOL altDrift);
void UpdateDogState1053(struct DogObject *dog);
void UpdateDogState1054(struct DogObject *dog);
void UpdateDogState1055(struct DogObject *dog);
void UpdateDogTouchedAtBowlState(struct DogObject *dog);
void UpdateDogState1056(struct DogObject *dog);
void UpdateDogState1057(struct DogObject *dog);
void UpdateDogState1058(struct DogObject *dog);
void UpdateDogState1059(struct DogObject *dog);
void UpdateDogState1060(struct DogObject *dog);
void UpdateDogState1061(struct DogObject *dog);
void UpdateDogState1062(struct DogObject *dog);
void UpdateDogState1063(struct DogObject *dog);
void UpdateDogState1064(struct DogObject *dog);
void UpdateDogState1065(struct DogObject *dog);
void UpdateDogRopeItemState(struct DogObject *dog, BOOL skipsEvent33, s32 waitAnimId);
void UpdateDogState1066(struct DogObject *dog);
void UpdateDogState1067(struct DogObject *dog);
void UpdateDogState1068(struct DogObject *dog);
void UpdateDogState1069(struct DogObject *dog);
void UpdateDogState1070(struct DogObject *dog);
void UpdateDogState1071(struct DogObject *dog);
void UpdateDogState1072(struct DogObject *dog);
void UpdateDogState1073(struct DogObject *dog);
void UpdateDogState1074(struct DogObject *dog);
void UpdateDogState1075(struct DogObject *dog);
void UpdateDogState1076(struct DogObject *dog);
void UpdateDogState1077(struct DogObject *dog);
void UpdateDogState1078(struct DogObject *dog);
void UpdateDogState1079(struct DogObject *dog);
void UpdateDogState1080(struct DogObject *dog);
void UpdateDogJoinQueueState(struct DogObject *dog);
void UpdateDogLeadQueueState(struct DogObject *dog);
void UpdateDogFollowQueueState(struct DogObject *dog);

static inline BOOL TryDogHeldItemEvent_inline(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    s32 condition;
    s32 condition2;

    item = GetDogHeldItem(dog);
    if (item != NULL) {
        SetDogNextAnim(dog, 2, 1);
        itemState = item->mStatus.mState;
        switch (itemState) {
            case 4:
                condition = dog->mConditionKind;
                if (condition != 5 && condition != 4) {
                    dog->mItemGripFlags = 1;
                }
                break;
            case 7:
                condition2 = dog->mConditionKind;
                if (condition2 != 5 && condition2 != 4) {
                    dog->mItemGripFlags = 8;
                }
                break;
        }
        return TryProcessDogPendingEvent(dog);
    }
    return FALSE;
}

static inline void UpdateDogTimedPoseWaitState_inline(struct DogObject *dog, s32 pose, s32 touchMask) {
    BOOL timedOut;

    if (dog->mStateFrames == 0x50) {
        SetDogNextAnim(dog, 1, 0);
    }
    timedOut = dog->mStateFrames > 0x64;
    UpdateDogPoseWaitState(dog, pose, touchMask, FALSE, timedOut);
}
