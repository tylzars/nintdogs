#pragma once

#include "main/code_020208f4.h"
#include "ov003/code_02182a64.h"
#include "code_020a7924.h"

#define DOG_TOUCH_MASK_ALL 0x1ff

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
BOOL TryPickDogSwingItemState(struct DogObject *dog, struct ItemObject *item);
BOOL TryPickDogSwingItemAToCState(struct DogObject *dog, struct ItemObject *item);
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
void UpdateDogChaseItemTrot(struct DogObject *dog);
void UpdateDogChaseItemRunA(struct DogObject *dog);
void UpdateDogChaseItemRunD(struct DogObject *dog);
void UpdateDogChaseItemRunB(struct DogObject *dog);
void UpdateDogChaseItemRunC(struct DogObject *dog);
void UpdateDogAtItemWalkBackward(struct DogObject *dog);
void UpdateDogAwaitDraggedItemState(struct DogObject *dog);
void UpdateDogAwaitDraggedItemWalk(struct DogObject *dog);
void UpdateDogAwaitDraggedItemTrot(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunA(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunD(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunB(struct DogObject *dog);
void UpdateDogAwaitDraggedItemRunC(struct DogObject *dog);
void UpdateDogAvoidItemState(struct DogObject *dog);
void UpdateDogAvoidItemWalk(struct DogObject *dog);
void UpdateDogAvoidItemTrot(struct DogObject *dog);
void UpdateDogAvoidItemRunA(struct DogObject *dog);
void UpdateDogAvoidItemRun(struct DogObject *dog);
void UpdateDogKeepAwayState(struct DogObject *dog);
void UpdateDogKeepAwayWalk(struct DogObject *dog);
void UpdateDogKeepAwayTrot(struct DogObject *dog);
void UpdateDogKeepAwayRunA(struct DogObject *dog);
void UpdateDogKeepAwayRun(struct DogObject *dog);
void UpdateDogCallPartner(struct DogObject *dog);
void UpdateDogSwingItemState(struct DogObject *dog, s32 pose, BOOL canRepick);
void UpdateDogSwingItemA(struct DogObject *dog);
void UpdateDogSwingItemB(struct DogObject *dog);
void UpdateDogSwingItemC(struct DogObject *dog);
void UpdateDogSwingItemD(struct DogObject *dog);
void UpdateDogItemWait(struct DogObject *dog);
void UpdateDogItemWaitDownB(struct DogObject *dog);
void UpdateDogItemWaitDownC(struct DogObject *dog);
void UpdateDogItemWaitDownD(struct DogObject *dog);
void UpdateDogTugWithPartnerThreaten(struct DogObject *dog);
void UpdateDogTugWithPartnerMoveState(struct DogObject *dog);
void UpdateDogTugWithPartnerUpC(struct DogObject *dog);
void UpdateDogBellyUpLeftBackAway(struct DogObject *dog);
void UpdateDogCatchHopH(struct DogObject *dog);
void UpdateDogCatchJumpASlow(struct DogObject *dog);
void UpdateDogCatchJumpDSlow(struct DogObject *dog);
void UpdateDogCatchJumpESlow(struct DogObject *dog);
void UpdateDogCatchJumpA(struct DogObject *dog);
void UpdateDogCatchJumpD(struct DogObject *dog);
void UpdateDogCatchJumpE(struct DogObject *dog);
void UpdateDogCatchJumpJ(struct DogObject *dog);
void UpdateDogCatchHopC(struct DogObject *dog);
void UpdateDogCatchHopG(struct DogObject *dog);
void UpdateDogCatchHopA(struct DogObject *dog);
void UpdateDogCatchHopD(struct DogObject *dog);
void UpdateDogCatchHopLeft(struct DogObject *dog);
void UpdateDogCatchHopRight(struct DogObject *dog);
void UpdateDogWaitByItem(struct DogObject *dog);
void UpdateDogCatchSitDown(struct DogObject *dog);
void UpdateDogCatchSit(struct DogObject *dog);
void UpdateDogCatchJumpI(struct DogObject *dog);
void UpdateDogCatchCrawlStart(struct DogObject *dog);
void UpdateDogCatchCrawlA(struct DogObject *dog);
void UpdateDogCatchCrawlB(struct DogObject *dog);
void UpdateDogEatTreat(struct DogObject *dog);
void UpdateDogItemHopStart(struct DogObject *dog);
void UpdateDogItemHopForward(struct DogObject *dog);
void UpdateDogItemHopForwardBack(struct DogObject *dog);
void UpdateDogItemHopBack(struct DogObject *dog);
void UpdateDogItemHopLeft(struct DogObject *dog);
void UpdateDogItemHopRight(struct DogObject *dog);
void UpdateDogWatchItemState(struct DogObject *dog, BOOL walks, s32 walkFlags);
void UpdateDogWatchItemWait(struct DogObject *dog);
void UpdateDogWatchItemThreaten(struct DogObject *dog);
void UpdateDogWatchItemShake(struct DogObject *dog);
void UpdateDogWatchItemWalk(struct DogObject *dog);
void UpdateDogNearItemWalkBackward(struct DogObject *dog);
void UpdateDogNearItemWalkPull(struct DogObject *dog);
void UpdateDogFollowItemState(struct DogObject *dog, s32 nearAnimId);
void UpdateDogNearItemWalkHopRight(struct DogObject *dog);
void UpdateDogNearItemWalkHopLeft(struct DogObject *dog);
void UpdateDogCircleItemState(struct DogObject *dog);
void UpdateDogCircleItemWalk(struct DogObject *dog);
void UpdateDogCircleItemTrot(struct DogObject *dog);
void UpdateDogCircleItemRunA(struct DogObject *dog);
void UpdateDogCircleItemRun(struct DogObject *dog);
void UpdateDogBringItemFinalWalk(struct DogObject *dog);
void UpdateDogBringItemAwaitTouch(struct DogObject *dog);
void UpdateDogItemPlayHopEnd(struct DogObject *dog);
void UpdateDogHoldItemState(struct DogObject *dog, BOOL hops);
void UpdateDogHoldItemUp(struct DogObject *dog);
void UpdateDogHoldItemUpWalkLeft(struct DogObject *dog);
void UpdateDogHoldItemUpWalkRight(struct DogObject *dog);
void UpdateDogTugItemState(struct DogObject *dog, BOOL randomSubAnim, BOOL jumps, BOOL pulls, BOOL changesState);
void UpdateDogTugItemUp(struct DogObject *dog);
void UpdateDogTugItemUpC(struct DogObject *dog);
void UpdateDogTugItemUpWalkLeft(struct DogObject *dog);
void UpdateDogTugItemUpWalkRight(struct DogObject *dog);
void UpdateDogBowlState(struct DogObject *dog, const s16 *eventFrames, BOOL altDrift);
void UpdateDogBowlEatA(struct DogObject *dog);
void UpdateDogBowlEatB(struct DogObject *dog);
void UpdateDogBowlTouchedSitDown(struct DogObject *dog);
void UpdateDogTouchedAtBowlState(struct DogObject *dog);
void UpdateDogBowlTouchedSitHeadShake(struct DogObject *dog);
void UpdateDogBowlTouchedSit(struct DogObject *dog);
void UpdateDogBowlWalkBackwardSated(struct DogObject *dog);
void UpdateDogBowlWalkBackwardEmpty(struct DogObject *dog);
void UpdateDogBowlSitDownLeft(struct DogObject *dog);
void UpdateDogBowlSitDownRight(struct DogObject *dog);
void UpdateDogBowlSmell(struct DogObject *dog);
void UpdateDogBowlEatEmpty(struct DogObject *dog);
void UpdateDogCatchBringRun(struct DogObject *dog);
void UpdateDogCatchBringSit(struct DogObject *dog);
void UpdateDogRopeItemState(struct DogObject *dog, BOOL skipsEvent33, s32 waitAnimId);
void UpdateDogRopeItemRunHopRight(struct DogObject *dog);
void UpdateDogRopeItemRunHopLeft(struct DogObject *dog);
void UpdateDogRopeItemJumpA(struct DogObject *dog);
void UpdateDogRopeItemHopH(struct DogObject *dog);
void UpdateDogRopeItemHopA(struct DogObject *dog);
void UpdateDogRopeItemHopSide(struct DogObject *dog);
void UpdateDogRopeItemCrawlStart(struct DogObject *dog);
void UpdateDogRopeItemSlipA(struct DogObject *dog);
void UpdateDogRopeItemSlipB(struct DogObject *dog);
void UpdateDogRopeItemSlipEnd(struct DogObject *dog);
void UpdateDogRopeItemStepLeft(struct DogObject *dog);
void UpdateDogRopeItemStepRight(struct DogObject *dog);
void UpdateDogRopeItemRunToCamera(struct DogObject *dog);
void UpdateDogPianoSitDown(struct DogObject *dog);
void UpdateDogSitSingNotes(struct DogObject *dog);
void UpdateDogJoinQueue(struct DogObject *dog);
void UpdateDogLeadQueue(struct DogObject *dog);
void UpdateDogFollowQueue(struct DogObject *dog);

static inline BOOL TryDogHeldItemEvent_inline(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    s32 condition;
    s32 condition2;

    item = GetDogHeldItem(dog);
    if (item != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = item->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                condition = dog->mConditionKind;
                if (condition != DOG_CONDITION_SLEEPY && condition != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                condition2 = dog->mConditionKind;
                if (condition2 != DOG_CONDITION_SLEEPY && condition2 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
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
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
    }
    timedOut = dog->mStateFrames > 0x64;
    UpdateDogPoseWaitState(dog, pose, touchMask, FALSE, timedOut);
}
