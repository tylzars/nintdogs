#include "Dog/State/dog_state_agility_weave.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_control.h"
#include "Contest/contest_panel_cues.h"
#include "Contest/agility_run_control.h"
#include "sin_cos_table.h"
#include "Field/field_state_control.h"
#include "System/clock_and_touch.h"
#include "Field/field_items_and_touch.h"

static inline struct MapToolPoint *GetAgilityBarBPathPoint(struct MapToolPath *path, struct MapToolEntry *obstacle,
                                                           s16 index) {
    struct MapToolPoint *point;

    if (index < 0) {
        index = 0;
    }
    if (index >= path->mPointCount) {
        index = path->mPointCount - 1;
    }
    if (obstacle->mIsReversed == 0) {
        point = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + index)];
    } else if (obstacle->mIsReversed == 1) {
        point = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + path->mPointCount - 1 - index)];
    }
    return point;
}

// Dog state: weaving through the bars along their path.
void UpdateDogAgilityBarBWeave(struct DogObject *dog) {
    BOOL isDone;
    BOOL isOutside;
    s32 skill;
    struct MapToolEntry *obstacle;
    struct MapToolEntry *placement;
    struct MapToolPath *path;
    struct MapToolPoint *point;
    struct MapToolPoint *nextPoint;
    struct MapToolPoint *lastPoint;
    struct MapToolPoint *barPoint;
    s16 j;
    s32 speed;
    s32 bodySize;
    s32 gateDirX;
    s32 gateDirZ;
    s32 side;
    s32 barBit;
    struct DogManager *dogManager;
    s16 i;
    Vec3 touchPos;
    Vec3 prevPos;
    Vec3 gateStart;
    Vec3 gateEnd;

    isDone = FALSE;
    isOutside = FALSE;
    skill = GetDogAgilitySkill(dog, AGILITY_SKILL_BAR_B);
    obstacle = GetDogTargetGroup9Entry(dog);
    if (GetAgilityObstaclePath_inline(obstacle, &placement, &path)) {
        if (skill < 0x3e8) {
            dog->mStateValue2 = 1;
        }
        switch (dog->mStateValue2) {
            case 0:
                point = GetAgilityBarBPathPoint(path, obstacle, dog->mStep);
                nextPoint = GetAgilityBarBPathPoint(path, obstacle, dog->mStep + 1);
                lastPoint = GetAgilityBarBPathPoint(path, obstacle, path->mPointCount - 1);
                dog->mLookTargetPos = lastPoint->mPos;
                dog->mMoveTargetPos = point->mPos;
                dog->mFaceTargetPos = nextPoint->mPos;
                bodySize = GetDogBodySize(dog);
                if (AccelerateDogToTarget(dog, DOG_WALK_EASE_TURN,
                                          GetDogScoreLevelRow2(dog, GetDogAgilitySkill(dog, AGILITY_SKILL_BAR_B))) <
                    MulFixedRounded_inline(bodySize, 0x1000)) {
                    dog->mStep++;
                    if (dog->mStep >= path->mPointCount) {
                        isDone = TRUE;
                    }
                }
                if (dog->mStep >= 3 && dog->mStep < path->mPointCount - 3) {
                    touchPos = gDogManager->mTouchPos;
                    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0 &&
                        !IsPointInTurnedRect(&touchPos, &placement->mPos, SIN_OF_ANGLE(placement->mRotY),
                                             COS_OF_ANGLE(placement->mRotY), 0xa000, 0x32000)) {
                        dog->mStateValue2 = 1;
                    } else if (PickRandomBelow_inline(100) == 0) {
                        if ((skill < 5000 && skill + 4000 < PickRandomBelow_inline(10000)) ||
                            (skill >= 5000 && skill + 45000 < PickRandomBelow_inline(50000))) {
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 8);
                            StopDogMotion(dog);
                            dog->mStateValue2 = 2;
                        }
                    }
                }
                break;
            case 1:
                switch (dog->mBaseAnimId) {
                    case DOG_ANIM_WALK_A:
                        speed = 0x120;
                        break;
                    default:
                        dog->mBaseAnimId = DOG_ANIM_TROT_A;
                        speed = 0x140;
                        break;
                }
                if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                    dog->mMoveTargetPos = gDogManager->mTouchPos;
                }
                dog->mLookTargetPos = dog->mMoveTargetPos;
                dog->mFaceTargetPos = dog->mLookTargetPos;
                UpdateDogWalkToTarget(dog, speed);
                if (skill < 500) {
                    SetDogBaseAnim(dog, 0);
                } else {
                    SetDogBaseAnim(dog, 1);
                }
                if (dog->mStateFrames > 100 &&
                    !IsPointInTurnedRect(&dog->mPos, &placement->mPos, SIN_OF_ANGLE(placement->mRotY),
                                         COS_OF_ANGLE(placement->mRotY), 0xf000, 0x32000)) {
                    isOutside = TRUE;
                }
                if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
                    dog->mStateValue++;
                    if (dog->mStateValue > 100) {
                        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
                    }
                    if (dog->mStateValue > 200) {
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 6);
                        dog->mWinkKind = DOG_WINK_C;
                    }
                } else {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                    dog->mWinkKind = DOG_WINK_A;
                    dog->mStateValue = 0;
                }
                break;
            case 2:
                dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
                dog->mStateValue++;
                if (dog->mStateValue > 200) {
                    dog->mStateValue2 = 1;
                } else if (dog->mStateValue > 60) {
                    for (i = dog->mStep + 1; i < GetAgilityPathCount(path); i++) {
                        point = GetAgilityBarBPathPoint(path, obstacle, i);
                        if (IsTouchHeldNear(gDogFieldControl, point, 0x24000)) {
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                            SetDogWalkMotion(dog);
                            dog->mStateValue2 = 0;
                            break;
                        }
                    }
                }
                break;
        }
        gateDirX = SIN_OF_ANGLE(placement->mRotY) * 3;
        gateDirZ = COS_OF_ANGLE(placement->mRotY) * 3;
        if (obstacle->mIsReversed != 0) {
            side = -(MulFixedRounded_inline(-gateDirZ, dog->mPosChange.x) +
                     MulFixedRounded_inline(gateDirX, dog->mPosChange.z));
        } else {
            side = MulFixedRounded_inline(-gateDirZ, dog->mPosChange.x) +
                   MulFixedRounded_inline(gateDirX, dog->mPosChange.z);
        }
        VEC_Subtract(&dog->mPos, &dog->mPosChange, &prevPos);
        for (j = 0; j < GetAgilityPathCount(path); j++) {
            if (j != dog->mStateValue4) {
                barPoint = GetAgilityBarBPathPoint(path, obstacle, j);
                if (barPoint->mKind != 0) {
                    gateEnd = barPoint->mPos;
                    gateStart = gateEnd;
                    gateEnd.x -= gateDirX;
                    gateEnd.z -= gateDirZ;
                    gateStart.x += gateDirX;
                    gateStart.z += gateDirZ;
                    if (DoesFloorSegmentCross(&gateStart, &gateEnd, &dog->mPos, &prevPos)) {
                        barBit = 1 << j;
                        if (dog->mStateValue3 > barBit || (dog->mStateValue3 & barBit) != 0 ||
                            ((j & 1) != 0 ? -side : side) > 0) {
                            dog->mStateValue3 |= 1 << path->mPointCount;
                        }
                        dog->mStateValue3 |= barBit;
                        dog->mStateValue4 = j;
                        AddDogAgilitySkill(dog, AGILITY_SKILL_BAR_B, 15);
                    }
                }
            }
        }
    }
    ClearDogAction(dog);
    if (isDone || isOutside) {
        switch (FinishAgilityDogObstacle(dog, obstacle, TRUE, TRUE)) {
            case AGILITY_OBSTACLE_NOT_SCORED:
                break;
            case AGILITY_OBSTACLE_IN_ORDER:
                if (dog->mStateValue3 == 0x124924) {
                    gDogManager->mObstacleResult = AGILITY_RESULT_BAR_B_PASSED;
                    dogManager = gDogManager;
                    dogManager->mClearStreak++;
                    if (dogManager->mClearStreak >= 5) {
                        SetAgPointBg(AG_POINT_BG_STREAK);
                    } else {
                        SetAgPointBg(AG_POINT_BG_PASSED);
                    }
                } else {
                    gDogManager->mObstacleResult = AGILITY_RESULT_BAR_B_FAILED;
                    gDogManager->mClearStreak = 0;
                    SetAgPointBg(AG_POINT_BG_FAILED);
                }
                break;
            case AGILITY_OBSTACLE_IN_LINKED_ORDER:
                gDogManager->mObstacleResult = AGILITY_RESULT_BAR_B_FAILED;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
            case AGILITY_OBSTACLE_REPEATED:
                break;
            case AGILITY_OBSTACLE_OUT_OF_ORDER:
                gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
        }
        FinishAgilityDogObstacle(dog, obstacle, FALSE, FALSE);
        SetAgilityDogDoneOrRunState(dog);
    }
}
