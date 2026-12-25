#include "ov006/code_0215c4a4.h"
#include "code_020681f8.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov006/code_02160088.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "main/code_020f8f04.h"
#include "sin_cos_table.h"
#include "code_020852e0.h"
#include "main/code_020d6808.h"
#include "main/code_020dc7dc.h"
#include "main/code_02111ea4.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

s8 gAgilityObstacleSkills[8] = {0, 0, 0, 1, 2, 3, 0, 0};
Vec3 gAgilityTouchPlanePoint = {0, 0x2000, 0};

static inline void ClampAgilityTouchToField(s32 radius, s32 x, s32 z) {
    s32 lengthSquared = MulFixedRounded_inline(x, x) + MulFixedRounded_inline(z, z);

    if (lengthSquared > MulFixedRounded_inline(radius, radius)) {
        s32 scale = DivideUnlessZero(radius, FX_Sqrt(lengthSquared));
        (&gDogManager->mTouchPos)->x = MulFixedRounded_inline((&gDogManager->mTouchPos)->x, scale);
        (&gDogManager->mTouchPos)->z = MulFixedRounded_inline((&gDogManager->mTouchPos)->z, scale);
    }
}

static inline BOOL IsAgilityObstacleTouched(struct FieldControl *control, struct MapToolEntry *obstacle, BOOL isWide) {
    return IsTouchHeldNear(control, &obstacle->mPos, GetAgilityObstacleRadius(obstacle->mKind, isWide));
}

static inline void SetAgilityTouchEmitterPos(Vec3 *pos, s32 floorY) {
    gDogManager->mTouchNearPos = gDogManager->mTouchFloorPos = *pos;
    gDogManager->mTouchFloorPos.y = floorY;
}

static inline void SetAgilityEmitterPosAndHeights(Vec3 *pos, s32 nearY, s32 floorY) {
    gDogManager->mTouchNearPos = gDogManager->mTouchFloorPos = *pos;
    gDogManager->mTouchNearPos.y = nearY;
    gDogManager->mTouchFloorPos.y = floorY;
}

