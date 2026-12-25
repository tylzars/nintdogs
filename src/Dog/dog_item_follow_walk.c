#include "Dog/dog_item_follow_walk.h"
#include "System/vector_matrix_math.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "fixed_divide_and_inverse.h"
#include "Item/flying_disc_items.h"
#include "vector_add_subtract_dot.h"
#include "Dog/State/dog_state_idle_anims.h"
#include "Dog/State/dog_state_spot_bring.h"
#include "global_camera_base_transform.h"
#include "Field/field_state_control.h"

s8 gDogLookModesByCondition[8] = {7, 7, 7, 7, 4, 4, 0, 0};

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };

static inline BOOL IsDogItemUnusable_inline(struct ItemObject *item) {
    if (item->mStatus.mState == ITEM_STATE_HIDDEN || item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH) {
        return TRUE;
    }
    if (item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetDogFollowHeightLevel_inline(struct DogObject *dog, Vec3 *point) {
    if (point->y - dog->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x54e2)) {
        return 2;
    }
    if (point->y - dog->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x34da)) {
        return 1;
    }
    return 0;
}

static inline s32 GetDogFollowLengthSquared_inline(Vec3 *vec) {
    return MUL_FIXED12_ROUNDED_S64(vec->x, vec->x) + MUL_FIXED12_ROUNDED_S64(vec->y, vec->y) +
           MUL_FIXED12_ROUNDED_S64(vec->z, vec->z);
}

