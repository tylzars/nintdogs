#include "code_020852e0.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c834.h"
#include "code_020033f8.h"
#include "itcm/code_01ff8058.h"
#include "code_02058408.h"
#include "ov003/code_0218a244.h"
#include "code_020681f8.h"
#include "main/code_020554bc.h"
#include "code_0208cc84.h"
#include "code_020a5ee4.h"
#include "fixed_arctangent.h"
#include "code_02067c84.h"
#include "code_02081aec.h"
#include "sin_cos_table.h"
#include "main/code_020dc7dc.h"
#include "main/code_02111ea4.h"
#include "code_020748c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02172200.h"
#define DOG_EMITTER_SLOT_COUNT 7

#define PATH_POINT_CAMERA_MAP_TOOL 1
#define PATH_POINT_CAMERA_ALL_DOGS 2

static inline BOOL TryDogSubPoseAction_inline(struct DogObject *dog, s32 subPose) {
    BOOL isDoingTrick;
    BOOL handled;

    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    handled = TryDogHeldItemEvent_inline(dog);
    return handled                                  ? TRUE
           : TryStartDogAction(dog, subPose, FALSE) ? TRUE
                                                    : !isDoingTrick && SetDogSubPoseActionState(dog, subPose);
}

static inline void SetDogStateAtRandomAfter_inline(struct DogObject *dog, u16 frames, s32 state) {
    if (dog->mStateFrames <= frames) {
        return;
    }
    if (PickRandomBelow_inline(frames) != 0) {
        return;
    }
    SetDogState(dog, state);
}

static inline BOOL TryDogActionOrAnimEnd_inline(struct DogObject *dog) {
    if (TryDogSubPoseAction_inline(dog, 0)) {
        return TRUE;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return FALSE;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
    return TRUE;
}

static inline void UpdateDogAnimParticle_inline(struct DogObject *dog, BOOL isLeaving) {
    s32 slot;
    s32 scale;

    if (dog->mNextAnimIds[0] == DOG_ANIM_WAIT_E && IsDogAnimFrame(dog, 0x13) &&
        GetDogStat(dog, DOG_STAT_CLEANLINESS) >> 9 < 5 && (slot = CreateDogSizedEmitter(dog, 0x3e, 2, NULL, 0)) != -1) {
        scale = GetDogScale(dog);
        dog->mEmitters[slot]->mRadius = MUL_FIXED12_ROUNDED_S64(scale, 0xe66);
    }
    if (!isLeaving && !IsDogAnimFrame(dog, 0x45)) {
        return;
    }
    DeleteDogEmitterByResource(dog, 0x3e, 2);
}

static inline BOOL TryEndDogStateByCondition_inline(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return FALSE;
    }
    dog->mCounters.mAfterCondition5Timer = 0;
    SetDogStat(dog, DOG_STAT_SLEEPINESS, 0);
    SetDogStateByConditionKind(dog);
    return TRUE;
}

void SetRandomDogSubAnimOrAngle(struct DogObject *dog, BOOL isRandom) {
    if (isRandom) {
        switch (PickRandomBelow_inline(0x1e)) {
            case 0:
            case 1:
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x15);
                break;
            case 3:
            case 4:
            case 5:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x16);
                break;
            case 6:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x17);
                break;
            case 7:
                dog->mHeadTwistAngle = 0;
                break;
            case 8:
                dog->mHeadTwistAngle = 0x800;
                break;
            case 9:
                dog->mHeadTwistAngle = 0xf800;
                break;
        }
    } else {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
        dog->mHeadTwistAngle = 0;
    }
}

void UpdateDogAnimParticle(struct DogObject *dog, BOOL isLeaving) {
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogStretchA(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogYawnA(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogWaitE(struct DogObject *dog) {
    BOOL isLeaving;

    IncrementDogTrickHeldFrames(dog);
    isLeaving = TryDogActionOrAnimEnd_inline(dog);
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogBowE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogStretchAfterSleepy(struct DogObject *dog) {
    TryEndDogStateByCondition_inline(dog);
}

void UpdateDogYawnAfterSleepy(struct DogObject *dog) {
    TryEndDogStateByCondition_inline(dog);
}

void UpdateDogWaitEAfterSleepy(struct DogObject *dog) {
    BOOL isLeaving;

    isLeaving = TryEndDogStateByCondition_inline(dog);
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogBellyUpLeftE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

static inline void UpdateDogDirtParticle_inline(struct DogObject *dog) {
    s32 level;
    s32 animId;

    level = GetDogStat(dog, DOG_STAT_CLEANLINESS) >> 9;
    if (level < 5) {
        animId = dog->mAnimIds[0];
        switch (animId) {
            case DOG_ANIM_WAITR_D:
            case DOG_ANIM_SITR_E:
            case DOG_ANIM_DOWNL_E:
                if (IsDogAnimFrame(dog, 1) || IsDogAnimFrame(dog, 0xd)) {
                    if (PickRandomBelow_inline(0x64) < 0x64 - level * 0xf) {
                        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x32,
                                              gEmitter50Point1Callbacks[dog->mDogIndex]);
                    }
                }
                break;
            case DOG_ANIM_WAITL_D:
            case DOG_ANIM_SITL_E:
            case DOG_ANIM_DOWNR_E:
                if (IsDogAnimFrame(dog, 1) || IsDogAnimFrame(dog, 0xd)) {
                    if (PickRandomBelow_inline(0x64) < 0x64 - level * 0xf) {
                        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x32,
                                              gEmitter50Point0Callbacks[dog->mDogIndex]);
                    }
                }
                break;
        }
    }
}

void UpdateDogBellyUpLeftB(struct DogObject *dog) {
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightB(struct DogObject *dog) {
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

void UpdateDogBellyUpLeftC(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightC(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

void UpdateDogRandomParticle(struct DogObject *dog) {
    UpdateDogDirtParticle_inline(dog);
}

void UpdateDogWaitLeftD(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 0)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x69);
}

void UpdateDogWaitRightD(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 0)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x6a);
}

void UpdateDogSitLeftE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 2)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x6d);
}

void UpdateDogSitRightE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 3)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x6e);
}

void UpdateDogDownLeftE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 5)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x71);
}

void UpdateDogDownRightE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 6)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x72);
}

void UpdateDogBellyUpLeftF(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightF(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

void UpdateDogWaitB(struct DogObject *dog) {
    BOOL handled;
    BOOL reacted;

    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_STAND, FALSE)
                  ? TRUE
                  : SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND) != 0;
    if (reacted) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x28, 0);
}

void UpdateDogWaitC(struct DogObject *dog) {
    BOOL isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;
    BOOL reacted;

    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_STAND, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND);
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogResA(struct DogObject *dog) {
    s32 jitterStep;
    BOOL handled;
    BOOL reacted;

    if (dog->mNextAnimIds[0] == DOG_ANIM_RES_ST_A) {
        if (IsDogAnimAtEnd(dog)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15d);
        }
    } else {
        jitterStep = GetDogScale(dog) >> 5;
        dog->mLookTargetPos.x += jitterStep * (PickRandomBelow_inline(0xa) - 5);
        dog->mLookTargetPos.y += jitterStep * (PickRandomBelow_inline(0xa) - 5);
        dog->mLookTargetPos.z += jitterStep * (PickRandomBelow_inline(0xa) - 5);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_STAND, FALSE)
                  ? TRUE
                  : SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND) != 0;
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x28) {
        return;
    }
    if (PickRandomBelow_inline(0x28) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogSitLeftC(struct DogObject *dog) {
    BOOL isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;
    BOOL reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_SIT_L, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT_L);
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_C_TO_SIT_LEFT);
}

void UpdateDogSitRightC(struct DogObject *dog) {
    BOOL isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;
    BOOL reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_SIT_R, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT_R);
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_C_TO_SIT_RIGHT);
}

void UpdateDogSitLeftD(struct DogObject *dog) {
    BOOL isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;
    BOOL reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_SIT_L, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT_L);
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_D_TO_SIT_LEFT);
}

void UpdateDogSitRightD(struct DogObject *dog) {
    BOOL isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;
    BOOL reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_SIT_R, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT_R);
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_D_TO_SIT_RIGHT);
}

void UpdateDogDownLeftF(struct DogObject *dog) {
    BOOL isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;
    BOOL reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_DOWN_L, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_DOWN_L);
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_F_TO_DOWN_LEFT);
}

void UpdateDogDownRightF(struct DogObject *dog) {
    BOOL isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;
    BOOL reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_DOWN_R, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_DOWN_R);
    if (reacted) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_F_TO_DOWN_RIGHT);
}

void UpdateDogFung(struct DogObject *dog) {
    BOOL isDoingTrick;
    BOOL handled;
    BOOL reacted;

    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_STAND, FALSE)
                  ? TRUE
                  : !isDoingTrick && SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND);
    if (reacted) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogSubAnimBySubPose(struct DogObject *dog, s32 subPose) {
    s32 subAnim;
    s32 step;
    s32 newSubAnim;
    u16 roll;
    u16 stepRoll;

    subAnim = dog->mNextAnimIds[1];
    switch (subAnim) {
        case DOG_SUB_ANIM_BOW_B_SLOW_BLEND:
        case 5:
        case DOG_SUB_ANIM_BOW_D:
        case DOG_SUB_ANIM_BOW_A:
        case DOG_SUB_ANIM_BOW_SIT_B:
        case DOG_SUB_ANIM_BOW_LIEL_B:
        case DOG_SUB_ANIM_BOW_LIER_B:
            if (IsDogLayerAnimAtEnd(dog, 1)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            }
            break;
        default:
            step = dog->mStep;
            newSubAnim = DOG_SUB_ANIM_NONE;
            switch (step) {
                case 0:
                    roll = PickRandomBelow_inline(0xa);
                    switch (roll) {
                        case 0:
                        case 1:
                        case 2:
                            switch (subPose) {
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_A_OTHER_SOUND;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                            }
                            break;
                        case 3:
                            switch (subPose) {
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_B_SLOW_BLEND_COPY;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case DOG_SUB_POSE_LIE_L:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                            }
                            break;
                        case 4:
                            switch (subPose) {
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_B_SLOW_BLEND_OTHER_SOUND;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case DOG_SUB_POSE_LIE_L:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                            }
                            break;
                        case DOG_SUB_ANIM_BOW_C:
                            switch (subPose) {
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_C;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case DOG_SUB_POSE_LIE_L:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                            }
                            break;
                    }
                    break;
                case 1:
                    stepRoll = PickRandomBelow_inline(0x64);
                    switch (stepRoll) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            switch (subPose) {
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_D;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case DOG_SUB_POSE_LIE_L:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                            }
                            break;
                    }
                    break;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, newSubAnim);
            break;
    }
}

void UpdateDogCondition3Stand(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    BOOL handled;
    BOOL reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_STAND);
    UpdateDogLookTarget(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_STAND, FALSE)
                  ? TRUE
                  : SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND) != 0;
    if (reacted) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_ROAM);
}

void UpdateDogCondition3Sit(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    BOOL handled;
    BOOL reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_SIT);
    UpdateDogLookTarget(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled                                           ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_SIT, FALSE) ? TRUE
                                                                : SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT) != 0;
    if (reacted) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_A);
}

void UpdateDogCondition3SitLeft(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    BOOL handled;
    BOOL reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_SIT_L);
    UpdateDogLookTarget(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_SIT_L, FALSE)
                  ? TRUE
                  : SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT_L) != 0;
    if (reacted) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogCondition3SitRight(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    BOOL handled;
    BOOL reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_SIT_R);
    UpdateDogLookTarget(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_SIT_R, FALSE)
                  ? TRUE
                  : SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT_R) != 0;
    if (reacted) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogCondition3Down(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    BOOL handled;
    BOOL reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_DOWN);
    UpdateDogLookTarget(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_DOWN, FALSE)
                  ? TRUE
                  : SetDogSubPoseActionState(dog, DOG_SUB_POSE_DOWN) != 0;
    if (reacted) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_A);
}

void UpdateDogRoamWalk(void *object, BOOL setsState597) {
    struct DogObject *dog;
    s32 mode;
    struct DogManager *xManager;
    s32 xSeed;
    s32 range;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;
    s16 pick;
    struct MapToolEntry *target;
    s32 distanceSquared;

    dog = object;
    UpdateDogTarget(object, TRUE);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        mode = gFieldSetup->mMode;
        if (mode == FIELD_MODE_WALK_MEET || mode == FIELD_MODE_COMPE_END) {
            pick = PickRandomBelow_inline(gMapToolData->mEntryGroups[11].mCount);
            target = GetMapToolEntry(MAP_GROUP_SPOTS, pick);
            if (target != NULL) {
                dog->mMoveTargetPos = target->mPos;
            }
        } else {
            range = gField->mRadius * 3 >> 2;
            xManager = gDogManager;
            xSeed = xManager->mRandomSeed * 0x10dcd + 1;
            xRoll = (u16) (xSeed & 0xfff);
            xManager->mRandomSeed = xSeed;
            dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(xRoll, range) - (range >> 1);
            zManager = gDogManager;
            zSeed = zManager->mRandomSeed * 0x10dcd + 1;
            zRoll = (u16) (zSeed & 0xfff);
            zManager->mRandomSeed = zSeed;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(zRoll, range) - (range >> 1);
        }
    }
    SetDogFaceTargetAhead(object);
    distanceSquared = UpdateDogWalkToTarget(object, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                        DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(object, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (gFieldSetup->mMode == FIELD_MODE_HOME && !IsDogKindReplaced(object) && dog->mCounters.mBringDelayTimer == 0 &&
        TryStartDogBringing(dog->mDogIndex)) {
        return;
    }
    if (TrySetDogConditionState(object, NULL)) {
        return;
    }
    if (TryStartDogTargetState(object, TRUE)) {
        return;
    }
    if (distanceSquared >= GetDogBodySize(object)) {
        return;
    }
    if (setsState597) {
        SetDogState(object, DOG_STATE_ROAM_SHAKE);
        return;
    }
    PickDogConditionState(object);
}

void UpdateDogRoamShake(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    BOOL handled;
    BOOL reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, DOG_SUB_POSE_STAND);
    UpdateDogLookTarget(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled ? TRUE
              : TryStartDogAction(dog, DOG_SUB_POSE_STAND, FALSE)
                  ? TRUE
                  : SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND) != 0;
    if (reacted) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_ROAM_WALK_B);
}

void UpdateDogRoamWalkB(struct DogObject *dog) {
    UpdateDogRoamWalk(dog, TRUE);
}

void UpdateDogRoam(struct DogObject *dog) {
    UpdateDogRoamWalk(dog, FALSE);
}

BOOL TryDogHeldItemEvent(struct DogObject *dog) {
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;

    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        return TryProcessDogPendingEvent(dog);
    }
    return FALSE;
}

