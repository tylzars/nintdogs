#include "Dog/State/dog_state_piano_queue.h"
#include "registers.h"
#include "System/vector_matrix_math.h"
#include "Field/field_state_control.h"
#include "Camera/field_camera_control.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"

u16 gDogKindHoldFrameCounts[10] = {0xb4, 0xb4, 0x3c, 0x78, 0x3c, 0xf0, 0xf0, 0xb4, 0xb4, 0};
u16 gDogItemWaitDelayFrames[10] = {0xf0, 0x12c, 0x3c, 0xb4, 0x78, 0xf0, 0xf0, 0xb4, 0xb4, 0};

u16 gDogStateTimeLimits[10] = {600, 600, 1200, 1200, 1200, 600, 600, 1200, 1200, 0};

struct DogQueueGaitTable gDogQueueGaitLevels = {{{0, 0, 1, 2, 3}}};

static inline BOOL IsDogQueueStateNumber_inline(s32 state) {
    if (state >= 0x439 && state <= 0x43b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogStillQueued_inline(struct DogObject *dog) {
    if (IsDogQueueStateNumber_inline(dog->mState)) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_ATTEND_STAND_CAMERA_FRONT && dog->mState <= DOG_STATE_ATTEND_LIE_RIGHT_TO_STAND &&
        IsDogQueueStateNumber_inline(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogPianoSitDown(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mLookTargetPos = item->mMotion.mPos;
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
    }
    if (dog->mPendingEventKind == DOG_EVENT_NOTE) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
}

void UpdateDogSitSingNotes(struct DogObject *dog) {
    s32 animId;
    s32 timer;
    s32 roll;
    s32 variant;
    s16 patternIndex;
    s16 recordPatternIndex;
    struct Trick *record;

    GetDogTargetItem(dog);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mPendingEventKind == DOG_EVENT_NOTE) {
        dog->mStateValue2 = 0x190;
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_SIT_A_QUICK_BLEND:
            if (dog->mPendingEventKind == DOG_EVENT_NOTE) {
                dog->mStateValue = PickRandomBelow_inline(0x1388) - GetDogDriftStatFrom5(dog, 2) >> 7;
                dog->mStep = dog->mStateValue;
                if (dog->mStep <= 0) {
                    dog->mStep = 1;
                }
                dog->mPendingEventKind = DOG_EVENT_NONE;
            }
            timer = dog->mStep;
            if (timer > 0 && (dog->mStep = timer - 1) == 0) {
                roll = dog->mStateValue;
                if (roll < 0xa) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x10e);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStep = 5;
                    dog->mStateValue = 0x11;
                } else if (roll < 0x14) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x10f);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStep = 0xa;
                    dog->mStateValue = 0x11;
                } else {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x110);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStep = 0xf;
                    dog->mStateValue = 0x12;
                }
            }
            break;
        case DOG_ANIM_BOW_F:
        case DOG_ANIM_BOW_G:
        case DOG_ANIM_BOW_H:
            dog->mPendingEventKind = DOG_EVENT_NONE;
            if (IsDogAnimFrame(dog, (s16) dog->mStep)) {
                PlayDogSoundPitch(&dog->mSound, dog->mStateValue, dog->mEventValue);
                AddDogDriftStatFrom5(dog, 2, 0x32);
            }
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x14d);
                dog->mLookMode = DOG_LOOK_AT_POINT;
                dog->mStep = 0;
                dog->mStateValue = 0;
            }
            break;
    }
    if (dog->mStateFrames > 0xa && IsDogPatternTrickAction(dog)) {
        variant = dog->mActionVariant;
        switch (variant) {
            case 1:
                patternIndex = dog->mAction - 0x5b;
                if (patternIndex != dog->mStateValue3) {
                    dog->mStateValue3 = patternIndex;
                    StartDogTrickPattern(dog, patternIndex);
                }
                dog->mTrickHeldFrames++;
                if (dog->mStateValue2 > 0x78) {
                    dog->mStateValue2 = 0x78;
                }
                break;
            case 3:
                recordPatternIndex = dog->mAction - 0x5b;
                if (recordPatternIndex != dog->mStateValue3) {
                    record = GetDogTrickRecord(dog, FindDogTrickSlot(dog, GetDogActionTrickId(dog), 1));
                    dog->mStateValue3 = recordPatternIndex;
                    if (record != NULL) {
                        StartDogTrickPatternPart(dog, recordPatternIndex, record->mCount);
                    }
                }
                break;
        }
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_SIT, FALSE)) {
        return;
    }
    if (!IsDogPatternTrickAction(dog) && SetDogSubPoseActionState(dog, DOG_SUB_POSE_SIT)) {
        return;
    }
    dog->mStateValue2--;
    if (dog->mStateValue2 > 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetFocusDogIndex()) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_SIT);
        return;
    }
    SetDogState(dog, DOG_STATE_GET_UP_FROM_SIT);
}

