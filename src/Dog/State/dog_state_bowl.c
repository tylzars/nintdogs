#include "Dog/State/dog_state_bowl.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "Dog/State/dog_state_rope_item.h"
#include "registers.h"
#include "System/vector_matrix_math.h"
#include "Field/time_of_day_light.h"
#include "Field/field_state_control.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "Camera/field_camera_control.h"
#include "Wireless/scan_data_ggid.h"
#include "Field/wander_box_geometry.h"

static inline void CreateDogBowlEmitter_inline(struct DogObject *dog, s32 resource) {
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, resource,
                          gDogFloorEmitterCallbacks[dog->mDogIndex]);
}

void UpdateDogBowlState(struct DogObject *dog, const s16 *eventFrames, BOOL altDrift) {
    struct ItemObject *item;
    s32 reach;
    s32 distanceSquareduared;
    s32 bowlRadius;
    s32 scale;
    BOOL isCycleDone;
    s32 itemKind;
    s32 amountTaken;
    s32 bowlKindIndex;
    s16 motionKind[2];
    Vec3 itemPos;

    item = GetDogTargetItem(dog);
    reach = 0;
    distanceSquareduared = 0;
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = item->mMotion.mPos;
        UpdateDogWalkToTarget(dog, DOG_WALK_IN_FIELD);
        distanceSquareduared = PredictDogItemPos(dog, item, &dog->mFaceTargetPos, &itemPos, motionKind);
        if ((u16) item->mStatus.mCategory <= ITEM_CLASS_DRINK) {
            bowlRadius = GetBowlRadius(item);
            reach = MUL_FIXED12_ROUNDED(bowlRadius, 0x1200);
        }
        if (IsDogAnimFrame(dog, eventFrames[dog->mStateValue])) {
            scale = GetDogScale(dog);
            isCycleDone = FALSE;
            itemKind = item->mStatus.mKind;
            amountTaken = MUL_FIXED12_ROUNDED(scale, 0x666);
            dog->mStateValue++;
            if (eventFrames[dog->mStateValue] == -1) {
                dog->mStateValue = 0;
                isCycleDone = TRUE;
            }
            if (dog->mStateFrames > 0x14) {
                bowlKindIndex = itemKind - 0x35;
                switch (bowlKindIndex) {
                    case 0:
                        CreateDogBowlEmitter_inline(dog, EFFECT_FOOD);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x50);
                        AddDogStat(dog, DOG_STAT_HUNGER, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, DOG_STAT_SLEEPINESS, 0x32);
                        AddDogStat(dog, 5, -0x64);
                        AddDogCondition2Level(dog, -0x3c);
                        if (isCycleDone) {
                            if (altDrift) {
                                AddDogDriftStat(dog, 1, -2);
                                AddDogDriftStat(dog, 2, 2);
                                AddDogDriftStat(dog, 4, -2);
                            } else {
                                AddDogDriftStat(dog, 0, -2);
                                AddDogDriftStat(dog, 1, 2);
                                AddDogDriftStat(dog, 3, 2);
                                AddDogDriftStat(dog, 4, 2);
                            }
                        }
                        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 1:
                        CreateDogBowlEmitter_inline(dog, EFFECT_BOWL_FOOD_B);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x5a);
                        AddDogStat(dog, DOG_STAT_HUNGER, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, DOG_STAT_SLEEPINESS, 0x32);
                        AddDogStat(dog, 5, -0x96);
                        AddDogCondition2Level(dog, -0x50);
                        if (isCycleDone) {
                            if (altDrift) {
                                AddDogDriftStat(dog, 1, -4);
                                AddDogDriftStat(dog, 2, 4);
                                AddDogDriftStat(dog, 4, -4);
                            } else {
                                AddDogDriftStat(dog, 0, -4);
                                AddDogDriftStat(dog, 1, 4);
                                AddDogDriftStat(dog, 3, 4);
                                AddDogDriftStat(dog, 4, 4);
                            }
                        }
                        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 2:
                        CreateDogBowlEmitter_inline(dog, EFFECT_BOWL_FOOD_C);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x64);
                        AddDogStat(dog, DOG_STAT_HUNGER, -0x1e);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, DOG_STAT_SLEEPINESS, 0x32);
                        AddDogStat(dog, 5, -0xc8);
                        AddDogCondition2Level(dog, -0x64);
                        if (isCycleDone) {
                            if (altDrift) {
                                AddDogDriftStat(dog, 1, -6);
                                AddDogDriftStat(dog, 2, 6);
                            } else {
                                AddDogDriftStat(dog, 0, -6);
                                AddDogDriftStat(dog, 3, 6);
                                AddDogDriftStat(dog, 4, 6);
                            }
                        }
                        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 3:
                        CreateDogBowlEmitter_inline(dog, EFFECT_BOWL_WATER);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x32);
                        AddDogStat(dog, DOG_STAT_THIRST, -0x14);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 5, -0x32);
                        AddDogCondition2Level(dog, -0x14);
                        if (isCycleDone) {
                            if (altDrift) {
                                AddDogDriftStat(dog, 1, -1);
                                AddDogDriftStat(dog, 2, 1);
                                AddDogDriftStat(dog, 4, -1);
                            } else {
                                AddDogDriftStat(dog, 0, -1);
                                AddDogDriftStat(dog, 1, 1);
                                AddDogDriftStat(dog, 3, 1);
                                AddDogDriftStat(dog, 4, 1);
                            }
                        }
                        if (GetDogStat(dog, DOG_STAT_THIRST) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                    case 4:
                        CreateDogBowlEmitter_inline(dog, EFFECT_BOWL_MILK);
                        AddDogStat(dog, DOG_STAT_STAMINA, 0x3c);
                        AddDogStat(dog, DOG_STAT_THIRST, -0x14);
                        AddDogStat(dog, 1, -0x32);
                        AddDogStat(dog, 5, -0x96);
                        AddDogCondition2Level(dog, -0x28);
                        if (isCycleDone) {
                            if (altDrift) {
                                AddDogDriftStat(dog, 1, -2);
                                AddDogDriftStat(dog, 2, 2);
                            } else {
                                AddDogDriftStat(dog, 0, -2);
                                AddDogDriftStat(dog, 3, 2);
                                AddDogDriftStat(dog, 4, 2);
                            }
                        }
                        if (GetDogStat(dog, DOG_STAT_THIRST) <= 0) {
                            dog->mStep = 1;
                        }
                        break;
                }
                PlayDogEventSound(&dog->mSound, itemKind, amountTaken);
                ConsumeBowlServings(item, amountTaken);
            }
        }
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (IsTouchHeldNearDog_inline(dog)) {
            SetDogState(dog, DOG_STATE_BOWL_TOUCHED_SIT_DOWN);
            return;
        }
    }
    if (dog->mStateFrames > 0x12) {
        if (distanceSquareduared > MUL_FIXED12_ROUNDED_S64(reach, reach)) {
            TryPickDogTargetItemState(dog);
            return;
        }
    }
    if (dog->mStep != 0) {
        SetDogState(dog, DOG_STATE_BOWL_WALK_BACKWARD_SATED);
        return;
    }
    if (GetBowlServings(item) != 0) {
        return;
    }
    switch (PickRandomBelow_inline(2)) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_BOWL_SMELL);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_BOWL_EAT_EMPTY);
            return;
    }
}