BOOL UpdateDogFollowItem(struct DogObject *dog, s32 stateBase, s32 heightLevel, s32 walkFlags, BOOL useSubAnim,
                         BOOL canRandomState, BOOL setPointTargets, BOOL pullHard, BOOL checkSide) {
    BOOL isSidePositive;
    BOOL isSideNegative;
    BOOL shouldStop;
    s32 itemHeightLevel;
    struct ItemObject *item;
    s32 value;
    s32 reach;
    s32 moveX;
    s32 moveY;
    s16 i;
    s32 segmentLengths[2];
    Vec3 followPos;
    Vec3 viewForward;
    Vec3 delta;
    Vec3 *points[3];
    Vec3 oldPoints[2];
    Vec3 offset;
    Vec3 sideOffset;

    item = GetDogTargetItem(dog);
    isSidePositive = FALSE;
    isSideNegative = FALSE;
    shouldStop = FALSE;
    if (item != NULL && !IsDogItemUnusable_inline(item)) {
        s32 cameraUpY = NNS_G3dGlb.mCameraMtx.mRows[1].y;

        GetFlatViewDirection(&viewForward);
        if (item->mStatus.mCategory == ITEM_CLASS_STRING_TOY) {
            GetStringToyPlayerEndPos(item, &followPos);
        } else {
            followPos = gFieldControl->mTouchPos;
        }
        AddScaledVec3(GetDogScale(dog) * -3, &viewForward, &followPos, &dog->mMoveTargetPos);
        dog->mLookTargetPos.x = followPos.x;
        dog->mLookTargetPos.y =
            MUL_FIXED12_ROUNDED_S64(dog->mMoveTargetPos.y, 0x3000) + MUL_FIXED12_ROUNDED_S64(cameraUpY, -0x8000);
        dog->mLookTargetPos.z = followPos.z;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, walkFlags);
        if (heightLevel == DOG_ITEM_HEIGHT_HIGH) {
            dog->mVelocity.x = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.x, 0xf80);
            dog->mVelocity.y = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.y, 0xf80);
            dog->mVelocity.z = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.z, 0xf80);
            dog->mEventVector.x = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.x, 0xf80);
            dog->mEventVector.y = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.y, 0xf80);
            dog->mEventVector.z = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.z, 0xf80);
            dog->mEventVector.y += dog->mGravity;
            VEC_Add(&dog->mOrientTarget, &dog->mEventVector, &dog->mOrientTarget);
            {
                s32 pullFactors[2] = {0x800, 0x1000};

                points[0] = &followPos;
                points[1] = &dog->mOrientTarget;
                points[2] = &dog->mPos;
                oldPoints[0] = *points[1];
                oldPoints[1] = *points[2];
                if (dog->mStateValue2 < 0x1000) {
                    dog->mStateValue2 += 0x100;
                    if (dog->mStateValue2 > 0x1000) {
                        dog->mStateValue2 = 0x1000;
                    }
                }
                dog->mStep += MUL_FIXED12_ROUNDED_S64(dog->mStateValue2, (dog->mEventValue - dog->mStep));
                segmentLengths[0] = dog->mStep;
                segmentLengths[1] = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x4cbc);
                for (i = 1; i < 3; i++) {
                    Vec3 *point = points[i];
                    Vec3 *prevPoint = points[i - 1];

                    VEC_Subtract(point, prevPoint, &delta);
                    value = SquareFixed_inline(delta.z) +
                            (MUL_FIXED12_ROUNDED_S64(delta.x, delta.x) + SquareFixed_inline(delta.y));
                    if (value != 0) {
                        value = FX_Div(segmentLengths[i - 1], FX_Sqrt(value));
                        delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, value);
                        delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, value);
                        delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, value);
                        VEC_Add(prevPoint, &delta, point);
                    }
                }
                VEC_Subtract(&dog->mOrientTarget, &oldPoints[0], &delta);
                delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, pullFactors[0]);
                delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, pullFactors[0]);
                delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, pullFactors[0]);
                VEC_Add(&dog->mEventVector, &delta, &dog->mEventVector);
                VEC_Subtract(&dog->mPos, &oldPoints[1], &delta);
                delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, pullFactors[1]);
                delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, pullFactors[1]);
                delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, pullFactors[1]);
                VEC_Add(&dog->mVelocity, &delta, &dog->mVelocity);
                value = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x280a);
                if (GetAbsValue_inline(dog->mVelocity.x) + GetAbsValue_inline(dog->mVelocity.z) > value) {
                    shouldStop = TRUE;
                }
            }
        } else {
            VEC_Subtract(&followPos, &dog->mMouthPos, &offset);
            value = SquareFixed_inline(dog->mEventValue) - MUL_FIXED12_ROUNDED_S64(offset.y, offset.y);
            reach = 0;
            if (value > 0) {
                reach = FX_Sqrt(value);
            }
            value = SquareFixed_inline(offset.x) + SquareFixed_inline(offset.z);
            if (value > SquareFixed_inline(reach)) {
                value = FX_Sqrt(value);
                value = DivideUnlessZero(value - reach, value);
                if (!pullHard) {
                    dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 5));
                    dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 5));
                } else if (dog->mPos.y > 0) {
                    dog->mVelocity.x = MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 2));
                    dog->mVelocity.z = MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 2));
                } else {
                    dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 4));
                    dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 4));
                }
            }
        }
        if (checkSide) {
            VEC_Subtract(&followPos, &dog->mMouthPos, &sideOffset);
            if (GetDogFollowLengthSquared_inline(&sideOffset) > SquareFixed_inline(dog->mEventValue)) {
                if (VEC_DotProduct(&dog->mSideAxis, &sideOffset) > 0) {
                    isSidePositive = TRUE;
                } else {
                    isSideNegative = TRUE;
                }
            }
        }
        if (dog->mOrientMode == DOG_ORIENT_FOLLOW_TARGET) {
            dog->mOrientTarget = followPos;
            dog->mOrientTarget.y *= 2;
        }
        moveX = gFieldControl->mTouchMoveX;
        moveY = gFieldControl->mTouchMoveY;
        if (moveX * moveX + moveY * moveY < 0x32) {
            dog->mStateValue = 0x64;
        } else if (dog->mStateValue > 10) {
            dog->mStateValue -= 10;
        }
        if (setPointTargets) {
            UpdateDogRandomAim(dog, &followPos);
        }
    }
    SetRandomDogSubAnimOrAngle(dog, useSubAnim);
    itemHeightLevel = GetDogFollowHeightLevel_inline(dog, &followPos);
    dog->mStateCounter2++;
    if (!shouldStop) {
        shouldStop = dog->mStateCounter2 > gDogKindLevels[2][dog->mCurrentKind] * 0x12c;
    }
    if (heightLevel == DOG_ITEM_HEIGHT_HIGH && dog->mStateValue != 0x64) {
        PlayDogSoundLoopValue(&dog->mSound, 0x25, 1);
    } else {
        PlayDogSoundLoopValue(&dog->mSound, 0x25, 0);
    }
    if (item == NULL || IsDogItemUnusable_inline(item)) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return TRUE;
    }
    if (TryProcessDogPendingEvent(dog)) {
        return TRUE;
    }
    if (item->mStatus.mState == ITEM_STATE_DOG_CATCH) {
        SetDogKeepAwayState(dog);
        return TRUE;
    }
    if (shouldStop) {
        dog->mNextSignal = 4;
        SetDogState(dog, DOG_STATE_ITEM_WAIT);
        return TRUE;
    }
    if (item != NULL && GetDogItemReaction(dog, item) != 2) {
        PickDogConditionState(dog);
        return TRUE;
    }
    if (heightLevel == DOG_ITEM_HEIGHT_HIGH && dog->mStateValue2 == 0x1000 && dog->mPos.y <= 0 &&
        dog->mVelocity.y <= 0) {
        SetDogState(dog, (s16) (stateBase + 2));
    } else if (heightLevel != DOG_ITEM_HEIGHT_HIGH && itemHeightLevel == 2) {
        SetDogState(dog, (s16) (stateBase + 5));
        return TRUE;
    } else if (heightLevel != DOG_ITEM_HEIGHT_HIGH && heightLevel != DOG_ITEM_HEIGHT_MIDDLE && itemHeightLevel == 1) {
        SetDogState(dog, (s16) (stateBase + 2));
        return TRUE;
    } else if (heightLevel != DOG_ITEM_HEIGHT_HIGH && heightLevel != DOG_ITEM_HEIGHT_LOW && itemHeightLevel == 0) {
        SetDogState(dog, stateBase);
        return TRUE;
    } else if (isSidePositive) {
        SetDogState(dog, (s16) (stateBase + 3));
        return TRUE;
    } else if (isSideNegative) {
        SetDogState(dog, (s16) (stateBase + 4));
        return TRUE;
    } else if (canRandomState && PickRandomBelow_inline(dog->mStateValue) == 0) {
        if (PickRandomBelow_inline(3) != 0) {
            SetDogState(dog, (s16) (stateBase + 1));
            return TRUE;
        }
        if (MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[0].x, dog->mPos.x - followPos.x) +
                MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[2].x, dog->mPos.z - followPos.z) >
            0) {
            SetDogState(dog, (s16) (stateBase + 6));
            return TRUE;
        }
        SetDogState(dog, (s16) (stateBase + 7));
        return TRUE;
    }
    return FALSE;
}