static inline BOOL IsAgilityDogRunState(s32 state) {
    if (state >= 0x4dd && state <= 0x4e2) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsAgilityDogWanderOrWaitState(s32 state) {
    if (state >= 0x4d5 && state <= 0x4dc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsAgilityDogStartState(s32 state) {
    if (state == DOG_STATE_AGILITY_HURDLE_WAIT) {
        return TRUE;
    }
    if (state == DOG_STATE_AGILITY_TUNNEL_WAIT) {
        return TRUE;
    }
    if (state == DOG_STATE_AGILITY_SEESAW_WAIT) {
        return TRUE;
    }
    if (state == DOG_STATE_AGILITY_BAR_B_WAIT) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsAgilityDogLeapState(s32 state) {
    if (state >= 0x4e4 && state <= 0x4e6) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL HasAgilityObstaclePath(struct MapToolEntry *obstacle) {
    struct MapToolEntry *kindEntry;

    if (obstacle != NULL) {
        kindEntry = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex);
        if (kindEntry != NULL && &gMapToolData->mPaths[(s16) kindEntry->mParam] != NULL) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline void PlaceAgilityNearEmitter(void) {
    struct DogManager *manager = gDogManager;
    struct ParticleEmitter *emitter = manager->mTouchNearEmitter;
    Vec3 *point;

    if (emitter == NULL) {
        return;
    }
    point = &manager->mTouchNearPos;
    emitter->mPosition.x = manager->mTouchNearPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
}

static inline void PlaceAgilityFloorEmitter(void) {
    struct DogManager *manager = gDogManager;
    struct ParticleEmitter *emitter = manager->mTouchFloorEmitter;
    Vec3 *point;

    if (emitter == NULL) {
        return;
    }
    point = &manager->mTouchFloorPos;
    emitter->mPosition.x = manager->mTouchFloorPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = point->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = point->z + emitter->mResource->mHeader->mPositionOffset.z;
}

void UpdateAgilityTouch(void) {
    s16 i;
    s32 nearestDistance;
    struct DogObject *dog;
    s32 minTouchStrength;
    struct MapToolEntry *obstacle;
    struct MapToolEntry *target;
    s16 j;
    MtxFx43 *boardMtx;
    s32 minPull;

    nearestDistance = 0x2710000;
    dog = GetDogObject(gDogManager->mOwnDogIndex);
    gDogManager->mLastObstacleResult = gDogManager->mObstacleResult;
    gDogManager->mObstacleResult = AGILITY_RESULT_NONE;
    if (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) {
        minTouchStrength = TO_FIXED12(GetDogAgilitySkill(dog, 0));
        {
            Vec3 planePoint = gAgilityTouchPlanePoint;
            GetTouchPointAtHeight(gDogFieldControl, &gDogManager->mTouchPos, &planePoint);
        }
        ClampAgilityTouchToField(gField->mRadius, (&gDogManager->mTouchPos)->x, (&gDogManager->mTouchPos)->z);
        if (gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) {
            gDogManager->mTouchStrength += 0x7d0000;
        }
        if (gDogManager->mTouchStrength < minTouchStrength) {
            gDogManager->mTouchStrength = minTouchStrength;
        }
        SetAgilityEmitterPosAndHeights(&gDogManager->mTouchPos, 0, 0);
    } else {
        gDogManager->mTouchStrength -= 0x1000;
        if (gDogManager->mTouchStrength < 0) {
            gDogManager->mTouchStrength = 0;
        }
    }
    for (i = 0; i < gMapToolData->mEntryGroups[9].mCount; i++) {
        obstacle = GetMapToolEntry(MAP_GROUP_OBSTACLES, i);
        if (obstacle != NULL) {
            minPull = GetDogAgilitySkill(dog, gAgilityObstacleSkills[obstacle->mKind]) << 9;
            gDogManager->mObstaclePulls[i] -= 0xa000;
            if (gDogManager->mObstaclePulls[i] < minPull) {
                gDogManager->mObstaclePulls[i] = minPull;
            } else if (gDogManager->mObstaclePulls[i] > 0x4000) {
                gDogManager->mObstaclePulls[i] = 0x4000;
            }
            if (IsAgilityObstacleTouched(gDogFieldControl, obstacle, TRUE)) {
                s32 distance = MeasureSquaredFloorDistance(&gDogManager->mTouchPos, &obstacle->mPos);
                if (distance < nearestDistance) {
                    nearestDistance = distance;
                    SetAgilityTouchEmitterPos(&obstacle->mPos, 0);
                }
            }
        }
    }
    if (!IsAgilityDogRunState(dog->mState) && !IsAgilityDogWanderOrWaitState(dog->mState) &&
        !IsAgilityDogStartState(dog->mState)) {
        if (IsAgilityDogLeapState(dog->mState)) {
            SetAgilityTouchEmitterPos(&gDogManager->mTouchPos, 0);
        } else if (dog->mState == DOG_STATE_AGILITY_TUNNEL_INSIDE) {
            Vec3 toCamera = gFieldControl->mCamera->mCamera.mPos;
            VEC_Subtract(&toCamera, &gDogManager->mTouchPos, &toCamera);
            toCamera.y -= 0x4000;
            TryNormalizeVec3(&toCamera);
            AddScaledVec3(0x8000, &toCamera, &gDogManager->mTouchPos, &gDogManager->mTouchNearPos);
            gDogManager->mTouchFloorPos = gDogManager->mTouchPos;
            gDogManager->mTouchFloorPos.y = 0;
        } else if (dog->mState == DOG_STATE_AGILITY_BAR_B_WEAVE) {
            SetAgilityEmitterPosAndHeights(&gDogManager->mTouchPos, 0x1000, 0);
        } else if (dog->mState == DOG_STATE_AGILITY_SEESAW_CROSS) {
            target = GetDogTargetGroup9Entry(dog);
            if (HasAgilityObstaclePath(target)) {
                Vec3 bottomPos;
                Vec3 topPos;
                Vec3 boardNormal;
                Vec3 push = {0, 0, 0};

                for (j = 0; j < gMapToolData->mEntryGroups[8].mCount; j++) {
                    struct MapToolEntry *seesawEntry = GetMapToolEntry(MAP_GROUP_SEESAWS, j);
                    if (seesawEntry != NULL && target->mKindIndex == seesawEntry->mParam) {
                        boardMtx = GetAgilitySeesawMtx((s16) seesawEntry->mParam);
                        SetVec3_inline(&boardNormal, boardMtx->mRows[1].x, boardMtx->mRows[1].y, boardMtx->mRows[1].z);
                        GetTouchPointOnPlane(gDogFieldControl, &bottomPos, &dog->mPos, &boardNormal);
                        topPos = bottomPos;
                        topPos.y = 0xa000;
                        bottomPos.y = 0;
                        if (CollideWithOrientedBox(&bottomPos, &topPos, 0x2000, &push, boardMtx, seesawEntry->mScale.y,
                                                   seesawEntry->mScale.x, seesawEntry->mScale.z, TRUE)) {
                            push.y -= 0x1c00;
                        }
                        VEC_Add(&bottomPos, &push, &gDogManager->mTouchNearPos);
                        gDogManager->mTouchFloorPos = gDogManager->mTouchNearPos;
                    }
                }
            }
        }
    }
    if (gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) {
        {
            struct DogManager *manager = gDogManager;
            if (manager->mTouchNearEmitter == NULL) {
                manager->mTouchNearEmitter = SPLManager_CreateEmitter(gEffects != NULL ? gEffects->mManager : NULL,
                                                                      0x61, &manager->mTouchNearPos);
            }
        }
        {
            struct DogManager *manager = gDogManager;
            if (manager->mTouchFloorEmitter == NULL) {
                manager->mTouchFloorEmitter = SPLManager_CreateEmitter(gEffects != NULL ? gEffects->mManager : NULL,
                                                                       0x64, &manager->mTouchFloorPos);
            }
        }
        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x62, PlaceAgilityTouchEmitter);
        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x63, PlaceAgilityTouchEmitter);
        {
            Vec3 soundPos;
            ComputeViewPos(GetFieldCamera(), &gDogManager->mTouchPos, &soundPos);
            PlayAreaSoundAt(0xd, &soundPos);
        }
    }
    PlaceAgilityNearEmitter();
    PlaceAgilityFloorEmitter();
}

static inline s16 GetAgilityObstacleOrder(struct DogObject *dog, struct MapToolEntry *obstacle) {
    s16 order;

    order = obstacle->mParam;
    if (dog->mPartnerDogIndex > order && obstacle->mSecondParam >= 0) {
        order = obstacle->mSecondParam;
    }
    return order;
}

void PickAgilityDogObstacle(struct DogObject *dog, s32 *bestDistance, BOOL skipRecent, BOOL setLookTarget) {
    s16 index;
    struct MapToolEntry *obstacle;
    s32 distance;
    struct FieldControl *control;
    Vec3 toObstacle;

    for (index = 0; index < gMapToolData->mEntryGroups[9].mCount; index++) {
        obstacle = GetMapToolEntry(MAP_GROUP_OBSTACLES, index);
        if (obstacle == NULL) {
            continue;
        }
        VEC_Subtract(&obstacle->mPos, &dog->mPos, &toObstacle);
        if (!IsFloorDotPositive(&dog->mFrontAxis, &toObstacle)) {
            continue;
        }
        distance = MUL_FIXED12_ROUNDED(toObstacle.x, toObstacle.x) + MUL_FIXED12_ROUNDED(toObstacle.z, toObstacle.z);
        control = gDogFieldControl;
        if (IsTouchHeldNear(control, &obstacle->mPos, GetAgilityObstacleRadius(obstacle->mKind, 1))) {
            if (gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) {
                if (((struct DogObject *) dog)->mPartnerDogIndex == GetAgilityObstacleOrder(dog, obstacle)) {
                    gDogManager->mObstaclePulls[index] += 0x1f40000;
                    gDogManager->mTouchStrength = 0;
                } else {
                    gDogManager->mObstaclePulls[index] += 0xfa0000;
                    gDogManager->mTouchStrength = 0;
                }
            } else {
                if (((struct DogObject *) dog)->mPartnerDogIndex == GetAgilityObstacleOrder(dog, obstacle)) {
                    gDogManager->mObstaclePulls[index] += 0x3e8000;
                    gDogManager->mTouchStrength = 0;
                } else {
                    gDogManager->mObstaclePulls[index] += 0x1f4000;
                    gDogManager->mTouchStrength = 0;
                }
            }
        }
        distance -= gDogManager->mObstaclePulls[index];
        if (distance >= *bestDistance) {
            continue;
        }
        if (!skipRecent || IsDogTargetNotRecent(dog, (s16) (index + 0x2d))) {
            *bestDistance = distance;
            SetDogTarget(dog, (s16) (index + 0x2d));
        }
        if (setLookTarget) {
            dog->mLookTargetPos = obstacle->mPos;
        }
    }
}

BOOL SetAgilityDogDoneOrRunState(struct DogObject *dog) {
    s32 level;

    if (gFieldWork->mCompeClass != CONTEST_CLASS_NONE && dog->mPartnerDogIndex >= gDogManager->mObstacleCount) {
        SetDogState(dog, DOG_STATE_AGILITY_DONE);
        return TRUE;
    }
    level = GetDogScoreLevelRow3(dog, GetDogAgilitySkill(dog, AGILITY_SKILL_HURDLE));
    switch (level) {
        case 0:
            SetDogState(dog, DOG_STATE_AGILITY_RUN_WALK);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_AGILITY_RUN_TROT);
            return TRUE;
        case 2:
            SetDogState(dog, DOG_STATE_AGILITY_RUN_RUN_A);
            return TRUE;
        case 3:
            SetDogState(dog, DOG_STATE_AGILITY_RUN_RUN_D);
            return TRUE;
        case 4:
            SetDogState(dog, DOG_STATE_AGILITY_RUN_RUN_B);
            return TRUE;
        case 5:
            SetDogState(dog, DOG_STATE_AGILITY_RUN_RUN_C);
            return TRUE;
        default:
            return FALSE;
    }
}

s32 PickAgilityLeapState(void *dog) {
    struct MapToolEntry *obstacle;
    u16 *hurdle;
    s32 skill;

    obstacle = GetDogTargetGroup9Entry(dog);
    if (obstacle != NULL) {
        hurdle = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex);
        if (hurdle != NULL) {
            skill = GetDogAgilitySkill(dog, AGILITY_SKILL_HURDLE);
            if (*hurdle == 2) {
                if (skill > 0x1388) {
                    if (skill + 0x9c40 >= PickRandomBelow_inline(0xc350)) {
                        return 0x4e6;
                    }
                    return 0x4e5;
                }
                if (skill + 0xfa0 >= PickRandomBelow_inline(0x2710)) {
                    return 0x4e6;
                }
                return 0x4e5;
            }
            if (skill >= 0xbb8) {
                return 0x4e5;
            }
            if (skill + 0x1b58 >= PickRandomBelow_inline(0x2710)) {
                return 0x4e5;
            }
            return 0x4e4;
        }
    }
    return 0x4e4;
}

void UpdateDogAgilityReady(struct DogObject *dog) {
    if (dog->mAction != DOG_ACTION_AGILITY_CALL) {
        return;
    }
    SetAgilityDogDoneOrRunState(dog);
    ClearDogAction(dog);
}

void UpdateDogAgilityDone(struct DogObject *dog) {
    if (dog->mNextAnimIds[0] == DOG_ANIM_SITL_ST_B && IsDogAnimAtEnd(dog)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x28);
    }
    SetDogFaceForCondition4(dog);
}

static inline s32 BlendAgilitySpotValue(s32 start, s32 end, s32 weight) {
    return start + MulFixedRounded_inline(end - start, weight);
}

void BlendAgilityDogTargetWithSpot(struct DogObject *dog) {
    s16 index;
    s32 bestDistance;
    struct MapToolEntry *nearest;
    struct MapToolEntry *spot;
    s32 deltaZ;
    s32 deltaX;
    s32 distance;
    s32 spotX;
    s32 weight;
    Vec3 toSpot;
    Vec3 toTouch;

    nearest = NULL;
    bestDistance = 0x384000;
    for (index = 0; index < gMapToolData->mEntryGroups[11].mCount; index++) {
        spot = GetMapToolEntry(MAP_GROUP_SPOTS, index);
        if (spot != NULL) {
            VEC_Subtract(&spot->mPos, &dog->mPos, &toSpot);
            VEC_Subtract(&gDogManager->mTouchPos, &dog->mPos, &toTouch);
            if (IsFloorDotPositive(&toSpot, &toTouch)) {
                deltaZ = toSpot.z;
                deltaX = toSpot.x;
                distance = MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ);
                if (distance < bestDistance) {
                    bestDistance = distance;
                    nearest = spot;
                }
            }
        }
    }
    if (nearest == NULL) {
        return;
    }
    weight = GetDogAgilitySkill(dog, AGILITY_SKILL_HURDLE);
    spotX = nearest->mPos.x;
    weight = (weight * 0x2752 >> 0xf) + 0x333;
    dog->mMoveTargetPos.x = BlendAgilitySpotValue(spotX, dog->mMoveTargetPos.x, weight);
    dog->mMoveTargetPos.y = BlendAgilitySpotValue(nearest->mPos.y, dog->mMoveTargetPos.y, weight);
    dog->mMoveTargetPos.z = BlendAgilitySpotValue(nearest->mPos.z, dog->mMoveTargetPos.z, weight);
}

