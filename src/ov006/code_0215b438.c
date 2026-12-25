#include "ov006/code_0215b438.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215c4a4.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "code_020142a4.h"
#include "sin_cos_table.h"

static inline BOOL GetAgilitySeesawPath(struct Unkov006_0215e870 *obstacle, struct Unkov006_0215e870 **outPlacement,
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

// Dog state: walking the seesaw, led by the pen.
void UpdateDogState1260(struct DogObject *dog) {
    s32 reachedPoint;
    s32 isTooTired;
    s32 isTouchAlongBoard;
    s32 isTouchAcross;
    s32 isTouched;
    s32 seesawIndex;
    MtxFx43 *boardMtx;
    struct Unkov006_0215e870 *obstacle;
    struct Unkov006_0215e870 *placement;
    s32 stamina;
    s16 i;
    s32 hasPath;
    struct MapToolPath *path;
    Vec3 *pointPos;
    s32 rowIndex;
    Vec3 *touchPos;
    s16 pointIndex;
    s32 clampedIndex;
    s32 pointCount;
    s32 direction;
    struct Unkov006_0215e870 *seesawRow;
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

    isTooTired = 0;
    isTouchAlongBoard = 0;
    isTouchAcross = 0;
    reachedPoint = 0;
    isTouched = 0;
    seesawIndex = 0;
    boardMtx = NULL;
    stamina = GetDogAgilitySkill(dog, 2);
    obstacle = GetDogTargetGroup9Entry(dog);
    hasPath = GetAgilitySeesawPath(obstacle, &placement, &path);
    if (hasPath) {
        seesawIndex = (s16) obstacle->mUnk_2c;
        for (i = 0; i < gMapToolData->mEntryGroups[8].mCount; i++) {
            seesawRow = GetMapToolEntry(8, i);
            if (seesawRow != NULL) {
                rowIndex = seesawRow->mUnk_20;
                if (obstacle->mUnk_2c == rowIndex) {
                    boardMtx = GetAgilitySeesawMtx((s16) rowIndex);
                    if ((gFieldControl->mTouch.mFlags & 1) != 0) {
                        touchPos = &gDogManager->mTouchPos;
                        SetVec3_inline(&boardAxis, boardMtx->mRows[2].x, boardMtx->mRows[2].y, boardMtx->mRows[2].z);
                        VEC_Subtract(&touchPos[1], &dog->mPos, &toTouch);
                        if (touchPos[1].y > 0) {
                            if ((gFieldControl->mTouch.mFlags & 2) != 0) {
                                dog->mStateValue += 0xc8;
                            } else {
                                dog->mStateValue += 0xa;
                            }
                            if (dog->mStateValue > 0x3e8 - stamina && dog->mStateValue < 0x4b0 - stamina) {
                                dog->mStateValue = 0x4b0 - stamina;
                            }
                            if (IsFloorDotPositive(&boardAxis, &toTouch) != 0) {
                                isTouchAlongBoard = 1;
                            } else {
                                isTouchAcross = 1;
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
                        direction = obstacle->mUnk_34;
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
                        CollideWithOrientedBox(pointPos, &raised, 0x2000, offset, boardMtx, seesawRow->mUnk_14.y,
                                               seesawRow->mUnk_14.x, seesawRow->mUnk_14.z, 1);
                        VEC_Add(pointPos, offset, &target);
                        if (pointIndex == dog->mStep) {
                            dog->mMoveTargetPos = target;
                        }
                    }
                }
            }
        }
        if (dog->mStep >= path->mPointCount) {
            dog->mMoveTargetPos = placement->mUnk_08;
            dog->mMoveTargetPos.x += FX_SinCosTable_[placement->mUnk_04 >> 4 << 1] * 0x1e;
            dog->mMoveTargetPos.z += FX_SinCosTable_[(placement->mUnk_04 >> 4 << 1) + 1] * 0x1e;
        }
        dog->mFaceTargetPos.x = FX_SinCosTable_[placement->mUnk_04 >> 4 << 1] * 0xa + dog->mPos.x;
        dog->mFaceTargetPos.y = dog->mPos.y;
        dog->mFaceTargetPos.z = FX_SinCosTable_[(placement->mUnk_04 >> 4 << 1) + 1] * 0xa + dog->mPos.z;
        if (isTouchAlongBoard == 0 && isTouchAcross == 0) {
            dog->mStateValue -= 0x14;
            if (dog->mStep > 1 && dog->mStateValue3 == 0 && (gFieldControl->mTouch.mFlags & 1) != 0) {
                isTouched = 1;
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
                distance = AccelerateDogToTarget(dog, 0x100, pace);
                reachedPoint = distance < MUL_FIXED12_ROUNDED(dogSize, 0x4000) ? 1 : 0;
                if (stamina < 0x3e8) {
                    dog->mLookMode = 5;
                    dog->mSwingKind = 6;
                }
                if (isTouched != 0) {
                    switch (pace) {
                        case 0:
                            SetDogNextAnim(dog, 0, 0x11);
                            SetDogWalkMotion(dog);
                            break;
                        case 1:
                            SetDogNextAnim(dog, 0, 0x12);
                            SetDogTrotMotion(dog);
                            break;
                        case 2:
                            SetDogNextAnim(dog, 0, 0x13);
                            SetDogRunAMotion(dog);
                            break;
                        case 3:
                            SetDogNextAnim(dog, 0, 0x14);
                            SetDogRunDMotion(dog);
                            break;
                        case 4:
                            SetDogNextAnim(dog, 0, 0x15);
                            SetDogRunBMotion(dog);
                            break;
                        case 5:
                            SetDogNextAnim(dog, 0, 0x16);
                            SetDogRunCMotion(dog);
                            break;
                    }
                    dog->mStateValue2 = 4;
                } else if (isTouchAcross != 0) {
                    SetDogNextAnim(dog, 0, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = 3;
                    dog->mStateValue2 = 3;
                } else if (isTooTired != 0) {
                    SetDogNextAnim(dog, 0, 0x162);
                    SetDogNextAnim(dog, 3, GetDogBreedEarAnimId(dog));
                    SetDogTurnMotion(dog);
                    dog->mLookMode = 2;
                    dog->mSwingKind = 0;
                    dog->mWinkKind = 2;
                    dog->mStateValue2 = 5;
                }
                break;
            case 1:
            case 2:
            case 3:
                if (isTouched != 0) {
                    switch (pace) {
                        case 0:
                            SetDogNextAnim(dog, 0, 0x11);
                            SetDogWalkMotion(dog);
                            break;
                        case 1:
                            SetDogNextAnim(dog, 0, 0x12);
                            SetDogTrotMotion(dog);
                            break;
                        case 2:
                            SetDogNextAnim(dog, 0, 0x13);
                            SetDogRunAMotion(dog);
                            break;
                        case 3:
                            SetDogNextAnim(dog, 0, 0x14);
                            SetDogRunDMotion(dog);
                            break;
                        case 4:
                            SetDogNextAnim(dog, 0, 0x15);
                            SetDogRunBMotion(dog);
                            break;
                        case 5:
                            SetDogNextAnim(dog, 0, 0x16);
                            SetDogRunCMotion(dog);
                            break;
                    }
                    dog->mStateValue2 = 4;
                } else if (isTouchAcross == 0 && (dog->mStateValue2 = step - 1) == 0) {
                    SetDogNextAnim(dog, 0, 0x11);
                    SetDogWalkMotion(dog);
                    dog->mLookMode = 0;
                }
                break;
            case 4:
                dog->mMoveTargetPos = gDogManager->mTouchPos;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, 0x310);
                if (isTouchAcross != 0) {
                    SetDogNextAnim(dog, 0, 0);
                    SetDogTurnMotion(dog);
                    dog->mLookMode = 3;
                    dog->mStateValue2 = 3;
                } else if (isTouchAlongBoard != 0) {
                    SetDogNextAnim(dog, 0, 0x11);
                    SetDogWalkMotion(dog);
                    dog->mLookMode = 0;
                    dog->mStateValue2 = 0;
                }
                break;
            case 5:
                switch (dog->mNextAnimIds[0]) {
                    case 0x154:
                    case 0x155:
                        if (boardMtx != NULL) {
                            SetVec3_inline(&boardSide, boardMtx->mRows[0].x, boardMtx->mRows[0].y,
                                           boardMtx->mRows[0].z);
                            AddScaledVec3(0x2000, &boardSide, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
                            dog->mLookTargetPos = dog->mFaceTargetPos;
                            dog->mLookTargetPos.y -= 0x3000;
                        }
                        break;
                }
                UpdateDogWalkToTarget(dog, 0x100);
                if (IsDogAnimAtEnd(dog) != 0) {
                    pick = PickRandomBelow_inline(8);
                    switch (pick) {
                        case 0:
                            SetDogNextAnim(dog, 0, 0);
                            SetDogNextAnim(dog, 3, 0);
                            SetDogTurnMotion(dog);
                            dog->mLookMode = 3;
                            dog->mSwingKind = 6;
                            dog->mWinkKind = 2;
                            break;
                        case 1:
                            SetDogNextAnim(dog, 0, 0x154);
                            SetDogNextAnim(dog, 3, 0);
                            SetDogTurnMotion(dog);
                            dog->mLookMode = 5;
                            dog->mSwingKind = 6;
                            dog->mWinkKind = 2;
                            break;
                        case 2:
                            SetDogNextAnim(dog, 0, 0x155);
                            SetDogNextAnim(dog, 3, 0);
                            SetDogTurnMotion(dog);
                            dog->mLookMode = 5;
                            dog->mSwingKind = 6;
                            dog->mWinkKind = 2;
                            break;
                        case 3:
                            SetDogNextAnim(dog, 0, 0x162);
                            SetDogNextAnim(dog, 3, GetDogBreedEarAnimId(dog));
                            SetDogTurnMotion(dog);
                            dog->mLookMode = 2;
                            dog->mSwingKind = 0;
                            dog->mWinkKind = 2;
                            break;
                    }
                }
                if (isTouched != 0) {
                    switch (pace) {
                        case 0:
                            SetDogNextAnim(dog, 0, 0x11);
                            SetDogWalkMotion(dog);
                            break;
                        case 1:
                            SetDogNextAnim(dog, 0, 0x12);
                            SetDogTrotMotion(dog);
                            break;
                        case 2:
                            SetDogNextAnim(dog, 0, 0x13);
                            SetDogRunAMotion(dog);
                            break;
                        case 3:
                            SetDogNextAnim(dog, 0, 0x14);
                            SetDogRunDMotion(dog);
                            break;
                        case 4:
                            SetDogNextAnim(dog, 0, 0x15);
                            SetDogRunBMotion(dog);
                            break;
                        case 5:
                            SetDogNextAnim(dog, 0, 0x16);
                            SetDogRunCMotion(dog);
                            break;
                    }
                    SetDogNextAnim(dog, 3, 0);
                    dog->mStateValue2 = 4;
                } else if (isTooTired == 0) {
                    SetDogNextAnim(dog, 0, 0x11);
                    SetDogNextAnim(dog, 3, 0);
                    SetDogWalkMotion(dog);
                    dog->mLookMode = 0;
                    dog->mStateValue2 = 0;
                }
                break;
            case 6:
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogNextAnim(dog, 0, 0x14);
                    SetDogRunDMotion(dog);
                    dog->mLookMode = 0;
                    dog->mStateValue2 = PickRandomBelow_inline(2) + 7;
                }
                break;
            case 7:
                dog->mMoveTargetPos = placement->mUnk_08;
                dog->mMoveTargetPos.x =
                    FX_SinCosTable_[(placement->mUnk_04 >> 4 << 1) + 1] * 0x1e + dog->mMoveTargetPos.x;
                dog->mMoveTargetPos.z = -FX_SinCosTable_[placement->mUnk_04 >> 4 << 1] * 0x1e + dog->mMoveTargetPos.z;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, 0x310);
                break;
            case 8:
                dog->mMoveTargetPos = placement->mUnk_08;
                dog->mMoveTargetPos.x =
                    FX_SinCosTable_[(placement->mUnk_04 >> 4 << 1) + 1] * -0x1e + dog->mMoveTargetPos.x;
                dog->mMoveTargetPos.z = -FX_SinCosTable_[placement->mUnk_04 >> 4 << 1] * -0x1e + dog->mMoveTargetPos.z;
                SetDogFaceTargetAhead(dog);
                UpdateDogWalkToTarget(dog, 0x310);
                break;
        }
        if (reachedPoint != 0) {
            (dog->mStep)++;
            AddDogAgilitySkill(dog, 2, 0x1e);
        }
    }
    ClearDogAction(dog);
    if (dog->mStateValue3 == 0 && IsAgilitySeesawTippedOver((s16) obstacle->mUnk_2c) != 0) {
        dog->mStateValue3 = 1;
        AddDogAgilitySkill(dog, 2, 0x1e);
        if (stamina < PickRandomBelow_inline(0x7d0)) {
            SetDogNextAnim(dog, 0, (s16) (PickRandomBelow_inline(2) + 0xc3));
            StopDogMotion(dog);
            dog->mLookMode = 0;
            dog->mStateValue2 = 6;
        }
    }
    if (func_02026db0(dog, seesawIndex) != 0) {
        return;
    }
    if (IsDogOnFloor(dog) == 0) {
        return;
    }
    if (dog->mStep <= 1) {
        return;
    }
    judgement = func_ov006_0215e870(dog, obstacle, 1, 1);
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
                    SetAgPointBg(3);
                } else {
                    SetAgPointBg(2);
                }
            } else {
                gDogManager->mObstacleResult = AGILITY_RESULT_SEESAW_FAILED;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(1);
            }
            break;
        case 2:
            gDogManager->mObstacleResult = AGILITY_RESULT_SEESAW_FAILED;
            gDogManager->mClearStreak = 0;
            SetAgPointBg(1);
            break;
        case 4:
            gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
            gDogManager->mClearStreak = 0;
            SetAgPointBg(1);
            break;
    }
    func_ov006_0215e870(dog, obstacle, 0, 0);
    dogFlags = &dog->mCollisionMask;
    *dogFlags = dog->mCollisionMask | 1;
    *dogFlags = dog->mCollisionMask & ~8;
    func_ov006_0215f3e4(dog);
}
