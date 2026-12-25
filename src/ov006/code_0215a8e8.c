#include "ov006/code_0215a8e8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215c4a4.h"
#include "sin_cos_table.h"
#include "ov006/code_02160088.h"
#include "main/code_020dc7dc.h"
#include "code_02006fd8.h"

static inline BOOL GetAgilityBarBPath(struct MapToolEntry *obstacle, struct MapToolEntry **outPlacement,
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
    s32 stamina;
    struct MapToolEntry *obstacle;
    struct MapToolEntry *placement;
    struct MapToolPath *path;
    struct MapToolPoint *point;
    struct MapToolPoint *nextPoint;
    struct MapToolPoint *lastPoint;
    struct MapToolPoint *barPoint;
    s16 j;
    s32 speed;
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
    stamina = GetDogAgilitySkill(dog, AGILITY_SKILL_BAR_B);
    obstacle = GetDogTargetGroup9Entry(dog);
    if (GetAgilityBarBPath(obstacle, &placement, &path)) {
        if (stamina < 0x3e8) {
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
                speed = GetDogBodySize(dog);
                if (AccelerateDogToTarget(dog, DOG_WALK_EASE_TURN,
                                          GetDogScoreLevelRow2(dog, GetDogAgilitySkill(dog, AGILITY_SKILL_BAR_B))) <
                    MulFixedRounded_inline(speed, 0x1000)) {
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
                        if ((stamina < 5000 && stamina + 4000 < PickRandomBelow_inline(10000)) ||
                            (stamina >= 5000 && stamina + 45000 < PickRandomBelow_inline(50000))) {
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
                if (stamina < 500) {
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
            case 0:
                break;
            case 1:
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
            case 2:
                gDogManager->mObstacleResult = AGILITY_RESULT_BAR_B_FAILED;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
            case 3:
                break;
            case 4:
                gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(AG_POINT_BG_FAILED);
                break;
        }
        FinishAgilityDogObstacle(dog, obstacle, FALSE, FALSE);
        SetAgilityDogDoneOrRunState(dog);
    }
}