enum AgilityRadius { AGILITY_RADIUS_NONE };

static inline BOOL StartAgilityDogObstacle(void *dog, struct MapToolEntry *obstacle) {
    s32 skill;

    if (obstacle == NULL) {
        return FALSE;
    }
    switch (obstacle->mKind) {
        case AGILITY_KIND_HURDLE_A:
        case AGILITY_KIND_HURDLE_B:
            SetDogState(dog, DOG_STATE_AGILITY_HURDLE_APPROACH);
            return TRUE;
        case AGILITY_KIND_TUNNEL:
            SetDogState(dog, DOG_STATE_AGILITY_TUNNEL_APPROACH);
            return TRUE;
        case AGILITY_KIND_SEESAW:
            skill = GetDogAgilitySkill(dog, AGILITY_SKILL_SEESAW);
            if (skill < PickRandomBelow_inline(0x3e8)) {
                SetDogState(dog, DOG_STATE_AGILITY_SEESAW_WAIT);
                return TRUE;
            } else {
                SetDogState(dog, DOG_STATE_AGILITY_SEESAW_CROSS);
                return TRUE;
            }
        case AGILITY_KIND_BAR_B:
            SetDogState(dog, DOG_STATE_AGILITY_BAR_B_WEAVE);
            return TRUE;
    }
    return FALSE;
}

static inline s16 GetAgilityObstacleOrder2(struct MapToolEntry *obstacle, s32 nextOrder) {
    s16 order;
    s32 secondOrder;

    order = obstacle->mParam;
    if (nextOrder > order && (secondOrder = obstacle->mSecondParam) >= 0) {
        order = secondOrder;
    }
    return order;
}

void UpdateAgilityDogRun(struct DogObject *dog) {
    Vec3 *touchPos;
    s32 prevTarget;
    s32 touchDistance;
    struct MapToolEntry *obstacle;
    s16 score;
    s32 obstacleDistance;
    enum AgilityRadius radius;
    s32 touchMoveLevel;
    s32 obstacleMoveLevel;
    Vec3 *touchTarget;
    s16 order;
    struct MapToolEntry *linked;
    s16 linkedOrder;
    s32 bestDistance;

    bestDistance = 0;
    prevTarget = dog->mTargetId;
    dog->mTargetId = DOG_TARGET_NONE;
    PickAgilityDogObstacle(dog, &bestDistance, TRUE, TRUE);
    touchPos = &gDogManager->mTouchPos;
    if (touchPos != NULL &&
        (touchDistance = MeasureSquaredFloorDistance(touchPos, &dog->mPos) - ((s32 *) touchPos)[9]) < bestDistance) {
        if (IsDogTargetNotRecent(dog, 0xc)) {
            bestDistance = touchDistance;
            SetDogTarget(dog, 0xc);
        }
        dog->mLookTargetPos = *touchPos;
    }
    if (dog->mTargetId == DOG_TARGET_NONE) {
        SetDogTarget(dog, prevTarget);
    }
    obstacle = GetDogTargetGroup9Entry(dog);
    touchTarget = dog->mTargetId == 0xc ? &gDogManager->mTouchPos : 0;
    radius = (enum AgilityRadius) 0;
    score = 0;
    obstacleDistance = 0x3e8000;
    if (obstacle != NULL) {
        dog->mMoveTargetPos = obstacle->mPos;
        obstacleMoveLevel = gFieldControl->mMoveLevel;
        score = GetDogAgilitySkill(dog, radius) + (obstacleMoveLevel * 3 >> 0xf);
        radius = (enum AgilityRadius) GetAgilityObstacleRadius(obstacle->mKind, radius);
        obstacleDistance = MeasureSquaredFloorDistance(&obstacle->mPos, &dog->mPos);
    } else if (touchTarget != NULL) {
        dog->mMoveTargetPos = *touchTarget;
        touchMoveLevel = gFieldControl->mMoveLevel;
        score = GetDogAgilitySkill(dog, radius) + (touchMoveLevel * 3 >> 0xf);
        BlendAgilityDogTargetWithSpot(dog);
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
    SetDogBaseAnimByScoreRow3(dog, score);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mStep++;
    } else {
        dog->mStep = 0;
    }
    if (dog->mStep > 0x12c && gFieldWork->mCompeClass == CONTEST_CLASS_NONE) {
        SetDogTarget(dog, (s16) (PickRandomBelow_inline(gMapToolData->mEntryGroups[11].mCount) + 0xd));
        if (GetDogTargetSpot(dog) != NULL) {
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, DOG_STATE_AGILITY_WANDER_WALK);
                    return;
                case 1:
                    SetDogState(dog, DOG_STATE_AGILITY_WANDER_TROT);
                    return;
                case 2:
                    SetDogState(dog, DOG_STATE_AGILITY_WANDER_RUN);
                    return;
                case 3:
                    SetDogState(dog, DOG_STATE_AGILITY_WANDER_SIZE_RUN);
                    return;
            }
        }
        SetAgilityDogDoneOrRunState(dog);
        return;
    }
    if (obstacleDistance >= radius) {
        return;
    }
    if (!StartAgilityDogObstacle(dog, obstacle)) {
        return;
    }
    order = GetAgilityObstacleOrder2(obstacle, dog->mPartnerDogIndex);
    linked = GetMapToolEntry(MAP_GROUP_OBSTACLES, (s16) obstacle->mLinkedIndex);
    linkedOrder = -1;
    if (linked != NULL) {
        linkedOrder = GetAgilityObstacleOrder2(linked, dog->mPartnerDogIndex);
    }
    if (order == dog->mPartnerDogIndex) {
        gDogManager->mStartedOrder = order;
    } else if (linkedOrder == dog->mPartnerDogIndex) {
        gDogManager->mStartedOrder = linkedOrder;
    } else {
        gDogManager->mStartedOrder = order;
    }
    gDogManager->mStartedKind = obstacle->mKind;
    if (order >= 0) {
        ShowAgilityCameraCloseView(order);
        return;
    }
    ShowAgilityCameraCloseView(linkedOrder);
}