void UpdateDogHopForwardToPrev(struct DogObject *dog) {
    s32 scale;
    BOOL atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(scale, 0x200));
    atAnimEnd = IsDogAnimAtEnd(dog);
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    if (handled) {
        return;
    }
    if (!atAnimEnd) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogHopBackToPrev(struct DogObject *dog) {
    s32 scale;
    BOOL atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(scale, -0x276));
    atAnimEnd = IsDogAnimAtEnd(dog);
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    if (handled) {
        return;
    }
    if (!atAnimEnd) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogHopLeftToPrev(struct DogObject *dog) {
    s32 scale;
    BOOL atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(scale, 0x1eb));
    atAnimEnd = IsDogAnimAtEnd(dog);
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    if (handled) {
        return;
    }
    if (!atAnimEnd) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogHopRightToPrev(struct DogObject *dog) {
    s32 scale;
    BOOL atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(scale, 0x1eb));
    atAnimEnd = IsDogAnimAtEnd(dog);
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    if (handled) {
        return;
    }
    if (!atAnimEnd) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogStepLeftToPrev(struct DogObject *dog) {
    s32 scale;
    Vec3 *velocity;
    BOOL longEnough;
    u32 frames;
    struct DogObject *otherDog;
    BOOL handled;

    if (IsDogAnimFrameAtMost(dog, 0x28)) {
        scale = GetDogBodySize(dog);
        velocity = &dog->mVelocity;
        AddScaledVec3(MUL_FIXED12_ROUNDED_S64(scale, 0x40), &dog->mSideAxis, velocity, velocity);
    }
    frames = dog->mStateFrames;
    longEnough = frames > 0x1e;
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!longEnough) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogStepRightToPrev(struct DogObject *dog) {
    s32 scale;
    Vec3 *velocity;
    BOOL longEnough;
    u32 frames;
    struct DogObject *otherDog;
    BOOL handled;

    if (IsDogAnimFrameAtMost(dog, 0x28)) {
        scale = GetDogBodySize(dog);
        velocity = &dog->mVelocity;
        AddScaledVec3(-MUL_FIXED12_ROUNDED_S64(scale, 0x40), &dog->mSideAxis, velocity, velocity);
    }
    frames = dog->mStateFrames;
    longEnough = frames > 0x1e;
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!longEnough) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogRunSlipA(struct DogObject *dog) {
    s32 scale;
    s32 middleScale;
    s32 lastScale;
    BOOL atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;

    scale = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 7, MUL_FIXED12_ROUNDED(scale, 0x5b6))) {
        middleScale = GetDogBodySize(dog);
        if (!AddDogFrontVelocityUpToFrame(dog, 0x3e, MUL_FIXED12_ROUNDED(middleScale, 0xab))) {
            lastScale = GetDogBodySize(dog);
            AddDogFrontVelocityUpToFrame(dog, 0x49, MUL_FIXED12_ROUNDED(lastScale, 0x279));
        }
    }
    atAnimEnd = IsDogAnimAtEnd(dog);
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    if (handled) {
        return;
    }
    if (!atAnimEnd) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogRunSlipC(struct DogObject *dog) {
    s32 scale;
    s32 middleScale;
    s32 lastScale;
    BOOL atAnimEnd;
    struct DogObject *otherDog;
    BOOL handled;

    scale = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 3, MUL_FIXED12_ROUNDED_S64(scale, 0x2aa))) {
        middleScale = GetDogBodySize(dog);
        if (!AddDogFrontVelocityUpToFrame(dog, 0x14, MUL_FIXED12_ROUNDED_S64(middleScale, 0x1e1))) {
            lastScale = GetDogBodySize(dog);
            AddDogFrontVelocityUpToFrame(dog, 0x26, MUL_FIXED12_ROUNDED_S64(lastScale, 0x2aa));
        }
    }
    atAnimEnd = IsDogAnimAtEnd(dog);
    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!atAnimEnd) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogStopRunning(struct DogObject *dog) {
    s32 scale;
    s32 lastScale;
    BOOL handled;
    struct DogObject *targetDog;
    struct ItemObject *targetItem;
    struct MapToolEntry *targetObject;
    BOOL hasTarget10;

    scale = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0xc, MUL_FIXED12_ROUNDED_S64(scale, 0x4aa))) {
        lastScale = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x1d, MUL_FIXED12_ROUNDED_S64(lastScale, 0x121));
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    targetDog = GetDogTargetDog(dog);
    targetItem = GetDogTargetItem(dog);
    targetObject = GetDogTargetSpot(dog);
    hasTarget10 = IsDogTargetingCamera(dog);
    if (targetDog != NULL && TryStartDogWatchOtherDog(dog, targetDog)) {
        return;
    }
    if (targetItem != NULL && TryPickDogTargetItemState(dog)) {
        return;
    }
    if (targetObject != NULL && PickDogTargetState(dog)) {
        return;
    }
    if (hasTarget10 && SetDogStateByFacing(dog, DOG_SUB_POSE_STAND)) {
        return;
    }
    PickDogSubPoseConditionState(dog, 0);
}

