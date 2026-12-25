#include "ov006/code_0215a8e8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215c4a4.h"
#include "sin_cos_table.h"
#include "ov006/code_02160088.h"

static inline BOOL GetAgilityBarBPath(struct Unkov006_0215e870 *obstacle, struct Unkov006_0215e870 **outPlacement,
                                      struct MapToolPath **outPath) {
    struct Unkov006_0215e870 *placement;

    if (obstacle != NULL) {
        placement = GetMapToolEntry(obstacle->mUnk_30, (s16) obstacle->mUnk_2c);
        *outPlacement = placement;
        if (placement != NULL) {
            *outPath = &gMapToolData->mPaths[(s16) placement->mUnk_20];
            if (*outPath != NULL) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline struct MapToolPoint *GetAgilityBarBPathPoint(struct MapToolPath *path, struct Unkov006_0215e870 *obstacle,
                                                           s16 index) {
    struct MapToolPoint *point;

    if (index < 0) {
        index = 0;
    }
    if (index >= path->mPointCount) {
        index = path->mPointCount - 1;
    }
    if (obstacle->mUnk_34 == 0) {
        point = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + index)];
    } else if (obstacle->mUnk_34 == 1) {
        point = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + path->mPointCount - 1 - index)];
    }
    return point;
}

static inline s32 GetAgilityPathCount(const struct MapToolPath *path) {
    return path->mPointCount;
}

// Dog state: weaving through the bars along their path.
void UpdateDogState1262(struct DogObject *dog) {
    s32 isDone;
    s32 isOutside;
    s32 stamina;
    struct Unkov006_0215e870 *obstacle;
    struct Unkov006_0215e870 *placement;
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

    isDone = 0;
    isOutside = 0;
    stamina = GetDogAgilitySkill(dog, 3);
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
                if (AccelerateDogToTarget(dog, 0x100, GetDogScoreLevelRow2(dog, GetDogAgilitySkill(dog, 3))) <
                    MulFixedRounded_inline(speed, 0x1000)) {
                    dog->mStep++;
                    if (dog->mStep >= path->mPointCount) {
                        isDone = 1;
                    }
                }
                if (dog->mStep >= 3 && dog->mStep < path->mPointCount - 3) {
                    touchPos = gDogManager->mTouchPos;
                    if ((data_02159e94->mTouch.mFlags & 1) != 0 &&
                        IsPointInTurnedRect(&touchPos, &placement->mUnk_08, SIN_OF_ANGLE(placement->mUnk_04),
                                            COS_OF_ANGLE(placement->mUnk_04), 0xa000, 0x32000) == 0) {
                        dog->mStateValue2 = 1;
                    } else if (PickRandomBelow_inline(100) == 0) {
                        if ((stamina < 5000 && stamina + 4000 < PickRandomBelow_inline(10000)) ||
                            (stamina >= 5000 && stamina + 45000 < PickRandomBelow_inline(50000))) {
                            SetDogNextAnim(dog, 0, 8);
                            StopDogMotion(dog);
                            dog->mStateValue2 = 2;
                        }
                    }
                }
                break;
            case 1:
                switch (dog->mBaseAnimId) {
                    case 0x11:
                        speed = 0x120;
                        break;
                    default:
                        dog->mBaseAnimId = 0x12;
                        speed = 0x140;
                        break;
                }
                if ((data_02159e94->mTouch.mFlags & 1) != 0) {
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
                    IsPointInTurnedRect(&dog->mPos, &placement->mUnk_08, SIN_OF_ANGLE(placement->mUnk_04),
                                        COS_OF_ANGLE(placement->mUnk_04), 0xf000, 0x32000) == 0) {
                    isOutside = 1;
                }
                if ((data_02159e94->mTouch.mFlags & 1) == 0) {
                    dog->mStateValue++;
                    if (dog->mStateValue > 100) {
                        dog->mLookTargetPos = data_02159e94->mCamera->mCamera.mPos;
                    }
                    if (dog->mStateValue > 200) {
                        SetDogNextAnim(dog, 1, 6);
                        dog->mWinkKind = 2;
                    }
                } else {
                    SetDogNextAnim(dog, 1, 0);
                    dog->mWinkKind = 0;
                    dog->mStateValue = 0;
                }
                break;
            case 2:
                dog->mLookTargetPos = data_02159e94->mCamera->mCamera.mPos;
                dog->mStateValue++;
                if (dog->mStateValue > 200) {
                    dog->mStateValue2 = 1;
                } else if (dog->mStateValue > 60) {
                    for (i = dog->mStep + 1; i < GetAgilityPathCount(path); i++) {
                        point = GetAgilityBarBPathPoint(path, obstacle, i);
                        if (IsTouchHeldNear(gDogFieldControl, point, 0x24000) != 0) {
                            SetDogNextAnim(dog, 0, 0x11);
                            SetDogWalkMotion(dog);
                            dog->mStateValue2 = 0;
                            break;
                        }
                    }
                }
                break;
        }
        gateDirX = SIN_OF_ANGLE(placement->mUnk_04) * 3;
        gateDirZ = COS_OF_ANGLE(placement->mUnk_04) * 3;
        if (obstacle->mUnk_34 != 0) {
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
                    if (DoesFloorSegmentCross(&gateStart, &gateEnd, &dog->mPos, &prevPos) != 0) {
                        barBit = 1 << j;
                        if (dog->mStateValue3 > barBit || (dog->mStateValue3 & barBit) != 0 ||
                            ((j & 1) != 0 ? -side : side) > 0) {
                            dog->mStateValue3 |= 1 << path->mPointCount;
                        }
                        dog->mStateValue3 |= barBit;
                        dog->mStateValue4 = j;
                        AddDogAgilitySkill(dog, 3, 15);
                    }
                }
            }
        }
    }
    ClearDogAction(dog);
    if (isDone != 0 || isOutside != 0) {
        switch (func_ov006_0215e870(dog, obstacle, 1, 1)) {
            case 0:
                break;
            case 1:
                if (dog->mStateValue3 == 0x124924) {
                    gDogManager->mObstacleResult = AGILITY_RESULT_BAR_B_PASSED;
                    dogManager = gDogManager;
                    dogManager->mClearStreak++;
                    if (dogManager->mClearStreak >= 5) {
                        SetAgPointBg(3);
                    } else {
                        SetAgPointBg(2);
                    }
                } else {
                    gDogManager->mObstacleResult = AGILITY_RESULT_BAR_B_FAILED;
                    gDogManager->mClearStreak = 0;
                    SetAgPointBg(1);
                }
                break;
            case 2:
                gDogManager->mObstacleResult = AGILITY_RESULT_BAR_B_FAILED;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(1);
                break;
            case 3:
                break;
            case 4:
                gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(1);
                break;
        }
        func_ov006_0215e870(dog, obstacle, 0, 0);
        func_ov006_0215f3e4(dog);
    }
}