void UpdateDogAgilityRunWalk(struct DogObject *dog) {
    UpdateAgilityDogRun(dog);
}

void UpdateDogAgilityRunTrot(struct DogObject *dog) {
    UpdateAgilityDogRun(dog);
}

void UpdateDogAgilityRunRunA(struct DogObject *dog) {
    UpdateAgilityDogRun(dog);
}

void UpdateDogAgilityRunRunD(struct DogObject *dog) {
    UpdateAgilityDogRun(dog);
}

void UpdateDogAgilityRunRunB(struct DogObject *dog) {
    UpdateAgilityDogRun(dog);
}

void UpdateDogAgilityRunRunC(struct DogObject *dog) {
    UpdateAgilityDogRun(dog);
}

s32 FinishAgilityDogObstacle(struct DogObject *dog, struct MapToolEntry *obstacle, BOOL isScoring, BOOL hideCloseView) {
    struct MapToolEntry *linked;
    s32 secondOrder;
    s16 firstOrder;
    struct MapToolEntry *linkedEntry;
    s16 order;
    s16 linkedOrder;
    s32 linkedSecondOrder;
    s16 index;
    s32 nextOrder;
    s32 prevOrder;

    linked = GetMapToolEntry(MAP_GROUP_OBSTACLES, (s16) obstacle->mLinkedIndex);
    order = obstacle->mParam;
    if (dog->mPartnerDogIndex > order && (secondOrder = obstacle->mSecondParam) >= 0) {
        order = secondOrder;
    }
    firstOrder = obstacle->mParam;
    linkedEntry = GetMapToolEntry(MAP_GROUP_OBSTACLES, (s16) obstacle->mLinkedIndex);
    linkedOrder = -1;
    if (linkedEntry != NULL) {
        linkedOrder = linkedEntry->mParam;
        if (dog->mPartnerDogIndex > linkedOrder && (linkedSecondOrder = linkedEntry->mSecondParam) >= 0) {
            linkedOrder = linkedSecondOrder;
        }
    }
    if (hideCloseView) {
        HideAgilityCameraCloseView();
    }
    if (!isScoring) {
        for (index = 0; index < gMapToolData->mEntryGroups[9].mCount; index++) {
            gDogManager->mObstaclePulls[index] = 0;
        }
        gDogManager->mTouchStrength = 0;
        FinishDogTarget(dog);
        if (linked != NULL) {
            SetDogTarget(dog, (s16) (obstacle->mLinkedIndex + 0x2d));
            FinishDogTarget(dog);
        }
    }
    if (isScoring) {
        if (gFieldWork->mCompeClass == CONTEST_CLASS_NONE) {
            return 1;
        }
        nextOrder = dog->mPartnerDogIndex;
        if (order == nextOrder) {
            dog->mPartnerDogIndex = nextOrder + 1;
            return 1;
        }
        if (linkedOrder == nextOrder) {
            dog->mPartnerDogIndex = nextOrder + 1;
            return 2;
        }
        prevOrder = nextOrder - 1;
        if (order == prevOrder) {
            return 3;
        }
        if (firstOrder == prevOrder) {
            return 3;
        }
        return linkedOrder == prevOrder ? 3 : 4;
    }
    return 0;
}

void SetAgilityDogWaitAnim(struct DogObject *dog) {
    s32 kind;
    u16 pick0;
    u16 pick2;
    u16 pick3;
    u16 pick1;
    u16 pick4;

    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    kind = dog->mKind;
    switch (kind) {
        case 0:
            pick0 = PickRandomBelow_inline(8);
            switch (pick0) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                    dog->mWinkKind = DOG_WINK_A;
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x154);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mWinkKind = DOG_WINK_A;
                    return;
                case 2:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x155);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mWinkKind = DOG_WINK_A;
                    return;
                case 3:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_B;
                    return;
            }
            break;
        case 2:
            pick2 = PickRandomBelow_inline(8);
            switch (pick2) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x162);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 2:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 6);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 3:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x155);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
            }
            break;
        case 3:
            pick3 = PickRandomBelow_inline(8);
            switch (pick3) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x162);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 2:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x163);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 3:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 6);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
            }
            break;
        case 1:
            pick1 = PickRandomBelow_inline(8);
            switch (pick1) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x84);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_A;
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_A;
                    return;
                case 2:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 6);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mWinkKind = DOG_WINK_A;
                    return;
                case 3:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8d);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mWinkKind = DOG_WINK_A;
                    return;
            }
            break;
        case 4:
            pick4 = PickRandomBelow_inline(8);
            switch (pick4) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 6);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
                case 2:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x84);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_C;
                    return;
            }
            break;
    }
}

static inline BOOL GetAgilityStartPath(struct MapToolEntry *obstacle, struct MapToolPath **outPath) {
    struct MapToolEntry *kindEntry;

    if (obstacle != NULL && (kindEntry = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex)) != NULL &&
        (*outPath = &gMapToolData->mPaths[(s16) kindEntry->mParam]) != NULL) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL GetAgilityPathPoint_inline(struct MapToolEntry *entry, s32 pointIndex, struct MapToolPath **outPath,
                                              Vec3 **outPoint) {
    struct MapToolPath *path;
    s32 pointCount;
    s32 reversed;

    if (GetAgilityStartPath(entry, outPath)) {
        path = *outPath;
        pointCount = path->mPointCount;
        if (pointIndex < 0) {
            pointIndex = 0;
        }
        if (pointIndex >= pointCount) {
            pointIndex = (s16) (pointCount - 1);
        }
        reversed = entry->mIsReversed;
        if (reversed == 0) {
            *outPoint = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + pointIndex)].mPos;
        } else if (reversed == 1) {
            *outPoint = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + pointCount - 1 - pointIndex)].mPos;
        }
        return TRUE;
    }
    return FALSE;
}