void UpdateDogGoToIdleDog(struct DogObject *dog) {
    s16 i;
    s32 touchedIndex;
    void *otherDog;

    touchedIndex = -1;
    dog->mCounters.mCondition5Frames++;
    dog->mMoveTargetPos.x = 0;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    for (i = 0; i < 3; i++) {
        if (i != dog->mDogIndex) {
            otherDog = GetDogObject(i);
            if (otherDog != NULL && (IsDogIdleInCondition5(otherDog) || IsDogIdleInCondition4(otherDog))) {
                GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
                if (IsDogCollidingWithDog(dog, i)) {
                    touchedIndex = i;
                }
            }
        }
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                   DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mMoveState != 0 && touchedIndex == -1 && dog->mCounters.mCondition5Frames <= 0xc8) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogReturnToCenter(struct DogObject *dog) {
    dog->mCounters.mCondition4Frames++;
    dog->mMoveTargetPos.x = 0;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                   DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mMoveState != 0 && dog->mCounters.mCondition4Frames <= 0x64) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogWander(struct DogObject *dog) {
    struct DogManager *xManager;
    s32 xSeed;
    s32 range;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;
    s32 distanceSquared;

    UpdateDogTarget(dog, TRUE);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        range = gField->mRadius * 3 >> 2;
        xManager = gDogManager;
        xSeed = xManager->mRandomSeed * 0x10dcd + 1;
        xRoll = (u16) (xSeed & 0xfff);
        xManager->mRandomSeed = xSeed;
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(xRoll, range) - (range >> 1);
        zManager = gDogManager;
        zSeed = zManager->mRandomSeed * 0x10dcd + 1;
        zRoll = (u16) (zSeed & 0xfff);
        zManager->mRandomSeed = zSeed;
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(zRoll, range) - (range >> 1);
    }
    SetDogFaceTargetAhead(dog);
    distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                     DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mStateFrames < 0x190 && distanceSquared >= GetDogBodySize(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogBumpedHopForward(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(scale, 0x200));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedHopBack(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED_S64(scale, -0x276));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedStepLeft(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(scale, 0x66));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedStepRight(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(scale, 0x66));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedResLeftB(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedResRightB(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedResLeftC(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedResRightC(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogEventResLeftB(struct DogObject *dog) {
    s32 scale;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    SetDogFaceByCondition(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogEventResRightB(struct DogObject *dog) {
    s32 scale;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    SetDogFaceByCondition(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogEventResLeftC(struct DogObject *dog) {
    s32 scale;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(scale, 0x5d));
    SetDogFaceByCondition(dog);
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogEventResRightC(struct DogObject *dog) {
    s32 scale;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL handled;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(scale, 0x5d));
    SetDogFaceByCondition(dog);
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        handled = TryProcessDogPendingEvent(dog);
    } else {
        handled = FALSE;
    }
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogEventThreaten(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogEventHopF(struct DogObject *dog) {
    s32 scale;
    s32 riseScale;
    s32 riseSpeed;
    s32 upX;
    s32 upY;
    s32 upZ;
    s32 fallScale;
    s32 fallSpeed;
    s32 fallUpX;
    s32 fallUpY;
    s32 fallUpZ;

    scale = GetDogBodySize(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 5, MUL_FIXED12_ROUNDED(scale, -0x28f))) {
        if (IsDogAnimFrameAtMost(dog, 1)) {
            riseScale = GetDogBodySize(dog);
            riseSpeed = MUL_FIXED12_ROUNDED(riseScale, 0x5df);
            upX = dog->mUpAxis.x;
            dog->mVelocity.x = MUL_FIXED12_ROUNDED(upX, riseSpeed);
            upY = dog->mUpAxis.y;
            dog->mVelocity.y = MUL_FIXED12_ROUNDED(upY, riseSpeed);
            upZ = dog->mUpAxis.z;
            dog->mVelocity.z = MUL_FIXED12_ROUNDED(upZ, riseSpeed);
        } else {
            fallScale = GetDogBodySize(dog);
            fallSpeed = MUL_FIXED12_ROUNDED(fallScale, -0x177);
            fallUpX = dog->mUpAxis.x;
            dog->mVelocity.x = MUL_FIXED12_ROUNDED(fallUpX, fallSpeed);
            fallUpY = dog->mUpAxis.y;
            dog->mVelocity.y = MUL_FIXED12_ROUNDED(fallUpY, fallSpeed);
            fallUpZ = dog->mUpAxis.z;
            dog->mVelocity.z = MUL_FIXED12_ROUNDED(fallUpZ, fallSpeed);
        }
    }
    IncrementDogTrickHeldFrames(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogTrickSlipLeft(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_TRICK_SLIP_END);
}

void UpdateDogTrickSlipRight(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_TRICK_SLIP_END);
}

void UpdateDogTrickSlipEnd(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogPickSpot(struct DogObject *dog) {
    s16 i;

    for (i = 0; i < gMapToolData->mEntryGroups[11].mCount; i++) {
        if (GetMapToolEntry(MAP_GROUP_SPOTS, i) != NULL) {
            SetDogTarget(dog, (s16) (i + 0xd));
            if (PickRandomBelow_inline(5) == 0) {
                break;
            }
        }
    }
    if (GetDogTargetSpot(dog) != NULL) {
        PickDogAtSpotState(dog);
        return;
    }
    SetDogRoamState(dog);
}

static inline void ClearDogTrick40Or41_inline(struct DogObject *dog) {
    if (IsDogDoingTrick(dog, DOG_TRICK_DIG) || IsDogDoingTrick(dog, DOG_TRICK_SMELL)) {
        ClearDogAction(dog);
    }
}

void UpdateDogGoToSpot(struct DogObject *dog) {
    struct MapToolEntry *targetObject;
    s32 touchedIndex;
    struct DogObject *otherDog;
    s8 i;
    Vec3 toOther;

    targetObject = GetDogTargetSpot(dog);
    touchedIndex = -1;
    otherDog = NULL;
    if (targetObject != NULL) {
        dog->mMoveTargetPos = targetObject->mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    for (i = 0; i < 3; i++) {
        if (IsDogCollidingWithDog(dog, i)) {
            otherDog = GetDogObject(i);
            if (otherDog != NULL) {
                GetDogPos(otherDog, &toOther);
                VEC_Subtract(&toOther, &dog->mPos, &toOther);
                if (IsFloorDotPositive(&toOther, &dog->mFrontAxis)) {
                    touchedIndex = i;
                    break;
                }
            }
        }
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        ClearDogTrick40Or41_inline(dog);
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        ClearDogTrick40Or41_inline(dog);
        return;
    }
    if (touchedIndex != -1) {
        ClearDogTrick40Or41_inline(dog);
        SetDogTarget(dog, (s16) touchedIndex);
        PickDogStateWithDog(dog, otherDog);
        return;
    }
    if (targetObject == NULL) {
        ClearDogTrick40Or41_inline(dog);
        PickDogConditionState(dog);
        return;
    }
    if (dog->mMoveState == 0) {
        PickDogAtSpotState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x190) {
        return;
    }
    ClearDogTrick40Or41_inline(dog);
    PickDogConditionState(dog);
}

void UpdateDogWalkToSpot(struct DogObject *dog) {
    UpdateDogGoToSpot(dog);
}

void UpdateDogTrotToSpot(struct DogObject *dog) {
    UpdateDogGoToSpot(dog);
}

void UpdateDogRunToSpot(struct DogObject *dog) {
    UpdateDogGoToSpot(dog);
}

void UpdateDogRunToSpotForSize(struct DogObject *dog) {
    UpdateDogGoToSpot(dog);
}

void UpdateDogAtSpot(struct DogObject *dog, BOOL mayStartState, BOOL mayDropTarget) {
    UpdateDogTarget(dog, FALSE);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (mayStartState && dog->mStateFrames > 0x3c) {
        PickDogAtSpotState(dog);
        return;
    }
    if (!mayDropTarget) {
        return;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    FinishDogTarget(dog);
    PickDogConditionState(dog);
}

void UpdateDogSmellSpotA(struct DogObject *dog) {
    UpdateDogAtSpot(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogWaitAtSpot(struct DogObject *dog) {
    UpdateDogAtSpot(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogSmellSpotB(struct DogObject *dog) {
    BOOL pushed;

    pushed = FALSE;
    if (AddDogFrontVelocityBetweenFrames(dog, 0x4d, 0x60, MUL_FIXED12_ROUNDED_S64(GetDogBodySize(dog), 0x81)) ||
        AddDogFrontVelocityBetweenFrames(dog, 0x74, 0x87, MUL_FIXED12_ROUNDED_S64(GetDogBodySize(dog), 0x81))) {
        pushed = TRUE;
    }
    UpdateDogAtSpot(dog, !pushed && PickRandomBelow_inline(0xc8) == 0, !pushed && PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogDigAtSpot(struct DogObject *dog) {
    UpdateDogAtSpot(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogMouthBowAAtSpot(struct DogObject *dog) {
    UpdateDogAtSpot(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogMouthBowBAtSpot(struct DogObject *dog) {
    UpdateDogAtSpot(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogBackAwayFromSpotThreaten(struct DogObject *dog) {
    s32 distanceSquared;

    SetDogFaceTargetAhead(dog);
    distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (distanceSquared < GetDogBodySize(dog) * 9) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x90);
        SetDogBackRunMotion(dog);
        dog->mLookMode = DOG_LOOK_AT_TARGET;
    } else {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
        SetDogTurnMotion(dog);
        dog->mLookMode = DOG_LOOK_AHEAD;
        if (IsDogAnimAtEnd(dog)) {
            dog->mStep = 1;
        }
    }
    UpdateDogAtSpot(dog, FALSE, dog->mStep);
}

void UpdateDogRoamWalkOnly(struct DogObject *dog) {
    struct DogManager *managerX;
    s32 seedX;
    s16 randomX;
    struct DogManager *managerZ;
    s32 seedZ;
    s16 randomZ;

    SetMode11Settle2DogTrickCandidate(dog, 1, 3);
    UpdateDogTarget(dog, TRUE);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        managerX = gDogManager;
        seedX = managerX->mRandomSeed * 0x10dcd + 1;
        randomX = (u16) (seedX & 0xfff);
        managerX->mRandomSeed = seedX;
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(randomX, 0x14000) - 0xa000;
        managerZ = gDogManager;
        seedZ = managerZ->mRandomSeed * 0x10dcd + 1;
        randomZ = (u16) (seedZ & 0xfff);
        managerZ->mRandomSeed = seedZ;
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(randomZ, 0x14000) - 0xa000;
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND);
}

void UpdateDogBringRunOut(struct DogObject *dog) {
    BOOL isPathDone;
    struct MapToolEntry *entry;
    struct MapToolData *mapData;
    struct MapToolPath *path;
    struct MapToolPoint *point;
    s32 easeRate;
    s32 height;
    s32 heightGap;
    s32 easeFactor;
    s32 distanceSquared;
    s32 nextStep;
    struct DogCamera *viewPart;
    struct DogCamera *viewPartAfter;

    isPathDone = FALSE;
    entry = GetMapToolEntry(0xd, isPathDone);
    if (entry != NULL) {
        mapData = gMapToolData;
        path = &mapData->mPaths[(s16) entry->mParam];
        if (path != NULL && (point = &mapData->mPathPoints[(s16) (path->mFirstPointIndex + dog->mStep)]) != NULL) {
            easeRate = dog->mStateValue + 0x20;
            dog->mStateValue = easeRate;
            height = dog->mFloorHeight;
            heightGap = point->mPos.y - height;
            easeFactor = dog->mStateValue;
            dog->mFloorHeight = height + MUL_FIXED12_ROUNDED_S64(heightGap, easeFactor);
            dog->mMoveTargetPos = point->mPos;
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_AVOID_DOGS);
            if (distanceSquared < GetDogBodySize(dog) * 0x24) {
                nextStep = dog->mStep + 1;
                dog->mStep = nextStep;
                dog->mStateValue = isPathDone;
                switch (point->mKind) {
                    case PATH_POINT_CAMERA_MAP_TOOL:
                        viewPart = &GetFieldCamera()->mDogCamera;
                        viewPart->mIsHeld = TRUE;
                        RequestCameraView(CAMERA_VIEW_MAP_TOOL_DOG, dog->mDogIndex);
                        dog->mAbsentFlags |= DOG_FLAG_SKIP_CAMERA;
                        break;
                    case PATH_POINT_CAMERA_ALL_DOGS:
                        RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
                        viewPartAfter = &GetFieldCamera()->mDogCamera;
                        viewPartAfter->mIsHeld = isPathDone;
                        break;
                }
                if (dog->mStep >= path->mPointCount) {
                    isPathDone = TRUE;
                }
            }
        }
    }
    dog->mCollisionMask &= ~DOG_COLLIDE_BOUNDARY;
    if (dog->mAction != DOG_ACTION_NONE && !IsDogDoingTrick(dog, DOG_TRICK_BRING)) {
        ClearDogAction(dog);
    }
    if (!isPathDone) {
        return;
    }
    PlayAmbientEffect(0x3c);
    ClearDogAction(dog);
    SetDogState(dog, DOG_STATE_BRING_AWAY);
    if (gFieldSetup->mMode != FIELD_MODE_HOME) {
        return;
    }
    StartBroughtItemTimer(dog->mDogIndex);
}

void UpdateDogBringRunIn(struct DogObject *dog) {
    BOOL isPathDone;
    struct MapToolEntry *entry;
    struct MapToolData *mapData;
    struct MapToolPath *path;
    struct MapToolPoint *point;
    s32 easeRate;
    s32 height;
    s32 heightGap;
    s32 easeFactor;
    s32 distanceSquared;
    s32 nextStep;
    struct DogCamera *viewPart;
    s8 i;
    void *otherDog;
    u8 *dogFlags;
    struct DogCamera *viewPartAfter;

    isPathDone = FALSE;
    entry = GetMapToolEntry(0xc, isPathDone);
    if (entry != NULL) {
        mapData = gMapToolData;
        path = &mapData->mPaths[(s16) entry->mParam];
        if (path != NULL && (point = &mapData->mPathPoints[(s16) (path->mFirstPointIndex + dog->mStep)]) != NULL) {
            easeRate = dog->mStateValue + 0x20;
            dog->mStateValue = easeRate;
            height = dog->mFloorHeight;
            heightGap = point->mPos.y - height;
            easeFactor = dog->mStateValue;
            dog->mFloorHeight = height + MUL_FIXED12_ROUNDED_S64(heightGap, easeFactor);
            dog->mMoveTargetPos = point->mPos;
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_AVOID_DOGS);
            if (distanceSquared < GetDogBodySize(dog) * 0x24) {
                nextStep = dog->mStep + 1;
                dog->mStep = nextStep;
                dog->mStateValue = isPathDone;
                if (point->mKind == PATH_POINT_CAMERA_MAP_TOOL) {
                    viewPart = &GetFieldCamera()->mDogCamera;
                    viewPart->mIsHeld = TRUE;
                    RequestCameraView(CAMERA_VIEW_MAP_TOOL_DOG, dog->mDogIndex);
                }
                if (dog->mStep >= path->mPointCount) {
                    isPathDone = TRUE;
                }
            }
        }
    }
    dog->mCollisionMask &= ~DOG_COLLIDE_BOUNDARY;
    if (dog->mAction != DOG_ACTION_NONE && !IsDogDoingTrick(dog, DOG_TRICK_BRING)) {
        ClearDogAction(dog);
    }
    if (!isPathDone) {
        return;
    }
    dog->mFloorHeight = 0;
    dog->mAbsentFlags &= ~DOG_FLAG_SKIP_CAMERA;
    dog->mCollisionMask |= DOG_COLLIDE_BOUNDARY;
    ClearDogAction(dog);
    for (i = 0; i < 3; i++) {
        otherDog = GetDogObject(i);
        if (otherDog != NULL) {
            ResetDogBringDelay(otherDog);
        }
    }
    if (GetDogHeldItem(dog) != NULL) {
        SetDogState(dog, DOG_STATE_BRING_CARRY);
        return;
    }
    dogFlags = &dog->mAbsentFlags;
    *dogFlags = dog->mAbsentFlags & ~DOG_FLAG_ABSENT;
    *dogFlags = dog->mAbsentFlags & ~DOG_FLAG_AWAY;
    ClearBringingDog(dog->mDogIndex);
    RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
    viewPartAfter = &GetFieldCamera()->mDogCamera;
    viewPartAfter->mIsHeld = FALSE;
    SetDogRoamState(dog);
}

void UpdateDogBringAway(struct DogObject *dog) {
    if (dog->mAction != DOG_ACTION_NONE && !IsDogDoingTrick(dog, DOG_TRICK_BRING)) {
        ClearDogAction(dog);
    }
    SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND);
}

BOOL IsDogAtMoveTarget(struct DogObject *dog) {
    s32 targetZ;
    s32 targetX;
    s32 fromPosX;
    s32 fromPointX;
    s32 fromPosZ;
    s32 fromPointZ;
    BOOL isAtTarget;

    targetZ = dog->mMoveTargetPos.z;
    targetX = dog->mMoveTargetPos.x;
    fromPosX = targetX - dog->mPos.x;
    fromPointX = targetX - dog->mMouthPos.x;
    fromPosZ = targetZ - dog->mPos.z;
    fromPointZ = targetZ - dog->mMouthPos.z;
    isAtTarget = FALSE;
    if (MUL_FIXED12_ROUNDED_S64(fromPosX, fromPointX) + MUL_FIXED12_ROUNDED_S64(fromPosZ, fromPointZ) <= 0) {
        isAtTarget = TRUE;
    }
    return isAtTarget;
}

static inline s32 GetGapPastReach(s32 target, s32 point, s32 axis, s32 reach) {
    return target - point - MUL_FIXED12_ROUNDED_S64(axis, reach);
}

BOOL IsDogNearMoveTarget(struct DogObject *dog) {
    s32 toTargetX;
    s32 toTargetZ;
    s32 gapX;
    s32 gapZ;

    toTargetX = dog->mMoveTargetPos.x - dog->mPos.x;
    toTargetZ = dog->mMoveTargetPos.z - dog->mPos.z;
    gapX = GetGapPastReach(dog->mMoveTargetPos.x, dog->mMouthPos.x, dog->mFrontAxis.x, GetDogScale(dog) >> 1);
    gapZ = GetGapPastReach(dog->mMoveTargetPos.z, dog->mMouthPos.z, dog->mFrontAxis.z, GetDogScale(dog) >> 1);
    return MUL_FIXED12_ROUNDED_S64(toTargetX, gapX) + MUL_FIXED12_ROUNDED_S64(toTargetZ, gapZ) <= 0;
}

static inline void RequestEventForTouchingDogs_inline(struct DogObject *dog) {
    s16 i;
    void *otherDog;

    for (i = 0; i < 3; i++) {
        if (IsDogCollidingWithDog(dog, i)) {
            otherDog = GetDogObject(i);
            if (otherDog != NULL) {
                RequestDogEvent(otherDog, DOG_EVENT_STEP_AWAY);
                SetDogEventPos2(otherDog, &dog->mPos);
            }
        }
    }
}

void RequestEventForTouchingDogs(struct DogObject *dog) {
    RequestEventForTouchingDogs_inline(dog);
}

s32 MoveDogTowardCamera(struct DogObject *dog) {
    s32 angleIndex;
    const s16 *sinCos;
    s32 radius;
    s32 sine;
    s32 cosine;
    Vec3 *faceTarget;
    Vec3 *lookTarget;
    Vec3 cameraDir;

    if (gFieldSetup->mMode == FIELD_MODE_WALK) {
        dog->mMoveTargetPos.x = 0;
        dog->mMoveTargetPos.y = 0;
        dog->mMoveTargetPos.z = 0x2000;
    } else {
        GetFieldCameraPos(&cameraDir);
        angleIndex = FX_Atan2Idx(cameraDir.x, cameraDir.z) >> 4 << 1;
        sinCos = FX_SinCosTable_;
        radius = gField->mRadius + 0xffffdff8;
        sine = sinCos[angleIndex];
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(radius, sine);
        dog->mMoveTargetPos.y = 0;
        cosine = sinCos[angleIndex + 1];
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(radius, cosine);
    }
    faceTarget = &dog->mFaceTargetPos;
    lookTarget = &dog->mLookTargetPos;
    *faceTarget = gFieldControl->mCamera->mCamera.mPos;
    *lookTarget = *faceTarget;
    return UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
}

void UpdateDogBringCarry(struct DogObject *dog) {
    s32 distanceSquared;

    distanceSquared = MoveDogTowardCamera(dog);
    if (dog->mAction != DOG_ACTION_NONE && !IsDogDoingTrick(dog, DOG_TRICK_FIND_ITEM) &&
        !IsDogDoingTrick(dog, DOG_TRICK_ROAD_WALK) && !IsDogDoingTrick(dog, DOG_TRICK_BRING)) {
        ClearDogAction(dog);
    }
    RequestEventForTouchingDogs_inline(dog);
    if (distanceSquared >= GetDogBodySize(dog) << 4) {
        return;
    }
    if (IsDogDoingTrick(dog, DOG_TRICK_FIND_ITEM)) {
        ClearDogAction(dog);
        SetWalkCameraDogSizedView();
    }
    SetDogState(dog, DOG_STATE_BRING_ARRIVE);
}

void UpdateDogBringArrive(struct DogObject *dog) {
    if (dog->mAction != DOG_ACTION_NONE && !IsDogDoingTrick(dog, DOG_TRICK_ROAD_WALK) &&
        !IsDogDoingTrick(dog, DOG_TRICK_BRING)) {
        ClearDogAction(dog);
    }
    MoveDogTowardCamera(dog);
    if (dog->mStateFrames >= 0x50 || (dog->mMoveState == 0 && dog->mTurnKind == DOG_TURN_NONE)) {
        SetDogState(dog, DOG_STATE_BRING_WAIT);
    }
}

void UpdateDogBringWait(struct DogObject *dog) {
    s32 step;
    u16 roll;

    if (GetDogHeldItem(dog) == NULL) {
        step = dog->mStep;
        if (step < 0x3c) {
            dog->mStep = step + 1;
            if (dog->mStep == 0x3c) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (PickRandomBelow_inline(3) + DOG_ANIM_UP_M_EARLY_MIDWAY));
                dog->mLookMode = DOG_LOOK_AHEAD;
                dog->mStep++;
            }
        } else if (step == 0x3d) {
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x9a);
                dog->mStep++;
            }
        } else if (step == 0x3e) {
            roll = PickRandomBelow_inline(0x12c);
            switch (roll) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x95);
                    break;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x9a);
                    break;
            }
        }
    }
    if (dog->mAction != DOG_ACTION_NONE && !IsDogDoingTrick(dog, DOG_TRICK_ROAD_WALK) &&
        !IsDogDoingTrick(dog, DOG_TRICK_BRING)) {
        ClearDogAction(dog);
    }
    MoveDogTowardCamera(dog);
    if (!SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND)) {
        return;
    }
    ClearDogAction(dog);
}

void UpdateDogBringEnd(struct DogObject *dog) {
    u8 *dogFlags;

    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (gFieldSetup->mMode == FIELD_MODE_WALK) {
        MoveMusicVolumeEx(0x7f, 0x3c);
    }
    if (IsDogDoingTrick(dog, DOG_TRICK_ROAD_WALK)) {
        ClearDogAction(dog);
    }
    dogFlags = &dog->mAbsentFlags;
    if (dog->mPendingEventKind == DOG_EVENT_ITEM_CATCH) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    *dogFlags = dog->mAbsentFlags & ~DOG_FLAG_ABSENT;
    *dogFlags = dog->mAbsentFlags & ~DOG_FLAG_AWAY;
    PickDogConditionStateForMode(dog);
}

void UpdateDogHotelSelect(struct DogObject *dog) {
    Vec3 cameraBack;

    switch (dog->mStep) {
        case 1:
            if (dog->mStateFrames > 200) {
                dog->mLookMode = DOG_LOOK_AT_CAMERA;
                dog->mWinkKind = DOG_WINK_C;
            }
            break;
        case 2:
            dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
            dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
            dog->mSwingKind = DOG_SWING_SLOW;
            if (dog->mNextAnimIds[1] == DOG_SUB_ANIM_HOP_H) {
                if (!IsDogLayerAnimAtEnd(dog, 1)) {
                    break;
                }
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            } else {
                if (PickRandomBelow_inline(0x64) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x61);
                }
            }
            break;
        case 3:
            if (dog->mStateFrames < 200) {
                dog->mLookMode = DOG_LOOK_AT_POINT;
                dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
                dog->mWinkKind = DOG_WINK_C;
            } else {
                dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
                cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                AddScaledVec3(GetDogScale(dog) * 10, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
                AddScaledVec3(GetDogScale(dog) * -7, &cameraBack, &dog->mLookTargetPos, &dog->mLookTargetPos);
                dog->mLookTargetPos.y = GetDogScale(dog) * -5;
                dog->mWinkKind = DOG_WINK_D;
            }
            break;
    }
}

void UpdateDogRandomAim(struct DogObject *dog, Vec3 *target) {
    u16 roll;
    s8 i;
    roll = PickRandomBelow_inline(0x64);
    switch (roll) {
        case 0:
            if (dog->mAimModes[0] == DOG_AIM_NONE && dog->mAimModes[1] == DOG_AIM_NONE) {
                dog->mAimModes[0] = DOG_AIM_MEDIUM;
            }
            break;
        case 1:
            if (dog->mAimModes[0] == DOG_AIM_NONE && dog->mAimModes[1] == DOG_AIM_NONE) {
                dog->mAimModes[1] = DOG_AIM_MEDIUM;
            }
            break;
        case 2:
        case 3:
            if (dog->mAimModes[0] != DOG_AIM_NONE) {
                dog->mAimModes[0] = DOG_AIM_NONE;
            }
            break;
        case 4:
        case 5:
            if (dog->mAimModes[1] != DOG_AIM_NONE) {
                dog->mAimModes[1] = DOG_AIM_NONE;
            }
            break;
    }
    for (i = 0; i < 2; i++) {
        if (dog->mAimModes[i] == DOG_AIM_MEDIUM) {
            dog->mAimPoints[i] = *target;
        }
    }
}

void SetMapToolData(void *data) {
    struct MapToolData *toolData;

    gMapToolData = data;
    if (data == NULL) {
        return;
    }
    toolData = data;
    if (toolData->mEntries != NULL && (u32) toolData->mEntries < 0x80000000) {
        toolData->mEntries = toolData->mEntries + (s32) toolData;
    }
    if (gMapToolData->mPaths != NULL && (u32) gMapToolData->mPaths < 0x80000000) {
        gMapToolData->mPaths = (struct MapToolPath *) ((u8 *) gMapToolData->mPaths + (s32) gMapToolData);
    }
    if (gMapToolData->mPathPoints != NULL && (u32) gMapToolData->mPathPoints < 0x80000000) {
        gMapToolData->mPathPoints = (struct MapToolPoint *) ((u8 *) gMapToolData->mPathPoints + (s32) gMapToolData);
    }
    if (gMapToolData->mEntryGroups != NULL && (u32) gMapToolData->mEntryGroups < 0x80000000) {
        gMapToolData->mEntryGroups = (struct MapToolGroup *) ((u8 *) gMapToolData->mEntryGroups + (s32) gMapToolData);
    }
}

void *GetMapToolEntry(s32 group, s32 index) {

    if (index < 0 || index >= gMapToolData->mEntryGroups[group].mCount) {
        return NULL;
    }
    return gMapToolData->mEntries + (index + gMapToolData->mEntryGroups[group].mFirstIndex << 0x10 >> 0xa);
}

struct WanderPoint *CreateWanderPoint(NNSFndHeapHandle heap) {
    struct WanderPoint *point;
    s32 *seedPtr;
    s32 seed;
    s16 randomX;
    s32 *seedPtrZ;
    s32 seedZ;
    s16 randomZ;

    point = HeapAlloc(heap, 0x38);
    InitObjectNode(&point->mNode, NODE_KIND_OTHER);
    point->mEnabled = TRUE;
    seedPtr = GetDogManager();
    seed = *seedPtr * 0x10dcd + 1;
    randomX = (u16) (seed & 0xfff);
    *seedPtr = seed;
    point->mPos.x = MUL_FIXED12_ROUNDED(randomX, 0x14000) - 0xa000;
    point->mPos.y = 0x3000;
    seedPtrZ = GetDogManager();
    seedZ = *seedPtrZ * 0x10dcd + 1;
    randomZ = (u16) (seedZ & 0xfff);
    *seedPtrZ = seedZ;
    point->mPos.z = MUL_FIXED12_ROUNDED(randomZ, 0x14000) - 0xa000;
    point->mVelocity.x = 0;
    point->mVelocity.y = 0;
    point->mVelocity.z = 0;
    SetNodeUpdateCallback(&point->mNode, AdvanceWanderPoint);
    return point;
}

static inline s16 AdvanceRandomFraction(void) {
    s32 *seedPtr = GetDogManager();
    s32 seed = *seedPtr * 0x10dcd + 1;

    *seedPtr = seed;
    return (u16) (seed & 0xfff);
}

void AdvanceWanderPoint(struct WanderPoint *point) {
    if (point->mEnabled != TRUE) {
        return;
    }
    VEC_Add(&point->mPos, &point->mVelocity, &point->mPos);
    if (point->mPos.y > 0x6000) {
        point->mPos.y = 0x6000;
    }
    if (point->mPos.y < 0) {
        point->mPos.y = 0;
    }
    point->mVelocity.x =
        MUL_FIXED12_ROUNDED_S64(point->mPos.x, -4) + (MUL_FIXED12_ROUNDED_S64(point->mVelocity.x, 0xe6a) - 0x80 +
                                                      MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x100));
    point->mVelocity.y =
        MUL_FIXED12_ROUNDED_S64(point->mVelocity.y, 0xe6a) - 0x80 + MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x100);
    point->mVelocity.z =
        MUL_FIXED12_ROUNDED_S64(point->mPos.z, -4) + (MUL_FIXED12_ROUNDED_S64(point->mVelocity.z, 0xe6a) - 0x80 +
                                                      MUL_FIXED12_ROUNDED(AdvanceRandomFraction(), 0x100));
}

BOOL IsWanderPointActive(struct WanderPoint *point) {
    return point->mEnabled;
}

void GetWanderPointPos(struct WanderPoint *point, Vec3 *pos) {
    *pos = point->mPos;
}

void ComputeMiddleJointPos(Vec3 *out, s32 startX, s32 startY, s32 startZ, s32 endX, s32 endY, s32 endZ, s32 startLength,
                           s32 endLength, s32 bendX, s32 bendY, s32 bendZ) {
    s32 midX;
    s32 midY;
    s32 midZ;
    s64 spanY;
    s64 spanZ;
    s64 spanX;
    s32 startLengthSq;
    s32 endLengthSq;
    s32 spanSq;
    s32 scale;
    s32 ratio;
    s32 alongX;
    s32 alongY;
    s32 alongZ;
    s32 height;
    s64 crossY;
    s64 crossZ;
    s32 scratch;
    Vec3 *result;

    result = out;
    spanX = endX - startX;
    spanY = endY - startY;
    spanZ = endZ - startZ;
    startLengthSq = MUL_FIXED12_ROUNDED(startLength, startLength);
    endLengthSq = MUL_FIXED12_ROUNDED(endLength, endLength);
    spanSq = MUL_FIXED12_ROUNDED(spanX, spanX) + MUL_FIXED12_ROUNDED(spanY, spanY) + MUL_FIXED12_ROUNDED(spanZ, spanZ);
    if (spanSq >= 1) {
        scale = DivideUnlessZero(0x800, spanSq);
        ratio = MUL_FIXED12_ROUNDED(scale, spanSq + (startLengthSq - endLengthSq));
        midX = startX + MUL_FIXED12_ROUNDED(ratio, spanX);
        midY = startY + MUL_FIXED12_ROUNDED(ratio, spanY);
        midZ = startZ + MUL_FIXED12_ROUNDED(ratio, spanZ);
        alongX = midX - startX;
        alongY = midY - startY;
        alongZ = midZ - startZ;
        height = startLengthSq - MUL_FIXED12_ROUNDED(alongX, alongX) - MUL_FIXED12_ROUNDED(alongY, alongY) -
                 MUL_FIXED12_ROUNDED(alongZ, alongZ);
        if (height > 0) {
            scratch = MUL_FIXED12_ROUNDED(bendY, spanZ) - MUL_FIXED12_ROUNDED(bendZ, spanY);
            crossY = MUL_FIXED12_ROUNDED(bendZ, spanX) - MUL_FIXED12_ROUNDED(bendX, spanZ);
            crossZ = MUL_FIXED12_ROUNDED(bendX, spanY) - MUL_FIXED12_ROUNDED(bendY, spanX);
            bendX = MUL_FIXED12_ROUNDED(spanY, crossZ) - MUL_FIXED12_ROUNDED(spanZ, crossY);
            bendY = MUL_FIXED12_ROUNDED(spanZ, scratch) - MUL_FIXED12_ROUNDED(spanX, crossZ);
            bendZ = MUL_FIXED12_ROUNDED(spanX, crossY) - MUL_FIXED12_ROUNDED(spanY, scratch);
            scratch = MUL_FIXED12_ROUNDED(bendX, bendX) + MUL_FIXED12_ROUNDED(bendY, bendY) +
                      MUL_FIXED12_ROUNDED(bendZ, bendZ);
            if (scratch != 0) {
                height = FX_Sqrt(DivideUnlessZero(height, scratch));
                result->x = midX + MUL_FIXED12_ROUNDED(height, bendX);
                result->y = midY + MUL_FIXED12_ROUNDED(height, bendY);
                result->z = midZ + MUL_FIXED12_ROUNDED(height, bendZ);
                return;
            }
        }
    }
    scale = DivideUnlessZero(startLength, startLength + endLength);
    result->x = startX + MUL_FIXED12_ROUNDED(scale, spanX);
    result->y = startY + MUL_FIXED12_ROUNDED(scale, spanY);
    result->z = startZ + MUL_FIXED12_ROUNDED(scale, spanZ);
}

static inline s32 ComputePlaneSumOverDivisor(s32 first, s32 second, s32 third, s32 divisor) {
    return divisor == 0 ? first + second + third : FX_Div(first + second + third, divisor);
}

s32 MeasureSquaredDistanceToLine(void *point, void *lineStart, void *lineEnd) {
    Vec3 *pointPos = point;
    Vec3 *startPos = lineStart;
    Vec3 *endPos = lineEnd;
    s32 startX, startY, startZ;
    s64 wideSpanZ, wideSpanX;
    s32 spanY;
    s32 gapX, gapY, gapZ;
    s32 dotX, dotY, dotZ;
    s32 spanX, spanZ;
    s32 spanSq, ratio;

    startX = startPos->x;
    spanX = endPos->x - startX;
    startY = startPos->y;
    spanY = endPos->y - startY;
    startZ = startPos->z;
    spanZ = endPos->z - startZ;
    wideSpanZ = spanZ;
    wideSpanX = spanX;
    dotZ = MulFixedRounded_inline(wideSpanZ, pointPos->z - startZ);
    dotX = MulFixedRounded_inline(wideSpanX, pointPos->x - startX);
    dotY = MulFixedRounded_inline(spanY, pointPos->y - startY);
    spanSq = MulFixedRounded_inline(wideSpanX, wideSpanX) + MulFixedRounded_inline(spanY, spanY) +
             MulFixedRounded_inline(wideSpanZ, wideSpanZ);
    ratio = ComputePlaneSumOverDivisor(dotX, dotY, dotZ, spanSq);
    gapX = startX + MUL_FIXED12_ROUNDED(wideSpanX, ratio) - pointPos->x;
    gapY = startY + MUL_FIXED12_ROUNDED(spanY, ratio) - pointPos->y;
    gapZ = startZ + MUL_FIXED12_ROUNDED(wideSpanZ, ratio) - pointPos->z;
    return MulFixedRounded_inline(gapX, gapX) + MulFixedRounded_inline(gapY, gapY) + MulFixedRounded_inline(gapZ, gapZ);
}

static inline s32 ComputeOffsetDot(const Vec3 *normal, const Vec3 *fromPos, const Vec3 *toPos) {
    return MUL_FIXED12_ROUNDED_S64(normal->x, toPos->x - fromPos->x) +
           MUL_FIXED12_ROUNDED_S64(normal->y, toPos->y - fromPos->y) +
           MUL_FIXED12_ROUNDED_S64(normal->z, toPos->z - fromPos->z);
}

void ComputeLinePlanePoint(void *out, const void *lineStart, const void *lineEnd, const void *planePoint,
                           const void *normal) {
    Vec3 *result = out;
    const Vec3 *startPos = lineStart;
    const Vec3 *endPos = lineEnd;
    const Vec3 *planePos = planePoint;
    const Vec3 *normalVec = normal;
    s32 spanDot;
    s32 ratio;
    s32 dotX;
    s32 dotY;
    s32 dotZ;

    spanDot = ComputeOffsetDot(normalVec, startPos, endPos);
    if (spanDot == 0) {
        *result = *planePos;
        return;
    }
    dotZ = MUL_FIXED12_ROUNDED_S64(normalVec->z, planePos->z - startPos->z);
    dotX = MUL_FIXED12_ROUNDED_S64(normalVec->x, planePos->x - startPos->x);
    dotY = MUL_FIXED12_ROUNDED_S64(normalVec->y, planePos->y - startPos->y);
    ratio = ComputePlaneSumOverDivisor(dotX, dotY, dotZ, spanDot);
    result->x = startPos->x + MulFixedRounded_inline2(endPos->x - startPos->x, ratio);
    result->y = startPos->y + MulFixedRounded_inline2(endPos->y - startPos->y, ratio);
    result->z = startPos->z + MulFixedRounded_inline2(endPos->z - startPos->z, ratio);
}

BOOL DoesFloorSegmentCross(const void *firstStart, const void *firstEnd, const void *secondStart,
                           const void *secondEnd) {
    const Vec3 *startPos = firstStart;
    const Vec3 *endPos = firstEnd;
    const Vec3 *otherStartPos = secondStart;
    const Vec3 *otherEndPos = secondEnd;
    s32 normalX;
    s32 normalZ;
    s32 toStartX;
    s32 toStartZ;
    s32 toEndX;
    s32 toEndZ;
    s32 otherNormalX;
    s32 otherNormalZ;
    s32 backStartX;
    s32 backStartZ;
    s32 backEndX;
    s32 backEndZ;

    normalX = -(endPos->z - startPos->z);
    normalZ = endPos->x - startPos->x;
    toStartX = otherStartPos->x - startPos->x;
    toStartZ = otherStartPos->z - startPos->z;
    toEndX = otherEndPos->x - startPos->x;
    toEndZ = otherEndPos->z - startPos->z;
    otherNormalX = -(otherEndPos->z - otherStartPos->z);
    otherNormalZ = otherEndPos->x - otherStartPos->x;
    backStartX = startPos->x - otherStartPos->x;
    backStartZ = startPos->z - otherStartPos->z;
    backEndX = endPos->x - otherStartPos->x;
    backEndZ = endPos->z - otherStartPos->z;

    if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(normalX, toStartX) + MUL_FIXED12_ROUNDED_S64(normalZ, toStartZ),
                                MUL_FIXED12_ROUNDED_S64(normalX, toEndX) + MUL_FIXED12_ROUNDED_S64(normalZ, toEndZ)) <
        0) {
        if (MUL_FIXED12_ROUNDED_S64(
                MUL_FIXED12_ROUNDED_S64(otherNormalX, backStartX) + MUL_FIXED12_ROUNDED_S64(otherNormalZ, backStartZ),
                MUL_FIXED12_ROUNDED_S64(otherNormalX, backEndX) + MUL_FIXED12_ROUNDED_S64(otherNormalZ, backEndZ)) <
            0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsPointInTurnedRect(const void *point, const void *center, s32 sine, s32 cosine, s32 width, s32 depth) {
    const Vec3 *pointPos = point;
    const Vec3 *centerPos = center;
    s32 halfWidth;
    s32 halfDepth;
    s32 negSine;
    s32 cosWidth;
    s32 sinDepth;
    s32 sinWidth;
    s32 cosDepth;
    s32 highX;
    s32 lowX;
    s32 highZ;
    s32 lowZ;
    s32 centerX;
    s32 centerZ;
    s32 pointX;
    s32 pointZ;

    halfWidth = width >> 1;
    halfDepth = depth >> 1;
    negSine = -sine;
    pointX = pointPos->x;
    cosWidth = MUL_FIXED12_ROUNDED_S64(cosine, halfWidth);
    centerX = centerPos->x;
    sinDepth = MUL_FIXED12_ROUNDED_S64(sine, halfDepth);
    pointZ = pointPos->z;
    centerZ = centerPos->z;
    sinWidth = MUL_FIXED12_ROUNDED_S64(negSine, halfWidth);
    cosDepth = MUL_FIXED12_ROUNDED_S64(cosine, halfDepth);
    lowX = centerX - cosWidth - sinDepth - pointX;
    highX = centerX + cosWidth;
    highX = highX + sinDepth - pointX;
    lowZ = centerZ - sinWidth - cosDepth - pointZ;
    highZ = centerZ + sinWidth;
    highZ = highZ + cosDepth - pointZ;
    return MUL_FIXED12_ROUNDED_S64(cosine, highX) + MUL_FIXED12_ROUNDED_S64(negSine, highZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(sine, highX) + MUL_FIXED12_ROUNDED_S64(cosine, highZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(cosine, lowX) + MUL_FIXED12_ROUNDED_S64(negSine, lowZ) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(sine, lowX) + MUL_FIXED12_ROUNDED_S64(cosine, lowZ) <= 0;
}

BOOL IsPointBetweenCorners(const void *point, s32 firstAxisX, s32 firstAxisZ, s32 secondAxisX, s32 secondAxisZ,
                           s32 highX, s32 highZ, s32 lowX, s32 lowZ) {
    const Vec3 *pointPos = point;
    s32 toHighX = highX - pointPos->x;
    s32 toHighZ = highZ - pointPos->z;
    s32 toLowX = lowX - pointPos->x;
    s32 toLowZ = lowZ - pointPos->z;

    return MUL_FIXED12_ROUNDED_S64(firstAxisX, toHighX) + MUL_FIXED12_ROUNDED_S64(firstAxisZ, toHighZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(secondAxisX, toHighX) + MUL_FIXED12_ROUNDED_S64(secondAxisZ, toHighZ) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(firstAxisX, toLowX) + MUL_FIXED12_ROUNDED_S64(firstAxisZ, toLowZ) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(secondAxisX, toLowX) + MUL_FIXED12_ROUNDED_S64(secondAxisZ, toLowZ) <= 0;
}

BOOL CollideWithTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                          u16 angle, s32 height, s32 width, s32 depth) {
    Vec3 nextPos;
    s32 sine;
    s32 cosine;
    s32 negSine;
    s32 halfWidth;
    s32 halfDepth;
    s32 highX;
    s32 lowX;
    s32 highZ;
    s32 lowZ;
    s32 highAlongX;
    s32 highAlongZ;
    s32 lowAlongX;
    s32 lowAlongZ;
    s32 prevHighX;
    s32 prevHighZ;
    s32 prevLowX;
    s32 prevLowZ;

    VEC_Add(pos, pushOffset, &nextPos);
    if (nextPos.y - radius - center->y > height) {
        return FALSE;
    }
    halfWidth = radius + (width >> 1);
    halfDepth = radius + (depth >> 1);
    sine = SIN_OF_ANGLE(angle);
    cosine = COS_OF_ANGLE(angle);
    negSine = -sine;
    highX = center->x + MulFixedRounded_inline(cosine, halfWidth) + MulFixedRounded_inline(sine, halfDepth);
    highZ = center->z + MulFixedRounded_inline(negSine, halfWidth) + MulFixedRounded_inline(cosine, halfDepth);
    lowX = center->x - MulFixedRounded_inline(cosine, halfWidth) - MulFixedRounded_inline(sine, halfDepth);
    lowZ = center->z - MulFixedRounded_inline(negSine, halfWidth) - MulFixedRounded_inline(cosine, halfDepth);
    highAlongX =
        MulFixedRounded_inline(cosine, (highX - nextPos.x)) + MulFixedRounded_inline(negSine, (highZ - nextPos.z));
    highAlongZ =
        MulFixedRounded_inline(sine, (highX - nextPos.x)) + MulFixedRounded_inline(cosine, (highZ - nextPos.z));
    lowAlongX =
        MulFixedRounded_inline(cosine, (lowX - nextPos.x)) + MulFixedRounded_inline(negSine, (lowZ - nextPos.z));
    lowAlongZ = MulFixedRounded_inline(sine, (lowX - nextPos.x)) + MulFixedRounded_inline(cosine, (lowZ - nextPos.z));
    if (highAlongX >= 0 && highAlongZ >= 0 && lowAlongX <= 0 && lowAlongZ <= 0) {
        prevHighX = highX - prevPos->x;
        prevLowX = lowX - prevPos->x;
        prevLowZ = lowZ - prevPos->z;
        prevHighZ = highZ - prevPos->z;
        if (MulFixedRounded_inline(cosine, prevHighX) + MulFixedRounded_inline(negSine, prevHighZ) <= 0x1000) {
            pushOffset->x += MulFixedRounded_inline(cosine, highAlongX);
            pushOffset->z += MulFixedRounded_inline(negSine, highAlongX);
        }
        if (MulFixedRounded_inline(sine, prevHighX) + MulFixedRounded_inline(cosine, prevHighZ) <= 0x1000) {
            pushOffset->x += MulFixedRounded_inline(sine, highAlongZ);
            pushOffset->z += MulFixedRounded_inline(cosine, highAlongZ);
        }
        if (MulFixedRounded_inline(cosine, prevLowX) + MulFixedRounded_inline(negSine, prevLowZ) >= -0x1000) {
            pushOffset->x += MulFixedRounded_inline(cosine, lowAlongX);
            pushOffset->z += MulFixedRounded_inline(negSine, lowAlongX);
        }
        if (MulFixedRounded_inline(sine, prevLowX) + MulFixedRounded_inline(cosine, prevLowZ) >= -0x1000) {
            pushOffset->x += MulFixedRounded_inline(sine, lowAlongZ);
            pushOffset->z += MulFixedRounded_inline(cosine, lowAlongZ);
        }
        return TRUE;
    }
    return FALSE;
}

static inline void ComputeBoxAxisOffsets(s32 offsetX, s32 offsetZ, s32 cosine, s32 sine, s32 *alongX, s32 *alongZ) {
    *alongX = MUL_FIXED12_ROUNDED_S64(cosine, offsetX) + MUL_FIXED12_ROUNDED_S64(-sine, offsetZ);
    *alongZ = MUL_FIXED12_ROUNDED_S64(sine, offsetX) + MUL_FIXED12_ROUNDED_S64(cosine, offsetZ);
}

static inline void AddScaledFloorAxis(Vec3 *pushOffset, s32 axisX, s32 axisZ, s32 length) {
    pushOffset->x += MUL_FIXED12_ROUNDED_S64(axisX, length);
    pushOffset->z += MUL_FIXED12_ROUNDED_S64(axisZ, length);
}

BOOL ClampIntoTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                        u16 angle, s32 height, s32 width, s32 depth) {
    BOOL isClamped = FALSE;
    Vec3 nextPos;
    s32 sine;
    s32 cosine;
    s32 negSine;
    s32 halfWidth;
    s32 halfDepth;
    s32 cosWidth;
    s32 sinDepth;
    s32 sinWidth;
    s32 highBaseX;
    s32 lowBaseX;
    s32 highBaseZ;
    s32 lowBaseZ;
    s32 highAlongX;
    s32 highAlongZ;
    s32 lowAlongX;
    s32 lowAlongZ;
    s32 nextZ;
    s32 centerX;
    s32 centerZ;

    VEC_Add(pos, pushOffset, &nextPos);
    if (nextPos.y - radius - center->y > height) {
        return FALSE;
    }
    sine = (angle >> 4) * 2;
    cosine = FX_SinCosTable_[sine + 1];
    sine = FX_SinCosTable_[sine];
    if (!IsPointInTurnedRect(prevPos, center, sine, cosine, width, depth)) {
        return FALSE;
    }
    halfWidth = (width >> 1) - radius;
    halfDepth = (depth >> 1) - radius;
    negSine = -sine;
    cosWidth = MUL_FIXED12_ROUNDED_S64(cosine, halfWidth);
    centerX = center->x;
    sinDepth = MUL_FIXED12_ROUNDED_S64(sine, halfDepth);
    highBaseX = centerX + cosWidth;
    lowBaseX = centerX - cosWidth;
    nextZ = nextPos.z;
    sinWidth = MUL_FIXED12_ROUNDED_S64(negSine, halfWidth);
    centerZ = center->z;
    highBaseZ = centerZ + sinWidth + MUL_FIXED12_ROUNDED_S64(cosine, halfDepth);
    lowBaseZ = centerZ - sinWidth - MUL_FIXED12_ROUNDED_S64(cosine, halfDepth);
    ComputeBoxAxisOffsets(highBaseX + sinDepth - nextPos.x, highBaseZ - nextZ, cosine, sine, &highAlongX, &highAlongZ);
    ComputeBoxAxisOffsets(lowBaseX - sinDepth - nextPos.x, lowBaseZ - nextZ, cosine, sine, &lowAlongX, &lowAlongZ);
    if (highAlongX < 0) {
        isClamped = TRUE;
        AddScaledFloorAxis(pushOffset, cosine, negSine, highAlongX);
    }
    if (highAlongZ < 0) {
        AddScaledFloorAxis(pushOffset, sine, cosine, highAlongZ);
        isClamped = TRUE;
    }
    if (lowAlongX > 0) {
        AddScaledFloorAxis(pushOffset, cosine, negSine, lowAlongX);
        isClamped = TRUE;
    }
    if (lowAlongZ > 0) {
        AddScaledFloorAxis(pushOffset, sine, cosine, lowAlongZ);
        isClamped = TRUE;
    }
    return isClamped;
}

static inline void AddScaledVec3Wrapper(s32 scale, Vec3 *axis, Vec3 *base, Vec3 *out) {
    AddScaledVec3(scale, axis, base, out);
}

s32 CollideWithOrientedBox(Vec3 *pos, Vec3 *prevPos, s32 radius, Vec3 *pushOffset, MtxFx43 *boxMtx, s32 boxHeight,
                           s32 width, s32 depth, BOOL canStep) {
    Vec3 nextPos;
    Vec3 center;
    Vec3 widthAxis;
    Vec3 upAxis;
    Vec3 depthAxis;
    Vec3 highCorner;
    Vec3 lowCorner;
    Vec3 nextOffset;
    Vec3 prevOffset;
    s32 halfWidth;
    s32 halfDepth;
    s32 highAlongX;
    s32 highAlongZ;
    s32 lowAlongX;
    s32 lowAlongZ;
    s32 nextLift;
    s32 prevLift;
    s32 nextUp;
    s32 prevUp;
    s32 highDx;
    s32 highDz;
    s32 lowDx;
    s32 lowDz;
    s64 upX;
    s64 upZ;
    s32 topHeight;

    VEC_Add(pos, pushOffset, &nextPos);
    halfWidth = radius + (width >> 1);
    halfDepth = radius + (depth >> 1);
    SetVec3_inline(&center, boxMtx->mRows[3].x, boxMtx->mRows[3].y, boxMtx->mRows[3].z);
    SetVec3_inline(&widthAxis, boxMtx->mRows[0].x, boxMtx->mRows[0].y, boxMtx->mRows[0].z);
    SetVec3_inline(&upAxis, boxMtx->mRows[1].x, boxMtx->mRows[1].y, boxMtx->mRows[1].z);
    SetVec3_inline(&depthAxis, boxMtx->mRows[2].x, boxMtx->mRows[2].y, boxMtx->mRows[2].z);
    AddScaledVec3Wrapper(halfWidth, &widthAxis, &center, &highCorner);
    AddScaledVec3Wrapper(halfDepth, &depthAxis, &highCorner, &highCorner);
    AddScaledVec3Wrapper(-halfWidth, &widthAxis, &center, &lowCorner);
    AddScaledVec3Wrapper(-halfDepth, &depthAxis, &lowCorner, &lowCorner);
    highDx = highCorner.x - nextPos.x;
    highDz = highCorner.z - nextPos.z;
    lowDx = lowCorner.x - nextPos.x;
    lowDz = lowCorner.z - nextPos.z;
    highAlongX = MulFixedRounded_inline(widthAxis.x, highDx) + MulFixedRounded_inline(widthAxis.z, highDz);
    highAlongZ = MulFixedRounded_inline(depthAxis.x, highDx) + MulFixedRounded_inline(depthAxis.z, highDz);
    lowAlongX = MulFixedRounded_inline(widthAxis.x, lowDx) + MulFixedRounded_inline(widthAxis.z, lowDz);
    lowAlongZ = MulFixedRounded_inline(depthAxis.x, lowDx) + MulFixedRounded_inline(depthAxis.z, lowDz);
    if (highAlongX >= 0 && highAlongZ >= 0 && lowAlongX <= 0 && lowAlongZ <= 0) {
        VEC_Subtract(&nextPos, &center, &nextOffset);
        VEC_Subtract(prevPos, &center, &prevOffset);
        nextUp = VEC_DotProduct(&nextOffset, &upAxis);
        prevUp = VEC_DotProduct(&prevOffset, &upAxis);
        topHeight = radius + boxHeight;
        upX = upAxis.x;
        nextLift = MUL_FIXED12_ROUNDED(upAxis.y, topHeight - nextUp);
        prevLift = MUL_FIXED12_ROUNDED(upAxis.y, topHeight - prevUp);
        upZ = upAxis.z;
        if (nextLift > 0) {
            if ((canStep && nextLift < 0xc00) || prevLift <= 0xc00) {
                pushOffset->y += nextLift;
                return 1;
            }
            if (MUL_FIXED12_ROUNDED(upX, depthAxis.x) + MUL_FIXED12_ROUNDED(upZ, depthAxis.z) > 0 ||
                nextLift < boxHeight + radius * 2) {
                highDx = highCorner.x - prevPos->x;
                highDz = highCorner.z - prevPos->z;
                lowDx = lowCorner.x - prevPos->x;
                lowDz = lowCorner.z - prevPos->z;
                if (MulFixedRounded_inline(widthAxis.x, highDx) + MulFixedRounded_inline(widthAxis.z, highDz) <=
                    0x1000) {
                    pushOffset->x += MulFixedRounded_inline(widthAxis.x, highAlongX);
                    pushOffset->z += MulFixedRounded_inline(widthAxis.z, highAlongX);
                }
                if (MulFixedRounded_inline(depthAxis.x, highDx) + MulFixedRounded_inline(depthAxis.z, highDz) <=
                    0x1000) {
                    pushOffset->x += MulFixedRounded_inline(depthAxis.x, highAlongZ);
                    pushOffset->z += MulFixedRounded_inline(depthAxis.z, highAlongZ);
                }
                if (MulFixedRounded_inline(widthAxis.x, lowDx) + MulFixedRounded_inline(widthAxis.z, lowDz) >=
                    -0x1000) {
                    pushOffset->x += MulFixedRounded_inline(widthAxis.x, lowAlongX);
                    pushOffset->z += MulFixedRounded_inline(widthAxis.z, lowAlongX);
                }
                if (MulFixedRounded_inline(depthAxis.x, lowDx) + MulFixedRounded_inline(depthAxis.z, lowDz) >=
                    -0x1000) {
                    pushOffset->x += MulFixedRounded_inline(depthAxis.x, lowAlongZ);
                    pushOffset->z += MulFixedRounded_inline(depthAxis.z, lowAlongZ);
                }
                return 2;
            }
        }
    }
    return 0;
}

BOOL IsFloorDotPositive(Vec3 *first, Vec3 *second) {
    s32 firstX;
    s32 secondX;
    s32 firstZ;
    s32 secondZ;
    BOOL isPositive;

    firstX = first->x;
    secondX = second->x;
    firstZ = first->z;
    secondZ = second->z;
    isPositive = FALSE;
    if (MUL_FIXED12_ROUNDED(firstX, secondX) + MUL_FIXED12_ROUNDED(firstZ, secondZ) > 0) {
        isPositive = TRUE;
    }
    return isPositive;
}

BOOL IsDotPositive(Vec3 *first, Vec3 *second) {
    s32 firstZ;
    s32 secondZ;
    s32 firstX;
    s32 secondX;
    s32 firstY;
    s32 secondY;
    BOOL isPositive;

    firstZ = first->z;
    secondZ = second->z;
    firstX = first->x;
    secondX = second->x;
    firstY = first->y;
    secondY = second->y;
    isPositive = FALSE;
    if (MUL_FIXED12_ROUNDED(firstZ, secondZ) +
            (MUL_FIXED12_ROUNDED(firstX, secondX) + MUL_FIXED12_ROUNDED(firstY, secondY)) >
        0) {
        isPositive = TRUE;
    }
    return isPositive;
}

s32 GetFrontOrSideSector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis) {
    s32 dirX;
    s32 dirZ;
    s32 frontX;
    s32 frontZ;
    s32 sideX;
    s32 sideZ;

    dirX = direction->x;
    dirZ = direction->z;
    frontX = frontAxis->x;
    frontZ = frontAxis->z;
    if (MUL_FIXED12_ROUNDED(dirX, frontX) + MUL_FIXED12_ROUNDED(dirZ, frontZ) > 0) {
        return 0;
    }
    sideX = sideAxis->x;
    sideZ = sideAxis->z;
    return MUL_FIXED12_ROUNDED(dirX, sideX) + MUL_FIXED12_ROUNDED(dirZ, sideZ) > 0 ? 1 : 2;
}

s32 GetFourWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis) {
    s32 frontDot;
    s32 sideDot;
    s32 frontZ;
    s32 sideX;
    s32 sideZ;
    BOOL isFront;
    s32 frontX;
    BOOL isSide;
    s32 dirX;
    s32 dirZ;

    dirZ = direction->z;
    dirX = direction->x;
    frontX = frontAxis->x;
    frontZ = frontAxis->z;
    sideX = sideAxis->x;
    frontDot = MUL_FIXED12_ROUNDED(dirX, frontX) + MUL_FIXED12_ROUNDED(dirZ, frontZ);
    sideZ = sideAxis->z;
    isFront = FALSE;
    sideDot = MUL_FIXED12_ROUNDED(dirX, sideX) + MUL_FIXED12_ROUNDED(dirZ, sideZ);
    if (frontDot > 0) {
        isFront = TRUE;
    } else {
        frontDot = -frontDot;
    }
    if (sideDot > 0) {
        isSide = TRUE;
    } else {
        sideDot = -sideDot;
        isSide = FALSE;
    }
    if (frontDot > sideDot) {
        return isFront ? 0 : 3;
    }
    return isSide ? 1 : 2;
}

s32 GetEightWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis) {
    s32 isOtherSide;
    s32 frontZ;
    s32 sideX;
    s32 frontX;
    s32 sideDot;
    s32 sideZ;
    s32 frontDot;
    BOOL isFront;
    BOOL isSide;
    s32 dirX;
    s32 dirZ;

    dirZ = direction->z;
    dirX = direction->x;
    frontX = frontAxis->x;
    frontZ = frontAxis->z;
    sideX = sideAxis->x;
    frontDot = MUL_FIXED12_ROUNDED(dirX, frontX) + MUL_FIXED12_ROUNDED(dirZ, frontZ);
    sideZ = sideAxis->z;
    isFront = FALSE;
    sideDot = MUL_FIXED12_ROUNDED(dirX, sideX) + MUL_FIXED12_ROUNDED(dirZ, sideZ);
    if (frontDot > 0) {
        isFront = TRUE;
    } else {
        frontDot = -frontDot;
    }
    if (sideDot > 0) {
        isSide = TRUE;
    } else {
        sideDot = -sideDot;
        isSide = FALSE;
    }
    if (frontDot > sideDot) {
        if (isFront) {
            isOtherSide = isSide == 0;
            return (s8) isOtherSide;
        }
        return isSide ? 2 : 3;
    }
    if (isFront) {
        return isSide ? 4 : 6;
    }
    return isSide ? 5 : 7;
}

s32 MeasureSquaredFloorDistance(Vec3 *first, Vec3 *second) {
    s32 gapX;
    s32 gapZ;

    gapX = first->x - second->x;
    gapZ = first->z - second->z;
    return MUL_FIXED12_ROUNDED(gapX, gapX) + MUL_FIXED12_ROUNDED(gapZ, gapZ);
}

void ResetDogEmitterSlots(void *owner) {
    struct DogObject *dog;
    s16 i;

    dog = owner;
    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        dog->mEmitters[i] = NULL;
        dog->mEmitterResourceIds[i] = -1;
        dog->mEmitterAnchors[i] = DOG_EMITTER_ANCHOR_NONE;
        dog->mEmitterAxisModes[i] = -1;
        dog->mEmitterSizeModes[i] = -1;
        dog->mEmitterKillsParticles[i] = TRUE;
        dog->mEmitterSizes[i] = 0;
        dog->mEmitterAxisOffsets[i].x = 0;
        dog->mEmitterAxisOffsets[i].y = 0;
        dog->mEmitterAxisOffsets[i].z = 0;
        dog->mEmitterOffsets[i].x = 0;
        dog->mEmitterOffsets[i].y = 0;
        dog->mEmitterOffsets[i].z = 0;
    }
}

static inline void SetEmitterPos(struct ParticleEmitter *emitter, Vec3 *base) {
    emitter->mPosition.x = base->x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = base->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = base->z + emitter->mResource->mHeader->mPositionOffset.z;
}

void UpdateDogEmitters(struct DogObject *dog) {
    s16 i;
    struct ParticleEmitter *emitter;
    s32 tanHalfFov;
    s32 halfHeight;
    s32 unitScale;
    s32 forward;
    Vec3 cameraRight;
    Vec3 cameraUp;
    Vec3 cameraBack;
    Vec3 worldPos;
    Vec3 axisDir;
    Vec3s16 shortDir;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        emitter = dog->mEmitters[i];
        if (emitter != NULL) {
            switch (dog->mEmitterAnchors[i]) {
                case DOG_EMITTER_ANCHOR_WORLD:
                    SetEmitterPos(emitter, &dog->mEmitterOffsets[i]);
                    break;
                case DOG_EMITTER_ANCHOR_SCREEN:
                    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
                    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
                    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
                    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
                    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
                    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
                    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                    tanHalfFov = FX_Div(GetFieldCamera()->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos);
                    forward = -dog->mEmitterOffsets[i].z;
                    halfHeight = MUL_FIXED12_ROUNDED(forward, tanHalfFov);
                    unitScale = MUL_FIXED12_ROUNDED(halfHeight, 0x2b);
                    worldPos = gFieldControl->mCamera->mCamera.mPos;
                    AddScaledVec3(FROM_FIXED12(unitScale * dog->mEmitterOffsets[i].x), &cameraRight, &worldPos,
                                  &worldPos);
                    AddScaledVec3(FROM_FIXED12(unitScale * dog->mEmitterOffsets[i].y), &cameraUp, &worldPos, &worldPos);
                    AddScaledVec3(dog->mEmitterOffsets[i].z, &cameraBack, &worldPos, &worldPos);
                    emitter = dog->mEmitters[i];
                    emitter->mPosition.x = worldPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                    emitter->mPosition.y = worldPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                    emitter->mPosition.z = worldPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                    break;
                case 2:
                    SetEmitterPos(emitter, &dog->mWaistPos);
                    break;
                case DOG_EMITTER_ANCHOR_MOUTH:
                    SetEmitterPos(emitter, &dog->mMouthPos);
                    break;
                case 4:
                    SetEmitterPos(emitter, &dog->mWaistTailOffsetPos[1]);
                    break;
                case DOG_EMITTER_ANCHOR_CYLINDER:
                    SPLUtil_SetCylinderEmitterDir(emitter, &dog->mChestPos, &dog->mWaistTailOffsetPos[1]);
                    dog->mEmitters[i]->mRadius = (s16) GetDogScale(dog);
                    break;
            }
            if (dog->mEmitterAxisModes[i] == 1) {
                forward = dog->mEmitterAxisOffsets[i].x;
                axisDir.x = MUL_FIXED12_ROUNDED(dog->mFrontAxis.x, forward);
                axisDir.y = MUL_FIXED12_ROUNDED(dog->mFrontAxis.y, forward);
                axisDir.z = MUL_FIXED12_ROUNDED(dog->mFrontAxis.z, forward);
                AddScaledVec3(dog->mEmitterAxisOffsets[i].y, &dog->mUpAxis, &axisDir, &axisDir);
                AddScaledVec3(dog->mEmitterAxisOffsets[i].z, &dog->mSideAxis, &axisDir, &axisDir);
                shortDir.x = axisDir.x;
                shortDir.y = axisDir.y;
                shortDir.z = axisDir.z;
                emitter = dog->mEmitters[i];
                emitter->mDirection = shortDir;
            }
            switch (dog->mEmitterSizeModes[i]) {
                case 1:
                    dog->mEmitters[i]->mSizeScale = dog->mEmitterSizes[i];
                    break;
                case 2:
                    dog->mEmitters[i]->mSizeScale = (s16) GetDogScale(dog);
                    break;
            }
        }
    }
}

Vec3 gEmitterLeftOffset = {-4096, -1229, 0x1000};
void (*gDogEmitter16Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter16, SetupDog1Emitter16,
                                                               SetupDog2Emitter16};
void (*gEmitter50Point1Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter50Point1, SetupDog1Emitter50Point1,
                                                                  SetupDog2Emitter50Point1};
void (*gEmitter109Point2Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter109Point2, SetupDog1Emitter109Point2,
                                                                   SetupDog2Emitter109Point2};
void (*gEmitter50Point0Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter50Point0, SetupDog1Emitter50Point0,
                                                                  SetupDog2Emitter50Point0};
Vec3 gEmitterRightOffset = {0x1000, -1229, 0x1000};
void (*gEmitter109Point1Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter109Point1, SetupDog1Emitter109Point1,
                                                                   SetupDog2Emitter109Point1};
void (*gEmitter108Point1Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter108Point1, SetupDog1Emitter108Point1,
                                                                   SetupDog2Emitter108Point1};
void (*gDogFloorEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupDog0FloorEmitter, SetupDog1FloorEmitter,
                                                                  SetupDog2FloorEmitter};
void (*gEmitter108Point0Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter108Point0, SetupDog1Emitter108Point0,
                                                                   SetupDog2Emitter108Point0};
void (*gAboveDogEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupEmitterAboveDog0, SetupEmitterAboveDog1,
                                                                  SetupEmitterAboveDog2};
void (*gRightOfDogEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupEmitterRightOfDog0, SetupEmitterRightOfDog1,
                                                                    SetupEmitterRightOfDog2};
Vec3 gEmitterAboveOffset = {0, 0x1000, 0x1000};
void (*gLeftOfDogEmitterCallbacks[3])(struct ParticleEmitter *) = {SetupEmitterLeftOfDog0, SetupEmitterLeftOfDog1,
                                                                   SetupEmitterLeftOfDog2};
void (*gEmitter109Point0Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter109Point0, SetupDog1Emitter109Point0,
                                                                   SetupDog2Emitter109Point0};
void (*gDogEmitter15Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter15, SetupDog1Emitter15,
                                                               SetupDog2Emitter15};
void (*gEmitter108Point2Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter108Point2, SetupDog1Emitter108Point2,
                                                                   SetupDog2Emitter108Point2};
void (*gDogEmitter51Callbacks[3])(struct ParticleEmitter *) = {SetupDog0Emitter51, SetupDog1Emitter51,
                                                               SetupDog2Emitter51};
struct ActionTrick gTrick69Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1190, 1190}};
struct ActionTrick gTrick64Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 939, 939}};
struct ActionTrick gNoTrickVariants[2] = {{0, 1, 0, 0, 0, -1, -1}, {0, 1, 0, 0, 0, -1, -1}};
struct ActionTrick gTrick28Variants[2] = {{0x8, 5, 3, 1, 0, -1, -1}, {0x8, 5, 3, 1, 0, 456, 457}};
struct ActionTrick gTrick41Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 923, 923}};
struct ActionTrick gTrick76Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 599, 599}};
struct ActionTrick gTrick73Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1143, 1143}};
struct ActionTrick gTrick20Variants[2] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 433, 433}};
struct ActionTrick gTrick70Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1208, 1208}};
struct ActionTrick gTrick75Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 15, 15}};
struct ActionTrick gTrick22Variants[2] = {{0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 435, 435}};
struct ActionTrick gTrick68Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1189, 1189}};
struct ActionTrick gTrick54Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 632}};
struct ActionTrick gTrick40Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 912, 912}};
struct ActionTrick gTrick27Variants[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 455, 455}};
struct ActionTrick gTrick61Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 622}};
struct ActionTrick gTrick26Variants[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 326, 326}};
struct ActionTrick gTrick67Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1163}};
struct ActionTrick gTrick53Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 5, 3, 0, 0, 155, 155}};
struct ActionTrick gTrick65Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1164}};
struct ActionTrick gTrick56Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 649}};
struct ActionTrick gTrick59Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 717}};
struct ActionTrick gTrick55Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 642}};
struct ActionTrick gTrick62Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 623}};
struct ActionTrick gTrick57Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 655}};
struct ActionTrick gTrick30Variants[2] = {{0x40, 5, 3, 1, 2, -1, -1}, {0x40, 5, 3, 1, 2, 461, 461}};
struct ActionTrick gTrick60Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 765}};
struct ActionTrick gTrick58Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 661}};
struct ActionTrick gTrick21Variants[2] = {{0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 434, 434}};
struct ActionTrick gTrick34Variants[2] = {{0x40, 5, 3, 1, 3, -1, -1}, {0x40, 5, 3, 1, 3, 468, 468}};
struct ActionTrick gTrick39Variants[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1035, 1035}};
struct ActionTrick gTrick19Variants[2] = {{0, 2, 3, 1, 5, -1, -1}, {0, 2, 3, 1, 5, 441, 441}};
struct ActionTrick gTrick29Variants[3] = {
    {0x20, 5, 3, 1, 1, -1, -1}, {0x20, 5, 3, 1, 1, 459, 459}, {0x20, 5, 3, 1, 1, 460, 460}};
