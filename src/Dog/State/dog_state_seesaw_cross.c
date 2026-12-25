#include "Dog/State/dog_state_seesaw_cross.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "System/vector_matrix_math.h"
#include "Contest/contest_panel_cues.h"
#include "Contest/agility_run_control.h"
#include "Contest/agility_seesaw.h"
#include "sin_cos_table.h"
#include "Field/field_state_control.h"
#include "System/clock_and_touch.h"

static inline void StartSeesawPace_inline(struct DogObject *dog, s32 pace) {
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
}

// Dog state: walking the seesaw, led by the pen.
void UpdateDogAgilitySeesawCross(struct DogObject *dog) {
    BOOL reachedPoint;
    BOOL isTooTired;
    BOOL isTouchAlongBoard;
    BOOL isTouchAcross;
    BOOL isLedOff;
    s32 seesawIndex;
    MtxFx43 *boardMtx;
    struct MapToolEntry *obstacle;
    struct MapToolEntry *placement;
    s32 skill;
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
    struct MapToolEntry *seesawEntry;
    Vec3 *offset;
    s32 pace;
    s32 step;
    s32 bodySize;
    s32 distance;
    u16 pick;
    s32 outcome;
    struct DogManager *streakManager;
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
    isLedOff = FALSE;
    seesawIndex = 0;
    boardMtx = NULL;
    skill = GetDogAgilitySkill(dog, AGILITY_SKILL_SEESAW);
    obstacle = GetDogTargetGroup9Entry(dog);
    hasPath = GetAgilityObstaclePath_inline(obstacle, &placement, &path);
    if (hasPath) {
        seesawIndex = (s16) obstacle->mKindIndex;
        for (i = 0; i < gMapToolData->mEntryGroups[8].mCount; i++) {
            seesawEntry = GetMapToolEntry(MAP_GROUP_SEESAWS, i);
            if (seesawEntry != NULL) {
                rowIndex = seesawEntry->mParam;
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
                            if (dog->mStateValue > 0x3e8 - skill && dog->mStateValue < 0x4b0 - skill) {
                                dog->mStateValue = 0x4b0 - skill;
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
                        CollideWithOrientedBox(pointPos, &raised, 0x2000, offset, boardMtx, seesawEntry->mScale.y,
                                               seesawEntry->mScale.x, seesawEntry->mScale.z, TRUE);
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
            dog->mMoveTargetPos.x += SIN_OF_ANGLE(placement->mRotY) * 0x1e;
            dog->mMoveTargetPos.z += COS_OF_ANGLE(placement->mRotY) * 0x1e;
        }
        dog->mFaceTargetPos.x = SIN_OF_ANGLE(placement->mRotY) * 0xa + dog->mPos.x;
        dog->mFaceTargetPos.y = dog->mPos.y;
        dog->mFaceTargetPos.z = COS_OF_ANGLE(placement->mRotY) * 0xa + dog->mPos.z;
        if (!isTouchAlongBoard && !isTouchAcross) {
            dog->mStateValue -= 0x14;
            if (dog->mStep > 1 && dog->mStateValue3 == 0 && (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                isLedOff = TRUE;
            }
        }
        if (dog->mStateValue < 0) {
            dog->mStateValue = 0;
        }
        if (skill >= 0x3e8) {
            pace = GetDogScoreLevelRow2(dog, skill);
        } else {
            AddScaledVec3(GetDogScale(dog) << 1, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
            isTooTired = dog->mStep > 1 && dog->mStateValue + skill <= 0x3e8;
            pace = skill < 0x12c ? 0 : skill < 0x2bc ? 1 : 2;
        }
        step = dog->mStateValue2;
        switch (step) {
            case 0:
                bodySize = GetDogBodySize(dog);
                distance = AccelerateDogToTarget(dog, DOG_WALK_EASE_TURN, pace);
                reachedPoint = distance < MUL_FIXED12_ROUNDED(bodySize, 0x4000);
                if (skill < 0x3e8) {
                    dog->mLookMode = DOG_LOOK_AT_POINT;
                    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
                }
                if (isLedOff) {
                    StartSeesawPace_inline(dog, pace);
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
                if (isLedOff) {
                    StartSeesawPace_inline(dog, pace);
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
                if (isLedOff) {
                    StartSeesawPace_inline(dog, pace);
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
                dog->mMoveTargetPos.x = COS_OF_ANGLE(placement->mRotY) * 0x1e + dog->mMoveTargetPos.x;
                dog->mMoveTargetPos.z = -SIN_OF_ANGLE(placement->mRotY) * 0x1e + dog->mMoveTargetPos.z;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
                break;
            case 8:
                dog->mMoveTargetPos = placement->mPos;
                dog->mMoveTargetPos.x = COS_OF_ANGLE(placement->mRotY) * -0x1e + dog->mMoveTargetPos.x;
                dog->mMoveTargetPos.z = -SIN_OF_ANGLE(placement->mRotY) * -0x1e + dog->mMoveTargetPos.z;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
                break;
        }
        if (reachedPoint) {
            dog->mStep++;
            AddDogAgilitySkill(dog, AGILITY_SKILL_SEESAW, 0x1e);
        }
    }
    ClearDogAction(dog);
    if (dog->mStateValue3 == 0 && IsAgilitySeesawTippedOver((s16) obstacle->mKindIndex)) {
        dog->mStateValue3 = 1;
        AddDogAgilitySkill(dog, AGILITY_SKILL_SEESAW, 0x1e);
        if (skill < PickRandomBelow_inline(0x7d0)) {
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
    outcome = FinishAgilityDogObstacle(dog, obstacle, TRUE, TRUE);
    switch (outcome) {
        case AGILITY_OBSTACLE_NOT_SCORED:
        case AGILITY_OBSTACLE_REPEATED:
            break;
        case AGILITY_OBSTACLE_IN_ORDER:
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
        case AGILITY_OBSTACLE_IN_LINKED_ORDER:
            gDogManager->mObstacleResult = AGILITY_RESULT_SEESAW_FAILED;
            gDogManager->mClearStreak = 0;
            SetAgPointBg(AG_POINT_BG_FAILED);
            break;
        case AGILITY_OBSTACLE_OUT_OF_ORDER:
            gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
            gDogManager->mClearStreak = 0;
            SetAgPointBg(AG_POINT_BG_FAILED);
            break;
    }
    FinishAgilityDogObstacle(dog, obstacle, FALSE, FALSE);
    dog->mCollisionMask |= DOG_COLLIDE_BOXES;
    dog->mCollisionMask &= ~DOG_COLLIDE_SEESAWS;
    SetAgilityDogDoneOrRunState(dog);
}