void UpdateAgilityDogAtStart(struct DogObject *dog, s32 skillIndex, s32 nextState, s32 pointIndex, BOOL animateTaps,
                             BOOL followsTouch) {
    struct MapToolEntry *obstacle;
    struct MapToolPath *path;
    Vec3 *point;
    BOOL isTouched;
    s32 distance;
    s32 bodySize;
    Vec3 toPoint;

    obstacle = GetDogTargetGroup9Entry(dog);
    if (GetAgilityPathPoint_inline(obstacle, pointIndex, &path, &point)) {
        isTouched = IsTouchHeldNear(gDogFieldControl, point, 0x19000);
        switch (dog->mStateValue2) {
            case 0:
                dog->mMoveTargetPos = *point;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
                if (dog->mTurnKind == DOG_TURN_NONE) {
                    SetAgilityDogWaitAnim(dog);
                }
                if (isTouched) {
                    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
                        dog->mStateValue += 0xc8;
                        if (animateTaps) {
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                            SetDogWalkMotion(dog);
                        }
                        if (PickRandomBelow_inline(3) == 0) {
                            dog->mLookMode = DOG_LOOK_AT_CAMERA;
                            dog->mWinkKind = DOG_WINK_A;
                        }
                    } else {
                        dog->mStateValue += 0xa;
                    }
                }
                if (dog->mStateValue + GetDogAgilitySkill(dog, skillIndex) > 0x3e8) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 1);
                    SetDogWalkMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mStateValue2 = 3;
                    return;
                }
                if (IsDogAgainstObstacle(dog)) {
                    VEC_Subtract(point, &dog->mPos, &toPoint);
                    if (!IsFloorDotPositive(&toPoint, &dog->mFrontAxis)) {
                        return;
                    }
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x167);
                    SetDogTurnMotion111DecayCD0(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mWinkKind = DOG_WINK_A;
                    dog->mStateValue2 = 2;
                    return;
                }
                if (isTouched) {
                    return;
                }
                if (!followsTouch) {
                    return;
                }
                if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
                    return;
                }
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
                SetDogTrotMotion(dog);
                dog->mStateValue2 = 1;
                return;
            case 1:
                dog->mMoveTargetPos = gDogManager->mTouchPos;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
                if (isTouched) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                    SetDogWalkMotion(dog);
                    dog->mStateValue2 = 0;
                    return;
                }
                distance = MeasureSquaredFloorDistance(point, &dog->mPos);
                if (distance <= GetDogBodySize(dog) * 0xa9) {
                    return;
                }
                FinishAgilityDogObstacle(dog, obstacle, FALSE, TRUE);
                SetAgilityDogDoneOrRunState(dog);
                return;
            case 2:
                dog->mMoveTargetPos = *point;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
                bodySize = GetDogBodySize(dog);
                AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MulFixedRoundedWide_inline(bodySize, -0x276));
                if (!IsDogAnimAtEnd(dog)) {
                    return;
                }
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                SetDogTurnMotion(dog);
                dog->mStateValue2 = 0;
                return;
            case 3:
                if (!IsDogAgainstObstacle(dog) && !IsDogLayerAnimAtEnd(dog, 1)) {
                    return;
                }
                SetDogState(dog, nextState);
                return;
        }
    } else {
        SetAgilityDogDoneOrRunState(dog);
    }
}

void UpdateDogAgilityHurdleApproach(struct DogObject *dog) {
    struct MapToolEntry *obstacle;
    s32 giveUpRange;
    s32 leapRange;
    BOOL isLinedUp;
    s32 goalDistance;
    s32 distance;
    struct MapToolEntry *hurdle;
    s32 sinIndex;
    s32 axisX;
    s32 axisZ;
    s32 reach;
    s32 deltaX;
    s32 deltaZ;
    s32 reachX;
    s32 reachZ;
    s32 sector;
    s32 frontSector;
    s32 skill;
    Vec3 forward;
    Vec3 side;
    Vec3 toHurdle;

    obstacle = GetDogTargetGroup9Entry(dog);
    distance = 0;
    giveUpRange = 0;
    leapRange = 0;
    isLinedUp = FALSE;
    goalDistance = 0x2710000;
    if (obstacle != NULL) {
        hurdle = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex);
        if (hurdle != NULL) {
            sinIndex = (hurdle->mRotY >> 4) * 2;
            axisX = FX_SinCosTable_[sinIndex];
            axisZ = FX_SinCosTable_[sinIndex + 1];
            if (hurdle->mType == AGILITY_KIND_HURDLE_B) {
                s32 longRanges[6] = {0xa000, 0xa000, 0xa800, 0xa800, 0xb000, 0xb000};

                giveUpRange = 0x110000;
                reach = longRanges[dog->mBaseAnimId - DOG_ANIM_WALK_A];
                leapRange = MUL_FIXED12_ROUNDED(reach, reach);
            } else {
                s32 shortRanges[6] = {0x4000, 0x4000, 0x5000, 0x6000, 0x7000, 0x8000};

                giveUpRange = 0xa9000;
                reach = shortRanges[dog->mBaseAnimId - DOG_ANIM_WALK_A];
                leapRange = MUL_FIXED12_ROUNDED(reach, reach);
            }
            deltaX = dog->mPos.x - hurdle->mPos.x;
            deltaZ = dog->mPos.z - hurdle->mPos.z;
            if (MUL_FIXED12_ROUNDED(axisX, deltaX) + MUL_FIXED12_ROUNDED(axisZ, deltaZ) < 0) {
                reach = -reach;
            }
            reachX = MulFixedRoundedWide_inline(axisX, reach);
            reachZ = MulFixedRoundedWide_inline(axisZ, reach);
            dog->mMoveTargetPos = hurdle->mPos;
            dog->mMoveTargetPos.x += reachX;
            dog->mMoveTargetPos.z += reachZ;
            forward.z = axisZ;
            side.x = -axisZ;
            forward.x = axisX;
            side.z = axisX;
            forward.y = 0;
            side.y = 0;
            VEC_Subtract(&hurdle->mPos, &dog->mPos, &toHurdle);
            sector = GetFourWaySector(&toHurdle, &forward, &side);
            if ((sector == 0 || sector == 3) &&
                ((frontSector = GetFourWaySector(&dog->mFrontAxis, &forward, &side)) == 0 || frontSector == 3)) {
                isLinedUp = TRUE;
            }
        }
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            goalDistance = MeasureSquaredFloorDistance(&dog->mMoveTargetPos, &dog->mPos);
            dog->mMoveTargetPos = gDogManager->mTouchPos;
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
        } else {
            SetDogFaceTargetAhead(dog);
            goalDistance = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
        }
        SetDogBaseAnimByScoreRow3(dog, GetDogAgilitySkill(dog, AGILITY_SKILL_HURDLE));
        distance = MeasureSquaredFloorDistance(&obstacle->mPos, &dog->mPos);
    }
    if (goalDistance < GetDogBodySize(dog) << 4) {
        skill = GetDogAgilitySkill(dog, AGILITY_SKILL_HURDLE);
        if (skill < PickRandomBelow_inline(0x3e8)) {
            SetDogState(dog, DOG_STATE_AGILITY_HURDLE_WAIT);
            return;
        }
        SetDogState(dog, PickAgilityLeapState(dog));
        return;
    }
    if (isLinedUp && distance < leapRange) {
        skill = GetDogAgilitySkill(dog, AGILITY_SKILL_HURDLE);
        if (skill < PickRandomBelow_inline(0x3e8)) {
            SetDogState(dog, DOG_STATE_AGILITY_HURDLE_WAIT);
            return;
        }
        SetDogState(dog, PickAgilityLeapState(dog));
        return;
    }
    if ((u32) dog->mStateFrames <= 0x1e) {
        return;
    }
    if (distance <= giveUpRange) {
        return;
    }
    FinishAgilityDogObstacle(dog, obstacle, FALSE, TRUE);
    SetAgilityDogDoneOrRunState(dog);
}