struct ActionTrick gTrick31Variants[3] = {
    {0x10, 5, 3, 1, 0, -1, -1}, {0x10, 5, 3, 1, 7, 462, 462}, {0x10, 5, 3, 1, 8, 463, 463}};
struct ActionTrick gTrick33Variants[3] = {
    {0x40, 5, 3, 1, 0, -1, -1}, {0x40, 5, 3, 1, 7, 466, 466}, {0x40, 5, 3, 1, 8, 467, 467}};
struct ActionTrick gTrick14Variants[3] = {
    {0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 395, 395}, {0, 3, 3, 1, 6, 377, 377}};
struct ActionTrick gTrick37Variants[3] = {
    {0x40, 3, 3, 0, 0, -1, -1}, {0x40, 3, 3, 0, 0, 911, 911}, {0x40, 3, 3, 0, 0, 913, 913}};
struct ActionTrick gTrick38Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1040, 1042}, {0, 4, 3, 0, 0, 1041, 1042}};
struct ActionTrick gTrick3Variants[3] = {
    {0x1, 1, 2, 1, 3, -1, -1}, {0x1, 1, 2, 1, 3, 239, 239}, {0x1, 2, 3, 1, 3, 329, 329}};
struct ActionTrick gTrick43Variants[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 129, 129}, {0x10, 5, 3, 0, 14, 130, 130}};
struct ActionTrick gTrick44Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 103, 117}, {0, 4, 3, 0, 0, 104, 118}};
struct ActionTrick gTrick45Variants[3] = {
    {0, 1, 3, 0, 2, -1, -1}, {0, 4, 3, 0, 2, 107, 119}, {0, 4, 3, 0, 3, 108, 120}};
