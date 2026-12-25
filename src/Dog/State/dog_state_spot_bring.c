#include "Dog/State/dog_state_spot_bring.h"
#include "System/vector_matrix_math.h"
#include "vector_add_subtract_dot.h"
#include "Dog/Choice/dog_partner_state_choice.h"
#include "Sound/music_and_jingles.h"
#include "Camera/field_camera_creation.h"
#include "fixed_arctangent.h"
#include "sin_cos_table.h"
#include "Field/field_state_control.h"
#include "global_camera_base_transform.h"
#include "Sound/sound_effect_players.h"
#include "Item/item_object_init.h"
#include "System/clock_and_touch.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"

#define PATH_POINT_CAMERA_MAP_TOOL 1
#define PATH_POINT_CAMERA_ALL_DOGS 2

static inline void ClearDogTrick40Or41_inline(struct DogObject *dog) {
    if (IsDogDoingTrick(dog, DOG_TRICK_DIG) || IsDogDoingTrick(dog, DOG_TRICK_SMELL)) {
        ClearDogAction(dog);
    }
}

void UpdateDogGoToSpot(struct DogObject *dog) {
    struct MapToolEntry *targetSpot;
    s32 touchedIndex;
    struct DogObject *otherDog;
    s8 i;
    Vec3 toOther;

    targetSpot = GetDogTargetSpot(dog);
    touchedIndex = -1;
    otherDog = NULL;
    if (targetSpot != NULL) {
        dog->mMoveTargetPos = targetSpot->mPos;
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
    if (targetSpot == NULL) {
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

static inline void UpdateDogAtSpotByChance_inline(struct DogObject *dog) {
    UpdateDogAtSpot(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogSmellSpotA(struct DogObject *dog) {
    UpdateDogAtSpotByChance_inline(dog);
}

void UpdateDogWaitAtSpot(struct DogObject *dog) {
    UpdateDogAtSpotByChance_inline(dog);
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
    UpdateDogAtSpotByChance_inline(dog);
}

void UpdateDogMouthBowAAtSpot(struct DogObject *dog) {
    UpdateDogAtSpotByChance_inline(dog);
}

void UpdateDogMouthBowBAtSpot(struct DogObject *dog) {
    UpdateDogAtSpotByChance_inline(dog);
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
        seedZ = managerZ->mRandomSeed * 0x10dcd + DOG_GRIP_KEEP;
        randomZ = (u16) (seedZ & 0xfff);
        managerZ->mRandomSeed = seedZ;
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(randomZ, 0x14000) - 0xa000;
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    SetDogSubPoseActionState(dog, DOG_SUB_POSE_STAND);
}

static inline s32 WalkDogToPathPoint_inline(struct DogObject *dog, struct MapToolPoint *point) {
    s32 easeRate;
    s32 height;
    s32 heightGap;
    s32 easeFactor;

    easeRate = dog->mStateValue + 0x20;
    dog->mStateValue = easeRate;
    height = dog->mFloorHeight;
    heightGap = point->mPos.y - height;
    easeFactor = dog->mStateValue;
    dog->mFloorHeight = height + MUL_FIXED12_ROUNDED_S64(heightGap, easeFactor);
    dog->mMoveTargetPos = point->mPos;
    SetDogFaceTargetAhead(dog);
    return UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_AVOID_DOGS);
}

void UpdateDogBringRunOut(struct DogObject *dog) {
    BOOL isPathDone;
    struct MapToolEntry *entry;
    struct MapToolData *mapData;
    struct MapToolPath *path;
    struct MapToolPoint *point;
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
            distanceSquared = WalkDogToPathPoint_inline(dog, point);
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
            distanceSquared = WalkDogToPathPoint_inline(dog, point);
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
        radius = gField->mRadius - 0x2008;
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
    if (dog->mStateFrames >= 0x50 || (dog->mMoveState == 0 && dog->mTurnKind == DOG_ANIM_WAIT_A)) {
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
                SetDogNextAnim(dog, DOG_ANIM_WAIT_A, 0x9a);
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
            } else if (PickRandomBelow_inline(0x64) == 0) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x61);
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