void UpdateAgilityDogLeap(struct DogObject *dog) {
    s32 lineCount;
    struct MapToolEntry *obstacle;
    struct MapToolEntry *kindEntry;
    struct MapToolEntry *hurdle;
    BOOL hasPath;
    s32 goalX;
    s32 deltaX;
    s32 goalZ;
    s32 deltaZ;
    s32 reversed;
    const s16 *sinTable;
    s32 sinIndex;
    s32 halfSin;
    s16 line;
    s32 halfCos;
    s32 hurdleBIndex;
    s32 skillGain;
    s32 hurdleAIndex;
    s32 isForward;
    s32 stateValue;
    struct MapToolEntry *scoredObstacle;
    s32 outcome;
    struct DogManager **managerPtr1;
    struct DogManager *manager;
    struct DogManager **managerPtr2;
    struct DogManager **managerPtr3;
    struct DogManager **managerPtr4;
    s32 lineOffsets[2];
    struct AgilityTouchVec touch;
    struct AgilityLineStart lineStarts[2];
    struct AgilityLineEnd lineEnds[2];
    Vec3 prevPos;

    lineCount = 0;
    obstacle = GetDogTargetGroup9Entry(dog);
    if (obstacle != NULL &&
        (hurdle = kindEntry = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex)) != NULL &&
        &gMapToolData->mPaths[(s16) kindEntry->mParam] != NULL) {
        hasPath = TRUE;
    } else {
        hasPath = FALSE;
    }
    if (hasPath) {
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            touch.mPos = gDogManager->mTouchPos;
            goalX = dog->mMoveTargetPos.x;
            deltaX = touch.mPos.x - goalX;
            dog->mMoveTargetPos.x = goalX + MUL_FIXED12_ROUNDED(deltaX, 0x100);
            goalZ = dog->mMoveTargetPos.z;
            deltaZ = touch.mPos.z - goalZ;
            dog->mMoveTargetPos.z = goalZ + MUL_FIXED12_ROUNDED(deltaZ, 0x100);
        }
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        reversed = obstacle->mIsReversed;
        VEC_Subtract(&dog->mPos, &dog->mPosChange, &prevPos);
        sinTable = FX_SinCosTable_;
        sinIndex = hurdle->mRotY >> 4 << 1;
        halfSin = sinTable[sinIndex] >> 1;
        halfCos = sinTable[sinIndex + 1] >> 1;
        if (hurdle->mType == AGILITY_KIND_HURDLE_B) {
            lineOffsets[0] = 5;
            lineOffsets[1] = -5;
            hurdleBIndex = obstacle->mKindIndex;
            lineCount = 2;
            skillGain = 0x1e;
            if (IsAgilityHurdleBKnockedDown((s16) hurdleBIndex, 0) != 0) {
                dog->mStep--;
                dog->mStateValue3 = 1;
            }
            if (IsAgilityHurdleBKnockedDown((s16) obstacle->mKindIndex, 1) != 0) {
                dog->mStep--;
                dog->mStateValue3 = 1;
            }
        } else {
            lineOffsets[0] = 0;
            lineOffsets[1] = 0;
            hurdleAIndex = obstacle->mKindIndex;
            lineCount = 1;
            skillGain = 0x28;
            if (IsAgilityHurdleAKnockedDown((s16) hurdleAIndex)) {
                dog->mStep--;
                dog->mStateValue3 = 1;
            }
        }
        if (dog->mPartnerDogIndex > obstacle->mParam && obstacle->mSecondParam >= 0) {
            reversed = obstacle->mIsSecondReversed;
        }
        for (line = 0; line < lineCount; line++) {
            lineEnds[line].mPos = hurdle->mPos;
            lineStarts[line].mPos = lineEnds[line].mPos;
            lineStarts[line].mPos.x += halfSin * lineOffsets[line] - (halfCos << 3);
            lineStarts[line].mPos.z += (halfSin << 3) + halfCos * lineOffsets[line];
            lineEnds[line].mPos.x += (halfCos << 3) + halfSin * lineOffsets[line];
            lineEnds[line].mPos.z += halfCos * lineOffsets[line] - (halfSin << 3);
            if (DoesFloorSegmentCross(&lineStarts[(long) line], &lineEnds[(long) line], &dog->mPos, &prevPos)) {
                isForward =
                    MUL_FIXED12_ROUNDED(halfSin, dog->mPosChange.x) + MUL_FIXED12_ROUNDED(halfCos, dog->mPosChange.z);
                isForward = isForward > 0 ? 1 : 0;
                if (gFieldWork->mCompeClass == CONTEST_CLASS_NONE || (reversed == 0 && isForward != 0) ||
                    (reversed == 1 && isForward == 0)) {
                    dog->mStep++;
                }
                AddDogAgilitySkill(dog, AGILITY_SKILL_HURDLE, skillGain);
                dog->mStateValue++;
            }
        }
    }
    ClearDogAction(dog);
    stateValue = dog->mStateValue;
    if (stateValue >= lineCount) {
        dog->mStateValue = stateValue + 1;
    }
    if (dog->mStateValue2 == 0 && (dog->mStateValue > lineCount + 7 || IsDogAnimAtEnd(dog) ||
                                   (dog->mStateValue3 != 0 && dog->mStateFrames > 0x1e))) {
        scoredObstacle = obstacle;
        dog->mStateValue2 = 1;
        outcome = FinishAgilityDogObstacle(dog, scoredObstacle, TRUE, TRUE);
        switch (outcome) {
            case 0:
            case 3:
                break;
            case 1:
                if (dog->mStep == lineCount) {
                    managerPtr1 = &gDogManager;
                    (*managerPtr1)->mObstacleResult = AGILITY_RESULT_HURDLE_PASSED;
                    manager = *managerPtr1;
                    manager->mClearStreak++;
                    if (manager->mClearStreak >= 5) {
                        SetAgPointBg(AG_POINT_BG_STREAK);
                    } else {
                        SetAgPointBg(AG_POINT_BG_PASSED);
                    }
                } else {
                    managerPtr2 = &gDogManager;
                    (*managerPtr2)->mObstacleResult = AGILITY_RESULT_HURDLE_FAILED;
                    (*managerPtr2)->mClearStreak = 0;
                    SetAgPointBg(AG_POINT_BG_FAILED);
                }
                break;
            case 2:
                managerPtr3 = &gDogManager;
                (*managerPtr3)->mObstacleResult = AGILITY_RESULT_HURDLE_FAILED;
                (*managerPtr3)->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
            case 4:
                managerPtr4 = &gDogManager;
                (*managerPtr4)->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
                (*managerPtr4)->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    FinishAgilityDogObstacle(dog, obstacle, FALSE, FALSE);
    dog->mCollisionMask |= DOG_COLLIDE_SPHERES;
    SetAgilityDogDoneOrRunState(dog);
}

void UpdateDogAgilityHurdleShortLeap(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrameAtLeast(dog, 1)) {
        SetDogShortLeapMotion(dog);
    }
    if (IsDogAnimFrame(dog, 1)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x20);
        dog->mVelocity.y = dog->mGravity * -0xc;
    }
    UpdateAgilityDogLeap(dog);
}