struct ActionTrick gTrick9Variants[3] = {
    {0x8, 4, 2, 1, 1, -1, -1}, {0x8, 4, 2, 1, 1, 237, 237}, {0x8, 4, 2, 1, 2, 238, 238}};
struct ActionTrick gTrick46Variants[3] = {
    {0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 111, 121}, {0, 4, 3, 0, 6, 112, 122}};
struct ActionTrick gTrick13Variants[3] = {
    {0, 3, 3, 1, 5, -1, -1}, {0, 3, 3, 1, 5, 403, 403}, {0, 3, 3, 1, 5, 385, 385}};
struct ActionTrick gTrick42Variants[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 115, 125}, {0x10, 5, 3, 0, 14, 116, 126}};
struct ActionTrick gTrick49Variants[3] = {
    {0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 139, 147}, {0, 4, 3, 0, 6, 140, 148}};
struct ActionTrick gTrick18Variants[3] = {
    {0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 427, 427}, {0, 2, 3, 0, 0, 436, 436}};
struct ActionTrick gTrick5Variants[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 5, 241, 241}, {0x10, 2, 3, 1, 5, 331, 331}};
struct ActionTrick gTrick7Variants[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 7, 243, 243}, {0x10, 3, 3, 1, 7, 333, 333}};
struct ActionTrick gTrick50Variants[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 94, 94}, {0, 4, 3, 0, 0, 97, 97}};
struct ActionTrick gTrick51Variants[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 95, 95}, {0, 4, 3, 0, 0, 98, 98}};
struct ActionTrick gTrick74Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 236, 236}, {0, 1, 3, 0, 0, 599, 599}};
struct ActionTrick gTrick52Variants[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 96, 96}, {0, 3, 3, 0, 0, 99, 99}};
struct ActionTrick gTrick24Variants[3] = {
    {0, 2, 3, 1, 3, -1, -1}, {0, 2, 3, 1, 3, 355, 361}, {0, 2, 3, 1, 3, 356, 362}};
