#include "Dog/State/dog_state_partner_tug.h"
#include "Dog/State/dog_state_piano_queue.h"
#include "Dog/State/dog_state_at_item.h"
#include "Dog/State/dog_state_rope_item.h"
#include "System/vector_matrix_math.h"
#include "vector_add_subtract_dot.h"
#include "Dog/State/dog_state_spot_bring.h"
#include "Dog/State/dog_state_idle_anims.h"

static inline void UpdateDogItemWaitDownState_inline(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_DOWN, TRUE)) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogCallPartner(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    s32 animId;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        animId = dog->mNextAnimIds[0];
        switch (animId) {
            case DOG_ANIM_CALL_ST:
                SetDogMoveTargetToPos(dog);
                dog->mFaceTargetPos = dog->mLookTargetPos;
                if (IsDogAnimFrameAtMost(dog, 0xd)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                }
                break;
            case DOG_ANIM_CALL_A:
                if (PickRandomBelow_inline(0x14) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x182);
                    SetDogTurnMotion200(dog);
                }
                break;
            case DOG_ANIM_CALL_D:
                SetDogMoveTargetToPos(dog);
                dog->mFaceTargetPos = dog->mLookTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 0x14) && IsDogAnimFrameAtMost(dog, 0x28)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                    SetDogTurnMotion1C0DecayCD0(dog);
                }
                break;
        }
    }
    dog->mStateCounter++;
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
        return;
    }
    if (dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        TryPickDogSwingItemState(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    dog->mItemGripFlags = DOG_GRIP_NONE;
    SetDogState(dog, DOG_STATE_ITEM_WAIT);
}

void UpdateDogSwingItemState(struct DogObject *dog, s32 pose, BOOL canRepick) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    dog->mStateCounter++;
    if (TryStartDogAction(dog, pose, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (canRepick && dog->mStateFrames > 0xc8 && PickRandomBelow_inline(0xc8) == 0) {
        TryPickDogSwingItemAToCState(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    dog->mItemGripFlags = DOG_GRIP_NONE;
    SetDogState(dog, (s16) (dog->mState + 4));
}

void UpdateDogSwingItemA(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 0, TRUE);
}

void UpdateDogSwingItemB(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 4, TRUE);
}

void UpdateDogSwingItemC(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 4, TRUE);
}

void UpdateDogSwingItemD(struct DogObject *dog) {
    UpdateDogSwingItemState(dog, 4, FALSE);
}

void UpdateDogItemWait(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogItemWaitDownB(struct DogObject *dog) {
    UpdateDogItemWaitDownState_inline(dog);
}

void UpdateDogItemWaitDownC(struct DogObject *dog) {
    UpdateDogItemWaitDownState_inline(dog);
}

void UpdateDogItemWaitDownD(struct DogObject *dog) {
    UpdateDogItemWaitDownState_inline(dog);
}

void UpdateDogTugWithPartnerThreaten(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    Vec3 *lookTarget;
    s32 deltaZ;
    s32 deltaX;
    s32 distanceSquared;
    s32 reach;
    s32 distance;
    s32 pull;
    s32 deltaX2;
    s32 deltaZ2;
    s32 eventKind;
    Vec3 delta;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (otherDog != NULL && item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            GetDogMouthPos(otherDog, &dog->mFaceTargetPos);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            lookTarget = &dog->mLookTargetPos;
            *lookTarget = dog->mFaceTargetPos;
            VEC_Subtract(lookTarget, &dog->mMouthPos, &delta);
            deltaZ = delta.z;
            deltaX = delta.x;
            distanceSquared = MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ);
            reach = dog->mEventValue;
            if (distanceSquared > MUL_FIXED12_ROUNDED(reach, reach)) {
                distance = FX_Sqrt(distanceSquared);
                pull = DivideUnlessZero(distance - reach, distance) >> 4;
                deltaX2 = delta.x;
                dog->mVelocity.x += MUL_FIXED12_ROUNDED(deltaX2, pull);
                deltaZ2 = delta.z;
                dog->mVelocity.z += MUL_FIXED12_ROUNDED(deltaZ2, pull);
            }
            UpdateDogRandomAim(dog, &dog->mFaceTargetPos);
        }
    }
    if (otherDog != NULL) {
        if (PickRandomBelow_inline(0x190) == 0) {
            dog->mItemGripFlags = DOG_GRIP_KEEP;
            otherDog->mItemGripFlags = DOG_GRIP_NONE;
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    PlayDogSoundLoop(&dog->mSound, DOG_SOUND_ITEM_HOLD_LOOP);
    TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE);
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (otherDog == NULL) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (item->mStatus.mState == ITEM_STATE_FREE) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    eventKind = dog->mPendingEventKind;
    switch (eventKind) {
        default:
            return;
        case DOG_EVENT_TUG_WON:
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_TUG_LOST:
            PickDogConditionState(dog);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_NONE:
            if (PickRandomBelow_inline(0x69 - gDogKindLevels[2][dog->mCurrentKind] * 0x14) != 0) {
                return;
            }
            if (PickRandomBelow_inline(5) == 0) {
                SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_UP_C);
                return;
            }
            SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_HOP_BACK);
            return;
    }
}

void UpdateDogTugWithPartnerMoveState(struct DogObject *dog) {
    struct ItemObject *item;
    struct DogObject *otherDog;
    s32 bodySize;
    s32 eventKind;

    item = GetDogTargetItem(dog);
    otherDog = GetDogPartnerDog(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            GetDogMouthPos(otherDog, &dog->mFaceTargetPos);
            dog->mLookTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    SetRandomDogSubAnimOrAngle(dog, TRUE);
    if (otherDog != NULL && otherDog->mState == DOG_STATE_TUG_WITH_PARTNER_THREATEN) {
        bodySize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (otherDog == NULL) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (item->mStatus.mState == ITEM_STATE_FREE) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        SetDogPartnerIndex(dog, -1);
        return;
    }
    eventKind = dog->mPendingEventKind;
    switch (eventKind) {
        default:
            return;
        case DOG_EVENT_TUG_WON:
            SetDogState(dog, (s16) (PickDogRandomLevelUpperRows(dog) + 0x3d1));
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_TUG_LOST:
            PickDogConditionState(dog);
            dog->mPendingEventKind = DOG_EVENT_NONE;
            SetDogPartnerIndex(dog, -1);
            return;
        case DOG_EVENT_NONE:
            if (!IsDogAnimAtEnd(dog)) {
                return;
            }
            SetDogState(dog, DOG_STATE_TUG_WITH_PARTNER_THREATEN);
            return;
    }
}

void UpdateDogTugWithPartnerUpC(struct DogObject *dog) {
    UpdateDogTugWithPartnerMoveState(dog);
}

void UpdateDogBellyUpLeftBackAway(struct DogObject *dog) {
    AddDogFrontVelocityBetweenFrames(dog, 5, 0x14, dog->mSpeed);
    if (dog->mStateFrames < 0x64) {
        return;
    }
    if (GetDogTargetItem(dog) != NULL) {
        TryPickDogTargetItemState(dog);
        return;
    }
    PickDogConditionState(dog);
}