void UpdateDogAgilityHurdleMidLeap(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrameAtLeast(dog, 0xa)) {
        SetDogMidLeapMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x70);
        dog->mVelocity.y = dog->mGravity * -0xe;
    }
    UpdateAgilityDogLeap(dog);
}

void UpdateDogAgilityHurdleLongLeap(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrameAtLeast(dog, 0xa)) {
        SetDogLongLeapMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0xa0);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    UpdateAgilityDogLeap(dog);
}

void UpdateDogAgilityHurdleWait(struct DogObject *dog) {
    UpdateAgilityDogAtStart(dog, AGILITY_SKILL_HURDLE, PickAgilityLeapState(dog), 0, TRUE, TRUE);
}

struct AgilityTunnelRangeTable gAgilityTunnelRanges = {{0x3000, 0x4000, 0x5000, 0x6000, 0x7000, 0x8000}};

static inline s32 GetAgilityTunnelRange(struct DogObject *dog) {
    struct AgilityTunnelRangeTable ranges = gAgilityTunnelRanges;

    return ranges.mRadii[dog->mBaseAnimId - DOG_ANIM_WALK_A];
}

void UpdateDogAgilityTunnelApproach(struct DogObject *dog) {
    struct MapToolEntry *obstacle;
    s32 distance;
    s32 giveUpRange;
    s32 enterRange;
    BOOL isBehind;
    s32 angle;
    s32 axisZ;
    s32 axisX;
    Vec3 *mouthPos;
    s32 range;
    Vec3 forward;
    Vec3 side;
    Vec3 toMouth;

    obstacle = GetDogTargetGroup9Entry(dog);
    distance = 0;
    giveUpRange = 0;
    enterRange = 0;
    isBehind = FALSE;
    if (obstacle != NULL) {
        angle = obstacle->mRotY;
        axisX = SIN_OF_ANGLE(angle);
        axisZ = COS_OF_ANGLE(angle);
        mouthPos = &obstacle->mPos;
        range = GetAgilityTunnelRange(dog);
        enterRange = MUL_FIXED12_ROUNDED(range, range);
        dog->mMoveTargetPos = *mouthPos;
        giveUpRange = 0x90000;
        forward.z = axisZ;
        side.x = -axisZ;
        forward.x = axisX;
        side.z = axisX;
        forward.y = distance;
        side.y = distance;
        VEC_Subtract(mouthPos, &dog->mPos, &toMouth);
        if (GetFourWaySector(&toMouth, &forward, &side) == 0) {
            isBehind = TRUE;
        }
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            distance = MeasureSquaredFloorDistance(&dog->mMoveTargetPos, &dog->mPos);
            dog->mMoveTargetPos = gDogManager->mTouchPos;
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
        } else {
            SetDogFaceTargetAhead(dog);
            distance = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
        }
        SetDogBaseAnimByScoreRow3(dog, GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL));
    }
    if (isBehind && distance < enterRange) {
        SetDogState(dog, DOG_STATE_AGILITY_TUNNEL_INSIDE);
        return;
    }
    if (distance <= giveUpRange) {
        return;
    }
    FinishAgilityDogObstacle(dog, obstacle, FALSE, TRUE);
    SetAgilityDogDoneOrRunState(dog);
}