struct ActionTrick gTrick25Variants[3] = {
    {0, 3, 3, 1, 4, -1, -1}, {0, 3, 3, 1, 4, 357, 363}, {0, 3, 3, 1, 4, 358, 364}};
struct ActionTrick gTrick6Variants[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 6, 242, 242}, {0x10, 2, 3, 1, 6, 332, 332}};
struct ActionTrick gTrick32Variants[3] = {
    {0x20, 5, 3, 1, 0, -1, -1}, {0x20, 5, 3, 1, 7, 464, 464}, {0x20, 5, 3, 1, 8, 465, 465}};
struct ActionTrick gTrick36Variants[3] = {
    {0, 3, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 915, 915}, {0, 4, 3, 0, 0, 910, 910}};
struct ActionTrick gTrick47Variants[3] = {
    {0, 1, 3, 0, 13, -1, -1}, {0, 4, 3, 0, 13, 123, 123}, {0, 4, 3, 0, 14, 124, 124}};
struct ActionTrick gTrick8Variants[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 8, 244, 244}, {0x10, 3, 3, 1, 8, 334, 334}};
struct ActionTrick gTrick63Variants[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 952, 952}, {0, 1, 3, 0, 0, 953, 953}};
struct ActionTrick gTrick23Variants[3] = {
    {0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 353, 359}, {0, 5, 3, 1, 1, 354, 360}};