void UpdateDogBowlEatA(struct DogObject *dog) {
    UpdateDogBowlState(dog, gDogEffectFrames11, TRUE);
}

void UpdateDogBowlEatB(struct DogObject *dog) {
    UpdateDogBowlState(dog, gDogEffectFrames7, FALSE);
}

void UpdateDogBowlTouchedSitDown(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    StartDogStat3State(dog);
}

void UpdateDogTouchedAtBowlState(struct DogObject *dog) {
    struct ItemObject *item;
    s32 rightY;
    s32 rightZ;
    struct FieldControl *control;
    Vec3 *penOffset;
    Vec3 *cameraPosPtr;
    Vec3 *lookTarget;
    Vec3 rightAxis;
    Vec3 penPoint;
    Vec3 cameraPos;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mLookTargetPos = item->mMotion.mPos;
    }
    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    control = gDogFieldControl;
    rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightAxis.y = rightY;
    rightAxis.z = rightZ;
    GetTouchPointFacingCamera(control, &penPoint, &dog->mHeadPos);
    penOffset = &penPoint;
    VEC_Subtract(penOffset, &dog->mHeadPos, penOffset);
    cameraPosPtr = &cameraPos;
    lookTarget = &dog->mLookTargetPos;
    *cameraPosPtr = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &penPoint, cameraPosPtr, lookTarget);
    dog->mLookTargetPos.y += penPoint.y * 3 - 0x5000;
    if (IsDotPositive(&penPoint, &rightAxis)) {
        dog->mHeadTwistAngle = 0xf400;
    } else {
        dog->mHeadTwistAngle = 0xc00;
    }
    if (!IsTouchHeldNearDog_inline(dog)) {
        dog->mStep++;
    } else {
        dog->mStep = 0;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    if (dog->mStep > 0x14) {
        StartDogItemState(dog, item);
        return;
    }
    if (dog->mStateFrames <= 0x12c) {
        return;
    }
    StartDogItemState(dog, item);
}

void UpdateDogBowlTouchedSitHeadShake(struct DogObject *dog) {
    UpdateDogTouchedAtBowlState(dog);
}

void UpdateDogBowlTouchedSit(struct DogObject *dog) {
    UpdateDogTouchedAtBowlState(dog);
}

void UpdateDogBowlWalkBackwardSated(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (dog->mStateFrames <= (0x1000 - GetDogBodySize(dog) >> 8) + 0x19) {
        return;
    }
    switch (PickRandomBelow_inline(4)) {
        case 0:
            SetDogState(dog, DOG_STATE_YAWN_A);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_STRETCH_A);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_BOWL_SIT_DOWN_LEFT);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_BOWL_SIT_DOWN_RIGHT);
            return;
        default:
            return;
    }
}

void UpdateDogBowlWalkBackwardEmpty(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (dog->mStateFrames <= (0x1000 - GetDogBodySize(dog) >> 8) + 0x19) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogBowlSitDownLeft(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    switch (PickRandomBelow_inline(2)) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_SIT_LEFT_TO_SIT_LEFT_C);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_SIT_LEFT_TO_SIT_LEFT_D);
            return;
    }
}

void UpdateDogBowlSitDownRight(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    switch (PickRandomBelow_inline(2)) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_C);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_D);
            return;
    }
}

static inline void UpdateDogBowlSniffState_inline(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_BOWL_WALK_BACKWARD_EMPTY);
}

void UpdateDogBowlSmell(struct DogObject *dog) {
    UpdateDogBowlSniffState_inline(dog);
}

void UpdateDogBowlEatEmpty(struct DogObject *dog) {
    UpdateDogBowlSniffState_inline(dog);
}