static inline BOOL GetAgilityTunnelPath_inline(struct MapToolEntry *entry, struct MapToolEntry **outRow,
                                               struct MapToolPath **outPath) {
    struct MapToolEntry *row;

    if (entry != NULL) {
        row = GetMapToolEntry(entry->mKind, (s16) entry->mKindIndex);
        *outRow = row;
        if (row != NULL) {
            *outPath = &gMapToolData->mPaths[(s16) row->mParam];
            if (*outPath != NULL) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline s16 ClampAgilityTunnelPointIndex(struct MapToolPath *path, s16 index) {
    if (index < 0) {
        index = 0;
    }
    if (index >= path->mPointCount) {
        index = path->mPointCount - 1;
    }
    return index;
}

static inline s32 MoveAgilityDogToTunnelPoint(void *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    if (AccelerateDogToTarget(dog, DOG_WALK_EASE_TURN,
                              GetDogScoreLevelRow3(dog, GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL))) <
        MUL_FIXED12_ROUNDED(bodySize, 0x1000)) {
        return 1;
    }
    return 0;
}

void UpdateDogAgilityTunnelInside(struct DogObject *dog) {
    BOOL hasArrived;
    BOOL isDone;
    BOOL shouldScore;
    BOOL isTouched;
    BOOL isPassed;
    struct MapToolEntry *obstacle;
    struct MapToolEntry *tunnel;
    struct MapToolPath *path;
    Vec3 *pathPoint;
    s16 pointIndex;
    Vec3 *pointPos;
    s32 pointCount;
    s32 clampedIndex;
    s32 reversed;
    s32 step;
    struct FieldControl *control;
    s32 turnStep;
    Vec3 *backTarget;
    Vec3 *aheadTarget;
    s32 currentStep;
    s32 backStep;
    s32 stepBit;
    s32 count;
    s32 aheadStep;
    struct DogManager *manager;
    s32 outcome;
    Vec3 currentPos;
    Vec3 prevPos;
    Vec3 pointBuf;

    isDone = FALSE;
    shouldScore = FALSE;
    isTouched = FALSE;
    isPassed = FALSE;
    obstacle = GetDogTargetGroup9Entry(dog);
    if (GetAgilityTunnelPath_inline(obstacle, &tunnel, &path)) {
        hasArrived = FALSE;
        pointIndex = 0;
        if (GetAgilityPathCount(path) > 0) {
            pointPos = &pointBuf;
            do {
                clampedIndex = ClampAgilityTunnelPointIndex(path, pointIndex);
                pointCount = path->mPointCount;
                reversed = obstacle->mIsReversed;
                if (reversed == 0) {
                    pathPoint = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + clampedIndex)].mPos;
                } else if (reversed == 1) {
                    pathPoint =
                        &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + pointCount - 1 - clampedIndex)].mPos;
                }
                *pointPos = *pathPoint;
                step = dog->mStep;
                if (pointIndex == step - 1) {
                    prevPos = pointBuf;
                }
                if (pointIndex == step) {
                    currentPos = *pointPos;
                }
                if (IsTouchHeldNear(gDogFieldControl, pointPos, 0x9000)) {
                    control = gFieldControl;
                    isTouched = TRUE;
                    if ((control->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
                        dog->mStateValue += 0xc8;
                    } else {
                        dog->mStateValue += 0xa;
                    }
                    if (dog->mStateValue > 0x3e8 - GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL) &&
                        dog->mStateValue < 0x4b0 - GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL)) {
                        dog->mStateValue = 0x4b0 - GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL);
                    }
                    if (dog->mStateValue2 == 0) {
                        turnStep = dog->mStep;
                        if (pointIndex < turnStep && pointIndex > 2 && turnStep < path->mPointCount - 2) {
                            dog->mStateValue2 = 1;
                        }
                    } else if (pointIndex > dog->mStep) {
                        dog->mStateValue2 = hasArrived;
                    }
                }
                pointIndex++;
            } while (pointIndex < path->mPointCount);
        }
        if (!isTouched) {
            dog->mStateValue -= 0x14;
        }
        if (dog->mStateValue < 0) {
            dog->mStateValue = 0;
        }
        if (dog->mStateValue2 != 0) {
            backTarget = &dog->mFaceTargetPos;
            *backTarget = prevPos;
            dog->mMoveTargetPos = *backTarget;
        } else {
            aheadTarget = &dog->mFaceTargetPos;
            *aheadTarget = currentPos;
            dog->mMoveTargetPos = *aheadTarget;
        }
        if (GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL) >= 0x3e8) {
            hasArrived = MoveAgilityDogToTunnelPoint(dog);
        } else {
            currentStep = dog->mStep;
            if (currentStep <= 2 || currentStep >= path->mPointCount - 2 ||
                dog->mStateValue + GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL) > 0x3e8) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                hasArrived = MoveAgilityDogToTunnelPoint(dog);
            } else {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x162);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                SetDogTurnMotion(dog);
            }
        }
        if (hasArrived != 0) {
            if (dog->mStep == path->mPointCount >> 1) {
                if (GetDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL) + 0x7d0 < PickRandomBelow_inline(0xfa0)) {
                    dog->mStateValue2 = 1;
                }
            }
            if (dog->mStateValue2 != 0) {
                dog->mStep--;
                backStep = dog->mStep;
                if (backStep == 1) {
                    isPassed = FALSE;
                    shouldScore = TRUE;
                }
                if (backStep <= 0) {
                    isDone = TRUE;
                }
            } else {
                stepBit = 1 << dog->mStep;
                if ((dog->mStateValue3 & stepBit) == 0) {
                    dog->mStateValue3 |= stepBit;
                    AddDogAgilitySkill(dog, AGILITY_SKILL_TUNNEL, 0xf);
                }
                dog->mStep++;
                count = path->mPointCount;
                aheadStep = dog->mStep;
                if (aheadStep == count - 1) {
                    if (gFieldWork->mCompeClass == CONTEST_CLASS_NONE || obstacle->mParam != -1) {
                        isPassed = TRUE;
                    } else {
                        isPassed = FALSE;
                    }
                    shouldScore = TRUE;
                }
                if (aheadStep >= count) {
                    isDone = TRUE;
                }
            }
        }
    }
    ClearDogAction(dog);
    if (shouldScore) {
        outcome = FinishAgilityDogObstacle(dog, obstacle, TRUE, TRUE);
        switch (outcome) {
            case 0:
            case 3:
                break;
            case 1:
                if (isPassed) {
                    gDogManager->mObstacleResult = AGILITY_RESULT_TUNNEL_PASSED;
                    manager = gDogManager;
                    manager->mClearStreak++;
                    if (manager->mClearStreak >= 5) {
                        SetAgPointBg(AG_POINT_BG_STREAK);
                    } else {
                        SetAgPointBg(AG_POINT_BG_PASSED);
                    }
                } else {
                    gDogManager->mObstacleResult = AGILITY_RESULT_TUNNEL_FAILED;
                    gDogManager->mClearStreak = 0;
                    SetAgPointBg(AG_POINT_BG_FAILED);
                }
                break;
            case 2:
                gDogManager->mObstacleResult = AGILITY_RESULT_TUNNEL_FAILED;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
            case 4:
                gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
        }
    }
    if (!isDone) {
        return;
    }
    FinishAgilityDogObstacle(dog, obstacle, FALSE, FALSE);
    dog->mCollisionMask |= DOG_COLLIDE_BOXES;
    SetAgilityDogDoneOrRunState(dog);
}

void UpdateDogAgilityTunnelWait(struct DogObject *dog) {
    UpdateAgilityDogAtStart(dog, AGILITY_SKILL_TUNNEL, 0x4e9, 1, FALSE, FALSE);
}

void UpdateDogAgilitySeesawApproach(struct DogObject *dog) {
    struct MapToolEntry *obstacle;
    s32 distance;
    s32 giveUpRange;
    s32 enterRange;
    BOOL isBehind;
    s32 angle;
    s32 sinIndex;
    s32 axisZ;
    s32 axisX;
    Vec3 *entryPos;
    s32 range;
    s32 skill;
    Vec3 forward;
    Vec3 side;
    Vec3 toEntry;

    obstacle = GetDogTargetGroup9Entry(dog);
    distance = 0;
    giveUpRange = 0;
    enterRange = 0;
    isBehind = FALSE;
    if (obstacle != NULL) {
        angle = obstacle->mRotY;
        sinIndex = (angle >> 4) * 2;
        {
            struct AgilitySeesawRangeTable ranges = {{0x3000, 0x3000, 0x3000, 0x4000, 0x4000, 0x4000}};

            axisX = FX_SinCosTable_[sinIndex];
            axisZ = FX_SinCosTable_[sinIndex + 1];
            entryPos = &obstacle->mPos;
            range = ranges.mRadii[dog->mBaseAnimId - DOG_ANIM_WALK_A];
            enterRange = MUL_FIXED12_ROUNDED(range, range);
            dog->mMoveTargetPos = *entryPos;
            giveUpRange = 0x31000;
            forward.z = axisZ;
            side.x = -axisZ;
            forward.x = axisX;
            side.z = axisX;
            forward.y = distance;
            side.y = distance;
            VEC_Subtract(entryPos, &dog->mPos, &toEntry);
            if (GetFourWaySector(&toEntry, &forward, &side) == 0) {
                isBehind = TRUE;
            }
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                distance = MeasureSquaredFloorDistance(&dog->mMoveTargetPos, &dog->mPos);
                dog->mMoveTargetPos = gDogManager->mTouchPos;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
            } else {
                SetDogFaceTargetAhead(dog);
                distance = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
            }
            SetDogBaseAnimByScoreRow3(dog, GetDogAgilitySkill(dog, AGILITY_SKILL_SEESAW));
        }
    }
    if (isBehind && distance < enterRange) {
        skill = GetDogAgilitySkill(dog, AGILITY_SKILL_SEESAW);
        if (skill < PickRandomBelow_inline(0x3e8)) {
            SetDogState(dog, DOG_STATE_AGILITY_SEESAW_WAIT);
            return;
        }
        SetDogState(dog, DOG_STATE_AGILITY_SEESAW_CROSS);
        return;
    }
    if (distance <= giveUpRange) {
        return;
    }
    FinishAgilityDogObstacle(dog, obstacle, FALSE, TRUE);
    SetAgilityDogDoneOrRunState(dog);
}