struct ActionTrick gTrick4Variants[3] = {
    {0x4, 2, 2, 1, 4, -1, -1}, {0x4, 2, 2, 1, 4, 240, 240}, {0x4, 2, 3, 1, 4, 330, 330}};
struct ActionTrick gTrick17Variants[3] = {
    {0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 390, 390}, {0, 5, 3, 1, 1, 399, 399}};
struct ActionTrick gTuneTrickVariants[4] = {
    {0, 1, 3, 1, 3, -1, -1}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}};
struct ActionTrick gTrick66Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1158}, {0, 1, 3, 0, 0, 1164, 1159}, {0, 1, 3, 0, 0, 1164, 1160}};
struct ActionTrick gTrick1Variants[4] = {
    {0, 1, 4, 0, 0, -1, -1}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}};
struct ActionTrick gTrick71Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1147}, {0, 1, 3, 0, 0, 1224, 1147}, {0, 1, 3, 0, 0, 1225, 1147}};
struct ActionTrick gTrick72Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1226}, {0, 1, 3, 0, 0, 1224, 1226}, {0, 1, 3, 0, 0, 1225, 1226}};
struct ActionTrick gTrick77Variants[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1144, 1144}, {0, 1, 3, 0, 0, 1145, 1145}, {0, 1, 3, 0, 0, 1150, 1150}};
struct ActionTrick gTrick15Variants[4] = {
    {0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 396, 396}, {0, 4, 3, 1, 7, 405, 405}, {0, 4, 3, 1, 7, 378, 378}};
struct ActionTrick gTrick16Variants[4] = {
    {0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 397, 397}, {0, 4, 3, 1, 8, 406, 406}, {0, 4, 3, 1, 8, 379, 379}};
struct ActionTrick gTrick48Variants[5] = {{0, 1, 3, 0, 0, -1, -1},
                                          {0, 4, 3, 0, 2, 131, 143},
                                          {0, 4, 3, 0, 3, 132, 144},
                                          {0, 4, 3, 0, 2, 133, 145},
                                          {0, 4, 3, 0, 3, 134, 146}};
struct ActionTrick gTrick78Variants[5] = {{0, 1, 3, 0, 0, -1, -1},
                                          {0, 3, 3, 0, 0, 1081, 599},
                                          {0, 3, 3, 0, 0, 1081, 599},
                                          {0, 3, 3, 0, 0, 1081, 599},
                                          {0, 3, 3, 0, 0, 1081, 599}};
struct ActionTrick gTrick10Variants[5] = {{0x2, 2, 3, 1, 0, -1, -1},
                                          {0x2, 2, 3, 1, 0, 389, 389},
                                          {0x2, 2, 3, 1, 0, 398, 398},
                                          {0x2, 2, 3, 1, 0, 371, 371},
                                          {0x2, 2, 3, 1, 0, 380, 380}};
struct ActionTrick gTrick12Variants[5] = {{0, 3, 3, 1, 4, -1, -1},
                                          {0, 3, 3, 1, 4, 393, 393},
                                          {0, 3, 3, 1, 4, 402, 402},
                                          {0, 3, 3, 1, 4, 375, 375},
                                          {0, 3, 3, 1, 4, 384, 384}};
struct ActionTrick gTrick11Variants[7] = {
    {0x2, 2, 3, 1, 0, -1, -1},   {0x2, 2, 3, 1, 3, 392, 392}, {0x2, 2, 3, 1, 3, 401, 401}, {0x2, 3, 3, 1, 3, 407, 407},
    {0x2, 3, 3, 1, 3, 408, 408}, {0x2, 2, 3, 1, 3, 374, 374}, {0x2, 2, 3, 1, 3, 383, 383}};
struct ActionTrick gTrick35Variants[9] = {
    {0x20, 3, 3, 0, 0, -1, -1},   {0x20, 2, 3, 0, 0, 924, 932}, {0x20, 2, 3, 0, 0, 925, 932},
    {0x20, 3, 3, 0, 0, 926, 933}, {0x20, 3, 3, 0, 0, 927, 933}, {0x20, 4, 3, 0, 0, 928, 934},
    {0x20, 4, 3, 0, 0, 929, 934}, {0x20, 5, 3, 0, 0, 930, 935}, {0x20, 5, 3, 0, 0, 931, 935}};
struct ActionTrick gTrick2Variants[10] = {
    {0, 1, 4, 1, 0, -1, -1},   {0, 1, 4, 1, 0, 445, 445}, {0, 1, 4, 1, 1, 446, 446}, {0, 1, 4, 1, 2, 447, 447},
    {0, 1, 4, 1, 3, 448, 448}, {0, 1, 4, 1, 4, 449, 449}, {0, 1, 4, 1, 5, 450, 450}, {0, 1, 4, 1, 6, 451, 451},
    {0, 1, 4, 1, 7, 452, 452}, {0, 1, 4, 1, 8, 453, 453}};
struct ActionTrickTable gDogTrickVariantTables = {
    {gNoTrickVariants, gTrick1Variants,  gTrick2Variants,  gTrick3Variants,  gTrick4Variants,  gTrick5Variants,
     gTrick6Variants,  gTrick7Variants,  gTrick8Variants,  gTrick9Variants,  gTrick10Variants, gTrick11Variants,
     gTrick12Variants, gTrick13Variants, gTrick14Variants, gTrick15Variants, gTrick16Variants, gTrick17Variants,
     gTrick18Variants, gTrick19Variants, gTrick20Variants, gTrick21Variants, gTrick22Variants, gTrick23Variants,
     gTrick24Variants, gTrick25Variants, gTrick26Variants, gTrick27Variants, gTrick28Variants, gTrick29Variants,
     gTrick30Variants, gTrick31Variants, gTrick32Variants, gTrick33Variants, gTrick34Variants, gTrick35Variants,
     gTrick36Variants, gTrick37Variants, gTrick38Variants, gTrick39Variants, gTrick40Variants, gTrick41Variants,
     gTrick42Variants, gTrick43Variants, gTrick44Variants, gTrick45Variants, gTrick46Variants, gTrick47Variants,
     gTrick48Variants, gTrick49Variants, gTrick50Variants, gTrick51Variants, gTrick52Variants, gTrick53Variants,
     gTrick54Variants, gTrick55Variants, gTrick56Variants, gTrick57Variants, gTrick58Variants, gTrick59Variants,
     gTrick60Variants, gTrick61Variants, gTrick62Variants, gTrick63Variants, gTrick64Variants, gTrick65Variants,
     gTrick66Variants, gTrick67Variants, gTrick68Variants, gTrick69Variants, gTrick70Variants, gTrick71Variants,
     gTrick72Variants, gTrick73Variants, gTrick74Variants, gTrick75Variants, gTrick76Variants, gTrick77Variants,
     gTrick78Variants},
    gTuneTrickVariants};

s32 FindDogEmitterSlot(struct DogObject *dog, s32 resourceId, s32 anchor) {
    s16 i;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        if (dog->mEmitters[i] != NULL && resourceId == dog->mEmitterResourceIds[i] &&
            anchor == dog->mEmitterAnchors[i]) {
            return i;
        }
    }
    return -1;
}

static inline s32 FindFreeEmitterSlot(struct DogObject *dog) {
    s16 i;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        if (dog->mEmitters[i] == NULL) {
            return i;
        }
    }
    return -1;
}

s32 CreateDogEmitter(void *owner, s32 resourceId, s32 sizeMode, s32 axisMode, s32 anchor, s16 size, Vec3 *axisOffset,
                     Vec3 *offset, s32 killParticles) {
    struct DogObject *dog;
    void *emitter;
    s32 i;
    s32 dogSize;

    dog = owner;
    i = FindFreeEmitterSlot(dog);
    if (i == -1) {
        return -1;
    }
    emitter = SPLManager_CreateEmitter(gEffects != NULL ? gEffects->mManager : NULL, resourceId, &dog->mPos);
    dog->mEmitters[i] = emitter;
    dog->mEmitterResourceIds[i] = resourceId;
    dog->mEmitterSizeModes[i] = sizeMode;
    dog->mEmitterAxisModes[i] = axisMode;
    dog->mEmitterAnchors[i] = anchor;
    dog->mEmitterKillsParticles[i] = killParticles;
    dog->mEmitterSizes[i] = size;
    if (axisOffset != NULL) {
        dog->mEmitterAxisOffsets[i] = *axisOffset;
    } else {
        dog->mEmitterAxisOffsets[i].x = 0;
        dog->mEmitterAxisOffsets[i].y = 0;
        dog->mEmitterAxisOffsets[i].z = 0;
    }
    if (offset != NULL) {
        if (anchor <= 1) {
            dog->mEmitterOffsets[i] = *offset;
        } else {
            dogSize = GetDogScale(owner);
            dog->mEmitterOffsets[i].x = MUL_FIXED12_ROUNDED_S64(offset->x, dogSize);
            dog->mEmitterOffsets[i].y = MUL_FIXED12_ROUNDED_S64(offset->y, dogSize);
            dog->mEmitterOffsets[i].z = MUL_FIXED12_ROUNDED_S64(offset->z, dogSize);
        }
    } else {
        dog->mEmitterOffsets[i].x = 0;
        dog->mEmitterOffsets[i].y = 0;
        dog->mEmitterOffsets[i].z = 0;
    }
    return i;
}

s32 CreateDogSizedEmitter(void *owner, s32 resourceId, s32 anchor, void *offset, s32 killParticles) {
    return CreateDogEmitter(owner, resourceId, 2, 0, anchor, 0, NULL, offset, killParticles);
}

