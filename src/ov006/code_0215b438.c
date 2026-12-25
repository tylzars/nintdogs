#include "ov006/code_0215b438.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215c4a4.h"
#include "ov006/code_02160088.h"
#include "ov006/code_021612f0.h"
#include "sin_cos_table.h"
#include "main/code_020dc7dc.h"
#include "code_02006fd8.h"

static inline BOOL GetAgilitySeesawPath(struct MapToolEntry *obstacle, struct MapToolEntry **outPlacement,
                                        struct MapToolPath **outPath) {
    struct MapToolEntry *placement;
    if (obstacle != NULL) {
        placement = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex);
        *outPlacement = placement;
        if (placement != NULL) {
            *outPath = &gMapToolData->mPaths[(s16) placement->mParam];
            if (*outPath != NULL) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

// Dog state: walking the seesaw, led by the pen.
void UpdateDogAgilitySeesawCross(struct DogObject *dog) {
    BOOL reachedPoint;
    BOOL isTooTired;
    BOOL isTouchAlongBoard;
    BOOL isTouchAcross;
    BOOL isTouched;
    s32 seesawIndex;
    MtxFx43 *boardMtx;
    struct MapToolEntry *obstacle;
    struct MapToolEntry *placement;
    s32 stamina;
    s16 i;
    BOOL hasPath;
    struct MapToolPath *path;
    Vec3 *pointPos;
    s32 rowIndex;
    Vec3 *touchPos;
    s16 pointIndex;
    s32 clampedIndex;
    s32 pointCount;
    s32 direction;
    struct MapToolEntry *seesawRow;
    Vec3 *offset;
    s32 pace;
    s32 step;
    s32 dogSize;
    s32 distance;
    u16 pick;
    s32 judgement;
    struct DogManager *streakManager;
    u8 *dogFlags;
    Vec3 boardAxis;
    Vec3 toTouch;
    Vec3 target;
    Vec3 raised;
    Vec3 pointOffset;
    Vec3 boardSide;

    isTooTired = FALSE;
    isTouchAlongBoard = FALSE;
    isTouchAcross = FALSE;
    reachedPoint = FALSE;
    isTouched = FALSE;
    seesawIndex = 0;
    boardMtx = NULL;
    stamina = GetDogAgilitySkill(dog, AGILITY_SKILL_SEESAW);
    obstacle = GetDogTargetGroup9Entry(dog);
    hasPath = GetAgilitySeesawPath(obstacle, &placement, &path);
    if (hasPath) {
        seesawIndex = (s16) obstacle->mKindIndex;
        for (i = 0; i < gMapToolData->mEntryGroups[8].mCount; i++) {
            seesawRow = GetMapToolEntry(MAP_GROUP_SEESAWS, i);
            if (seesawRow != NULL) {
                rowIndex = seesawRow->mParam;
                if (obstacle->mKindIndex == rowIndex) {
                    boardMtx = GetAgilitySeesawMtx((s16) rowIndex);
                    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                        touchPos = &gDogManager->mTouchPos;
                        SetVec3_inline(&boardAxis, boardMtx->mRows[2].x, boardMtx->mRows[2].y, boardMtx->mRows[2].z);
                        VEC_Subtract(&touchPos[1], &dog->mPos, &toTouch);
                        if (touchPos[1].y > 0) {
                            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
                                dog->mStateValue += 0xc8;
                            } else {
                                dog->mStateValue += 0xa;
                            }
                            if (dog->mStateValue > 0x3e8 - stamina && dog->mStateValue < 0x4b0 - stamina) {
                                dog->mStateValue = 0x4b0 - stamina;
                            }
                            if (IsFloorDotPositive(&boardAxis, &toTouch)) {
                                isTouchAlongBoard = TRUE;
                            } else {
                                isTouchAcross = TRUE;
                            }
                        }
                    }
                    offset = &pointOffset;
                    for (pointIndex = 0; pointIndex < path->mPointCount; pointIndex++) {
                        SetVec3_inline(offset, 0, 0, 0);
                        pointCount = path->mPointCount;
                        clampedIndex = pointIndex;
                        if (clampedIndex < 0) {
                            clampedIndex = 0;
                        }
                        if (clampedIndex >= pointCount) {
                            clampedIndex = (s16) (pointCount - 1);
                        }
                        direction = obstacle->mIsReversed;
                        if (direction == 0) {
                            pointPos = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + clampedIndex)].mPos;
                        } else if (direction == 1) {
                            pointPos =
                                &gMapToolData
                                     ->mPathPoints[(s16) (path->mFirstPointIndex + pointCount - 1 - clampedIndex)]
                                     .mPos;
                        }
                        raised = *pointPos;
                        raised.y += 0xa000;
                        CollideWithOrientedBox(pointPos, &raised, 0x2000, offset, boardMtx, seesawRow->mScale.y,
                                               seesawRow->mScale.x, seesawRow->mScale.z, TRUE);
                        VEC_Add(pointPos, offset, &target);
                        if (pointIndex == dog->mStep) {
                            dog->mMoveTargetPos = target;
                        }
                    }
                }
            }
        }
        if (dog->mStep >= path->mPointCount) {
            dog->mMoveTargetPos = placement->mPos;
            dog->mMoveTargetPos.x += FX_SinCosTable_[placement->mRotY >> 4 << 1] * 0x1e;
            dog->mMoveTargetPos.z += FX_SinCosTable_[(placement->mRotY >> 4 << 1) + 1] * 0x1e;
        }
        dog->mFaceTargetPos.x = FX_SinCosTable_[placement->mRotY >> 4 << 1] * 0xa + dog->mPos.x;
        dog->mFaceTargetPos.y = dog->mPos.y;
        dog->mFaceTargetPos.z = FX_SinCosTable_[(placement->mRotY >> 4 << 1) + 1] * 0xa + dog->mPos.z;
        if (!isTouchAlongBoard && !isTouchAcross) {
            dog->mStateValue -= 0x14;
            if (dog->mStep > 1 && dog->mStateValue3 == 0 && (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                isTouched = TRUE;
            }
        }
        if (dog->mStateValue < 0) {
            dog->mStateValue = 0;
        }
        if (stamina >= 0x3e8) {
            pace = GetDogScoreLevelRow2(dog, stamina);
        } else {
            AddScaledVec3(GetDogScale(dog) << 1, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
            isTooTired = dog->mStep > 1 && dog->mStateValue + stamina <= 0x3e8;
            pace = stamina < 0x12c ? 0 : stamina < 0x2bc ? 1 : 2;
        }
        step = dog->mStateValue2;
        switch (step) {
            case 0:
                dogSize = GetDogBodySize(dog);
                distance = AccelerateDogToTarget(dog, DOG_WALK_EASE_TURN, pace);
                reachedPoint = distance < MUL_FIXED12_ROUNDED(dogSize, 0x4000) ? TRUE : FALSE;
                if (stamina < 0x3e8) {
                    dog->mLookMode = DOG_LOOK_AT_POINT;
                    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
                }
                if (isTouched) {
                    switch (pace) {
                        case 0:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                            SetDogWalkMotion(dog);
                            break;
                        case 1:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
                            SetDogTrotMotion(dog);
                            break;
                        case 2:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x13);
                            SetDogRunAMotion(dog);
                            break;
                        case 3:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x14);
                            SetDogRunDMotion(dog);
                            break;
                        case 4:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15);
                            SetDogRunBMotion(dog);
                            break;
                        case 5:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x16);
                            SetDogRunCMotion(dog);
                            break;
                    }
                    dog->mStateValue2 = 4;
                } else if (isTouchAcross) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                    dog->mStateValue2 = 3;
                } else if (isTooTired) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x162);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_TARGET;
                    dog->mSwingKind = DOG_SWING_NONE;
                    dog->mWinkKind = DOG_WINK_C;
                    dog->mStateValue2 = 5;
                }
                break;
            case 1:
            case 2:
            case 3:
                if (isTouched) {
                    switch (pace) {
                        case 0:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                            SetDogWalkMotion(dog);
                            break;
                        case 1:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
                            SetDogTrotMotion(dog);
                            break;
                        case 2:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x13);
                            SetDogRunAMotion(dog);
                            break;
                        case 3:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x14);
                            SetDogRunDMotion(dog);
                            break;
                        case 4:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15);
                            SetDogRunBMotion(dog);
                            break;
                        case 5:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x16);
                            SetDogRunCMotion(dog);
                            break;
                    }
                    dog->mStateValue2 = 4;
                } else if (!isTouchAcross && (dog->mStateValue2 = step - 1) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                    SetDogWalkMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                }
                break;
            case 4:
                dog->mMoveTargetPos = gDogManager->mTouchPos;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
                if (isTouchAcross) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                    dog->mStateValue2 = 3;
                } else if (isTouchAlongBoard) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                    SetDogWalkMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStateValue2 = 0;
                }
                break;
            case 5:
                switch (dog->mNextAnimIds[0]) {
                    case DOG_ANIM_HOPR_E:
                    case DOG_ANIM_HOPL_E:
                        if (boardMtx != NULL) {
                            SetVec3_inline(&boardSide, boardMtx->mRows[0].x, boardMtx->mRows[0].y,
                                           boardMtx->mRows[0].z);
                            AddScaledVec3(0x2000, &boardSide, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
                            dog->mLookTargetPos = dog->mFaceTargetPos;
                            dog->mLookTargetPos.y -= 0x3000;
                        }
                        break;
                }
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
                if (IsDogAnimAtEnd(dog)) {
                    pick = PickRandomBelow_inline(8);
                    switch (pick) {
                        case 0:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                            SetDogTurnMotion(dog);
                            dog->mLookMode = DOG_LOOK_AT_CAMERA;
                            dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
                            dog->mWinkKind = DOG_WINK_C;
                            break;
                        case 1:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x154);
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                            SetDogTurnMotion(dog);
                            dog->mLookMode = DOG_LOOK_AT_POINT;
                            dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
                            dog->mWinkKind = DOG_WINK_C;
                            break;
                        case 2:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x155);
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                            SetDogTurnMotion(dog);
                            dog->mLookMode = DOG_LOOK_AT_POINT;
                            dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
                            dog->mWinkKind = DOG_WINK_C;
                            break;
                        case 3:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x162);
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                            SetDogTurnMotion(dog);
                            dog->mLookMode = DOG_LOOK_AT_TARGET;
                            dog->mSwingKind = DOG_SWING_NONE;
                            dog->mWinkKind = DOG_WINK_C;
                            break;
                    }
                }
                if (isTouched) {
                    switch (pace) {
                        case 0:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                            SetDogWalkMotion(dog);
                            break;
                        case 1:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
                            SetDogTrotMotion(dog);
                            break;
                        case 2:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x13);
                            SetDogRunAMotion(dog);
                            break;
                        case 3:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x14);
                            SetDogRunDMotion(dog);
                            break;
                        case 4:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15);
                            SetDogRunBMotion(dog);
                            break;
                        case 5:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x16);
                            SetDogRunCMotion(dog);
                            break;
                    }
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    dog->mStateValue2 = 4;
                } else if (!isTooTired) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                    SetDogWalkMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStateValue2 = 0;
                }
                break;
            case 6:
                if (IsDogAnimAtEnd(dog)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x14);
                    SetDogRunDMotion(dog);
                    dog->mLookMode = DOG_LOOK_AHEAD;
                    dog->mStateValue2 = PickRandomBelow_inline(2) + 7;
                }
                break;
            case 7:
                dog->mMoveTargetPos = placement->mPos;
                dog->mMoveTargetPos.x =
                    FX_SinCosTable_[(placement->mRotY >> 4 << 1) + 1] * 0x1e + dog->mMoveTargetPos.x;
                dog->mMoveTargetPos.z = -FX_SinCosTable_[placement->mRotY >> 4 << 1] * 0x1e + dog->mMoveTargetPos.z;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
                break;
            case 8:
                dog->mMoveTargetPos = placement->mPos;
                dog->mMoveTargetPos.x =
                    FX_SinCosTable_[(placement->mRotY >> 4 << 1) + 1] * -0x1e + dog->mMoveTargetPos.x;
                dog->mMoveTargetPos.z = -FX_SinCosTable_[placement->mRotY >> 4 << 1] * -0x1e + dog->mMoveTargetPos.z;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
                break;
        }
        if (reachedPoint) {
            (dog->mStep)++;
            AddDogAgilitySkill(dog, AGILITY_SKILL_SEESAW, 0x1e);
        }
    }
    ClearDogAction(dog);
    if (dog->mStateValue3 == 0 && IsAgilitySeesawTippedOver((s16) obstacle->mKindIndex)) {
        dog->mStateValue3 = 1;
        AddDogAgilitySkill(dog, AGILITY_SKILL_SEESAW, 0x1e);
        if (stamina < PickRandomBelow_inline(0x7d0)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (PickRandomBelow_inline(2) + DOG_ANIM_RESL_B));
            StopDogMotion(dog);
            dog->mLookMode = DOG_LOOK_AHEAD;
            dog->mStateValue2 = 6;
        }
    }
    if (IsDogOnSeesaw(dog, seesawIndex)) {
        return;
    }
    if (!IsDogOnFloor(dog)) {
        return;
    }
    if (dog->mStep <= 1) {
        return;
    }
    judgement = FinishAgilityDogObstacle(dog, obstacle, TRUE, TRUE);
    switch (judgement) {
        case 0:
        case 3:
            break;
        case 1:
            if (dog->mStep >= path->mPointCount && dog->mStateValue3 != 0) {
                gDogManager->mObstacleResult = AGILITY_RESULT_SEESAW_PASSED;
                streakManager = gDogManager;
                streakManager->mClearStreak++;
                if (streakManager->mClearStreak >= 5) {
                    SetAgPointBg(AG_POINT_BG_STREAK);
                } else {
                    SetAgPointBg(AG_POINT_BG_PASSED);
                }
            } else {
                gDogManager->mObstacleResult = AGILITY_RESULT_SEESAW_FAILED;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
            }
            break;
        case 2:
            gDogManager->mObstacleResult = AGILITY_RESULT_SEESAW_FAILED;
            gDogManager->mClearStreak = 0;
            SetAgPointBg(AG_POINT_BG_FAILED);
            break;
        case 4:
            gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
            gDogManager->mClearStreak = 0;
            SetAgPointBg(AG_POINT_BG_FAILED);
            break;
    }
    FinishAgilityDogObstacle(dog, obstacle, FALSE, FALSE);
    dogFlags = &dog->mCollisionMask;
    *dogFlags = dog->mCollisionMask | DOG_COLLIDE_BOXES;
    *dogFlags = dog->mCollisionMask & ~DOG_COLLIDE_SEESAWS;
    SetAgilityDogDoneOrRunState(dog);
}