void UpdateDogJoinQueue(struct DogObject *dog) {
    s32 queuePos;
    s32 dogIndex;
    s32 aheadPos;

    queuePos = AddDogToQueue(dog->mDogIndex);
    if (queuePos == 0) {
        SetDogState(dog, DOG_STATE_LEAD_QUEUE);
        return;
    }
    aheadPos = queuePos - 1;
    for (dogIndex = 0; dogIndex < 3; dogIndex = (s8) (dogIndex + 1)) {
        if (aheadPos == GetDogQueuePos(dogIndex)) {
            break;
        }
    }
    SetDogTarget(dog, (s16) dogIndex);
    SetDogState(dog, DOG_STATE_FOLLOW_QUEUE);
}

void UpdateDogLeadQueue(struct DogObject *dog) {
    struct MapToolEntry *entry;
    struct MapToolData *mapData;
    struct MapToolPath *path;
    struct MapToolPoint *point;
    s32 distanceSquareduared;
    struct DogGaitLevels gaitLevels;

    entry = GetMapToolEntry(MAP_GROUP_LEAD_QUEUE_PATH, 0);
    if (entry != NULL) {
        mapData = gMapToolData;
        path = mapData->mPaths + (s16) entry->mParam;
        if (path != NULL && (point = mapData->mPathPoints + (s16) (path->mFirstPointIndex + dog->mStep)) != NULL) {
            dog->mMoveTargetPos = point->mPos;
            SetDogFaceTargetAhead(dog);
            distanceSquareduared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_AVOID_DOGS);
            if (distanceSquareduared < GetDogBodySize(dog) << 6) {
                dog->mStep++;
                if (dog->mStep >= path->mPointCount) {
                    dog->mStep = 0;
                }
            }
        }
    }
    gaitLevels = gDogQueueGaitLevels.mGaitLevels;
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
        dog->mStateValue = dog->mActionVariant;
        dog->mStateValue2 = 0xb4 - dog->mActionVariant * 0x1e;
        ClearDogAction(dog);
    }
    SetDogBaseAnimByLevel(dog, gaitLevels.mLevels[dog->mStateValue]);
    dog->mStateValue2--;
    if (dog->mStateValue2 > 0) {
        return;
    }
    RemoveDogFromQueue(dog->mDogIndex);
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
        ClearDogAction(dog);
    }
    SetDogRoamState(dog);
}

void UpdateDogFollowQueue(struct DogObject *dog) {
    struct DogObject *targetDog;
    Vec3 frontAxis;
    struct DogGaitLevels gaitLevels;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL) {
        GetDogTailOffsetPos(targetDog, &dog->mMoveTargetPos);
        GetDogFrontAxis(targetDog, &frontAxis);
        AddScaledVec3(-(GetDogScale(targetDog) << 2), &frontAxis, &dog->mMoveTargetPos, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_AVOID_DOGS);
    }
    gaitLevels = gDogQueueGaitLevels.mGaitLevels;
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
        dog->mStateValue = dog->mActionVariant;
        dog->mStateValue2 = 0xb4 - dog->mActionVariant * 0x1e;
        ClearDogAction(dog);
    }
    SetDogBaseAnimByLevel(dog, gaitLevels.mLevels[dog->mStateValue]);
    if (targetDog != NULL && IsDogStillQueued_inline(targetDog)) {
        return;
    }
    RemoveDogFromQueue(dog->mDogIndex);
    if (IsDogDoingTrick(dog, DOG_TRICK_WALK_TEMPO)) {
        ClearDogAction(dog);
    }
    SetDogRoamState(dog);
}