void DeleteDogEmitter(void *owner, s32 slot) {
    struct DogObject *dog;
    ParticleInstance *particle;
    struct ParticleEmitter *emitter;

    dog = owner;
    emitter = dog->mEmitters[slot];
    if (emitter == NULL) {
        return;
    }
    if (dog->mEmitterKillsParticles[slot]) {
        for (particle = emitter->mParticles.mFront; particle != NULL; particle = particle->mNext) {
            particle->mAge = particle->mLife;
        }
        for (particle = emitter->mChildParticles.mFront; particle != NULL; particle = particle->mNext) {
            particle->mAge = particle->mLife;
        }
    }
    emitter->mEnding = TRUE;
    dog->mEmitters[slot] = NULL;
    dog->mEmitterResourceIds[slot] = -1;
    dog->mEmitterAnchors[slot] = DOG_EMITTER_ANCHOR_NONE;
    dog->mEmitterAxisModes[slot] = -1;
    dog->mEmitterSizeModes[slot] = -1;
    dog->mEmitterKillsParticles[slot] = TRUE;
    dog->mEmitterSizes[slot] = 0;
    dog->mEmitterOffsets[slot].x = 0;
    dog->mEmitterOffsets[slot].y = 0;
    dog->mEmitterOffsets[slot].z = 0;
    dog->mEmitterAxisOffsets[slot].x = 0;
    dog->mEmitterAxisOffsets[slot].y = 0;
    dog->mEmitterAxisOffsets[slot].z = 0;
}

static inline s32 FindDogEmitterSlot_inline(struct DogObject *dog, s32 resourceId, s32 anchor) {
    s16 i;

    for (i = 0; i < DOG_EMITTER_SLOT_COUNT; i++) {
        if (dog->mEmitters[i] != NULL && resourceId == dog->mEmitterResourceIds[i] &&
            anchor == dog->mEmitterAnchors[i]) {
            return i;
        }
    }
    return -1;
}

void DeleteDogEmitterByResource(void *dog, s32 resourceId, s32 anchor) {
    s32 i;

    i = FindDogEmitterSlot_inline(dog, resourceId, anchor);
    if (i == -1) {
        return;
    }
    DeleteDogEmitter(dog, i);
}

void DeleteAllDogEmitters(struct DogObject *dog) {
    s16 slot;

    for (slot = 0; slot < DOG_EMITTER_SLOT_COUNT; slot++) {
        DeleteDogEmitter(dog, slot);
    }
}

void SetupEmitterAtViewOffset(struct DogObject *dog, struct ParticleEmitter *emitter, Vec3 *basePos, Vec3 *viewOffset) {
    s32 offsetX;
    s32 rightX;
    s32 rightY;
    s32 rightZ;
    Vec3 *rightSum;
    Vec3 *upSum;
    Vec3 *backSum;
    Vec3 worldOffset;
    Vec3 cameraUp;
    Vec3 cameraBack;

    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    offsetX = viewOffset->x;
    rightX = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    worldOffset.x = MUL_FIXED12_ROUNDED_S64(rightX, offsetX);
    worldOffset.y = MUL_FIXED12_ROUNDED_S64(rightY, offsetX);
    worldOffset.z = MUL_FIXED12_ROUNDED_S64(rightZ, offsetX);
    rightSum = &worldOffset;
    AddScaledVec3(viewOffset->y, &cameraUp, rightSum, rightSum);
    upSum = &worldOffset;
    AddScaledVec3(viewOffset->z, &cameraBack, upSum, upSum);
    backSum = &worldOffset;
    AddScaledVec3(GetDogScale(dog), backSum, basePos, backSum);
    if (emitter == NULL) {
        return;
    }
    emitter->mPosition.x = worldOffset.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = worldOffset.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = worldOffset.z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

static inline void SetupDogSizedEmitter50(struct ParticleEmitter *emitter, Vec3 *point, struct DogObject *dog) {
    if (emitter == NULL) {
        return;
    }
    emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

void SetupDog0Emitter15(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadPos;
    SetupDogSizedEmitter50(emitter, point, dog);
}

void SetupDog1Emitter15(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadTopPos;
    SetupDogSizedEmitter50(emitter, point, dog);
}

void SetupDog2Emitter15(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadPos;
    SetupDogSizedEmitter50(emitter, point, dog);
}

void SetupDog0Emitter50Point0(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    point = &dog->mFootPos[0];
    SetupDogSizedEmitter50(emitter, point, dog);
}

void SetupDog1Emitter50Point0(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    point = &dog->mFootPos[0];
    SetupDogSizedEmitter50(emitter, point, dog);
}

void SetupDog2Emitter50Point0(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    point = &dog->mFootPos[0];
    SetupDogSizedEmitter50(emitter, point, dog);
}

static inline void PlaceDogEmitter50Point_inline(struct ParticleEmitter *emitter, struct DogObject *dog,
                                                 s32 pointIndex) {
    Vec3 *points = dog->mFootPos;

    SetupDogSizedEmitter50(emitter, &points[pointIndex], dog);
}

void SetupDog0Emitter50Point1(struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    PlaceDogEmitter50Point_inline(emitter, dog, 1);
}

void SetupDog1Emitter50Point1(struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    PlaceDogEmitter50Point_inline(emitter, dog, 1);
}

void SetupDog2Emitter50Point1(struct ParticleEmitter *emitter) {
    struct DogObject *dog;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    PlaceDogEmitter50Point_inline(emitter, dog, 1);
}

void SetupDogEmitterAbove(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *viewOffset;
    Vec3 offsetRecord;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    viewOffset = &offsetRecord;
    *viewOffset = gEmitterAboveOffset;
    SetupEmitterAtViewOffset(dog, emitter, &dog->mHeadPos, viewOffset);
}

void SetupEmitterAboveDog0(struct ParticleEmitter *emitter) {
    SetupDogEmitterAbove(0, emitter);
}

void SetupEmitterAboveDog1(struct ParticleEmitter *emitter) {
    SetupDogEmitterAbove(1, emitter);
}

void SetupEmitterAboveDog2(struct ParticleEmitter *emitter) {
    SetupDogEmitterAbove(2, emitter);
}

void SetupDogEmitterOnLeft(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *viewOffset;
    Vec3 offsetRecord;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    viewOffset = &offsetRecord;
    *viewOffset = gEmitterLeftOffset;
    SetupEmitterAtViewOffset(dog, emitter, &dog->mHeadPos, viewOffset);
}

void SetupEmitterLeftOfDog0(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnLeft(0, emitter);
}

void SetupEmitterLeftOfDog1(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnLeft(1, emitter);
}

void SetupEmitterLeftOfDog2(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnLeft(2, emitter);
}

void SetupDogEmitterOnRight(s32 dogIndex, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *viewOffset;
    Vec3 offsetRecord;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    viewOffset = &offsetRecord;
    *viewOffset = gEmitterRightOffset;
    SetupEmitterAtViewOffset(dog, emitter, &dog->mHeadPos, viewOffset);
}

void SetupEmitterRightOfDog0(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnRight(0, emitter);
}

void SetupEmitterRightOfDog1(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnRight(1, emitter);
}

void SetupEmitterRightOfDog2(struct ParticleEmitter *emitter) {
    SetupDogEmitterOnRight(2, emitter);
}

void SetupDog0Emitter16(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;
    s32 dogSize;
    s32 dogSizeAgain;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadTopPos;
    if (emitter != NULL) {
        emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
        emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
        emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
        emitter->mSizeScale = (s16) GetDogScale(dog);
    }
    if (emitter != NULL) {
        dogSize = GetDogScale(dog);
        emitter->mRadius = MUL_FIXED12_ROUNDED(dogSize, 0x1000);
    }
    if (emitter == NULL) {
        return;
    }
    dogSizeAgain = GetDogScale(dog);
    emitter->mDirectionSpeed = (s16) MUL_FIXED12_ROUNDED(dogSizeAgain, 0x7b);
}

void SetupDog1Emitter16(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;
    s32 dogSize;
    s32 dogSizeAgain;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadTopPos;
    if (emitter != NULL) {
        emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
        emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
        emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
        emitter->mSizeScale = (s16) GetDogScale(dog);
    }
    if (emitter != NULL) {
        dogSize = GetDogScale(dog);
        emitter->mRadius = MUL_FIXED12_ROUNDED(dogSize, 0x1000);
    }
    if (emitter == NULL) {
        return;
    }
    dogSizeAgain = GetDogScale(dog);
    emitter->mDirectionSpeed = (s16) MUL_FIXED12_ROUNDED(dogSizeAgain, 0x7b);
}

void SetupDog2Emitter16(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;
    s32 dogSize;
    s32 dogSizeAgain;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    point = &dog->mHeadTopPos;
    if (emitter != NULL) {
        emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
        emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
        emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
        emitter->mSizeScale = (s16) GetDogScale(dog);
    }
    if (emitter != NULL) {
        dogSize = GetDogScale(dog);
        emitter->mRadius = MUL_FIXED12_ROUNDED(dogSize, 0x1000);
    }
    if (emitter == NULL) {
        return;
    }
    dogSizeAgain = GetDogScale(dog);
    emitter->mDirectionSpeed = (s16) MUL_FIXED12_ROUNDED(dogSizeAgain, 0x7b);
}

void SetupDogEmitter108(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    s32 dogSize;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    switch (pointKind) {
        case 0:
            if (emitter != NULL) {
                emitter->mPosition.x = dog->mHeadPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                emitter->mPosition.y = dog->mHeadPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                emitter->mPosition.z = dog->mHeadPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                emitter->mSizeScale = (s16) GetDogScale(dog);
            }
            break;
        case 1:
            if (emitter != NULL) {
                emitter->mPosition.x = dog->mChestPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                emitter->mPosition.y = dog->mChestPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                emitter->mPosition.z = dog->mChestPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                emitter->mSizeScale = (s16) GetDogScale(dog);
            }
            break;
        case 2:
            if (emitter != NULL) {
                emitter->mPosition.x = dog->mWaistTailOffsetPos[0].x + emitter->mResource->mHeader->mPositionOffset.x;
                emitter->mPosition.y = dog->mWaistTailOffsetPos[0].y + emitter->mResource->mHeader->mPositionOffset.y;
                emitter->mPosition.z = dog->mWaistTailOffsetPos[0].z + emitter->mResource->mHeader->mPositionOffset.z;
                emitter->mSizeScale = (s16) GetDogScale(dog);
            }
            break;
    }
    if (emitter == NULL) {
        return;
    }
    dogSize = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(dogSize, 0x11ec);
}

void SetupDog0Emitter108Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(0, 0, emitter);
}

void SetupDog1Emitter108Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(1, 0, emitter);
}

void SetupDog2Emitter108Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(2, 0, emitter);
}

void SetupDog0Emitter108Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(0, 1, emitter);
}

void SetupDog1Emitter108Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(1, 1, emitter);
}

void SetupDog2Emitter108Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(2, 1, emitter);
}

void SetupDog0Emitter108Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(0, 2, emitter);
}

void SetupDog1Emitter108Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(1, 2, emitter);
}

void SetupDog2Emitter108Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter108(2, 2, emitter);
}

void SetupDogEmitter109(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    s32 dogSize;
    s32 dogSizeAgain;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    switch (pointKind) {
        case 0:
            if (emitter != NULL) {
                emitter->mPosition.x = dog->mHeadPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                emitter->mPosition.y = dog->mHeadPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                emitter->mPosition.z = dog->mHeadPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                emitter->mSizeScale = (s16) GetDogScale(dog);
            }
            break;
        case 1:
            if (emitter != NULL) {
                emitter->mPosition.x = dog->mChestPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                emitter->mPosition.y = dog->mChestPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                emitter->mPosition.z = dog->mChestPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                emitter->mSizeScale = (s16) GetDogScale(dog);
            }
            break;
        case 2:
            if (emitter != NULL) {
                emitter->mPosition.x = dog->mWaistTailOffsetPos[0].x + emitter->mResource->mHeader->mPositionOffset.x;
                emitter->mPosition.y = dog->mWaistTailOffsetPos[0].y + emitter->mResource->mHeader->mPositionOffset.y;
                emitter->mPosition.z = dog->mWaistTailOffsetPos[0].z + emitter->mResource->mHeader->mPositionOffset.z;
                emitter->mSizeScale = (s16) GetDogScale(dog);
            }
            break;
    }
    if (emitter != NULL) {
        dogSize = GetDogScale(dog);
        emitter->mRadius = MUL_FIXED12_ROUNDED(dogSize, 0x1000);
    }
    if (emitter == NULL) {
        return;
    }
    dogSizeAgain = GetDogScale(dog);
    emitter->mAxisSpeed = (s16) MUL_FIXED12_ROUNDED(dogSizeAgain, 0x46);
}

void SetupDog0Emitter109Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(0, 0, emitter);
}

void SetupDog1Emitter109Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(1, 0, emitter);
}

void SetupDog2Emitter109Point0(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(2, 0, emitter);
}

void SetupDog0Emitter109Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(0, 1, emitter);
}

void SetupDog1Emitter109Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(1, 1, emitter);
}

void SetupDog2Emitter109Point1(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(2, 1, emitter);
}

void SetupDog0Emitter109Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(0, 2, emitter);
}

void SetupDog1Emitter109Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(1, 2, emitter);
}

void SetupDog2Emitter109Point2(struct ParticleEmitter *emitter) {
    SetupDogEmitter109(2, 2, emitter);
}

void SetupDog0FloorEmitter(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 floorPos;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    floorPos = dog->mMouthPos;
    floorPos.y = 0;
    emitter->mPosition.x = floorPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = floorPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = floorPos.z + emitter->mResource->mHeader->mPositionOffset.z;
}

void SetupDog1FloorEmitter(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 floorPos;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    floorPos = dog->mMouthPos;
    floorPos.y = 0;
    emitter->mPosition.x = floorPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = floorPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = floorPos.z + emitter->mResource->mHeader->mPositionOffset.z;
}

void SetupDog2FloorEmitter(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 floorPos;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    if (emitter == NULL) {
        return;
    }
    floorPos = dog->mMouthPos;
    floorPos.y = 0;
    emitter->mPosition.x = floorPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = floorPos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = floorPos.z + emitter->mResource->mHeader->mPositionOffset.z;
}

void SetupDog0Emitter51(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(0);
    if (dog == NULL) {
        return;
    }
    point = &dog->mWaistPos;
    if (emitter == NULL) {
        return;
    }
    emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

void SetupDog1Emitter51(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(1);
    if (dog == NULL) {
        return;
    }
    point = &dog->mWaistPos;
    if (emitter == NULL) {
        return;
    }
    emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

void SetupDog2Emitter51(struct ParticleEmitter *emitter) {
    struct DogObject *dog;
    Vec3 *point;

    dog = GetDogObject(2);
    if (dog == NULL) {
        return;
    }
    point = &dog->mWaistPos;
    if (emitter == NULL) {
        return;
    }
    emitter->mPosition.x = point->x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = (s16) GetDogScale(dog);
}
