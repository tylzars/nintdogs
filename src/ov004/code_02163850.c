#include "ov004/code_02163850.h"
#include "ov004/dog_walk_road.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_021643d4.h"
#include "ov004/code_0216ae44.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogWalkPoopRightEndB(struct DogObject *dog) {
    s32 moveScale;
    s32 moveScale2;
    moveScale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 1, 0x17, MUL_FIXED12_ROUNDED(moveScale, 0xba));
    moveScale2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 3, 0x18, -MUL_FIXED12_ROUNDED(moveScale2, 0x3a));
    HoldDogWalkRoad_inline(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    EndDogWalkPoop_inline(dog);
}

void UpdateDogWalkPoopEndA(struct DogObject *dog) {
    HoldDogWalkRoad_inline(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    EndDogWalkPoop_inline(dog);
}

void UpdateDogWalkPoopStartD(struct DogObject *dog) {
    HoldDogWalkRoad_inline(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_POOP_D);
}

void UpdateDogWalkPoopD(struct DogObject *dog) {

    HoldDogWalkRoad_inline(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (dog->mStateFrames == 0x50 && IsRoadLoaded()) {
        CreateRoadEffect(&dog->mWaistTailOffsetPos[1], GetDogScale(dog));
    }
    if (dog->mStateFrames == 0x50 && IsTakeWalkActive() && dog->mAction == DOG_ACTION_WALK_RANDOM_STOP) {
        ClearDogAction(dog);
        ResumeDogWalkStop_inline(dog);
    }
    if (dog->mStateFrames != 0xa0) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_POOP_END_D);
}

void UpdateDogWalkPoopEndD(struct DogObject *dog) {
    HoldDogWalkRoad_inline(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    EndDogWalkPoop_inline(dog);
}

void UpdateDogWalkSmellAround(struct DogObject *dog) {
    s32 step;
    s32 distanceSquared;
    s32 moveScale;
    s32 moveScale2;
    u32 frames;
    s32 queuedAction;
    s32 choice;

    HoldDogWalkRoad_inline(dog);
    dog->mLookTargetPos = dog->mMoveTargetPos;
    step = dog->mStep;
    switch (step) {
        case 0:
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD |
                                                             DOG_WALK_AVOID_DOGS_LIGHT | DOG_WALK_AVOID_POINTS);
            if (GetDogFrontDistanceSquared(dog, &dog->mLookTargetPos) < 0x3000) {
                dog->mStep = 1;
                dog->mStateValue = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                SetDogTurnMotion(dog);
            } else if (distanceSquared < GetDogBodySize(dog) * 3) {
                dog->mStep = 3;
                dog->mStateValue = 0;
                dog->mLookMode = DOG_LOOK_AT_POINT;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8e);
                SetDogBackWalkMotion(dog);
            }
            break;
        case 1:
            SniffDogWalkSpot_inline(dog);
            dog->mStateValue++;
            if (dog->mStateValue > 0x3c) {
                dog->mStep = 2;
                dog->mStateValue = 0;
                if (PickRandomBelow_inline(2) != 0) {
                    moveScale = GetDogBodySize(dog);
                    dog->mStateValue2 = MUL_FIXED12_ROUNDED(moveScale, 0x120);
                } else {
                    moveScale2 = GetDogBodySize(dog);
                    dog->mStateValue2 = -MUL_FIXED12_ROUNDED(moveScale2, 0x120);
                }
                dog->mLookMode = DOG_LOOK_AT_POINT;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8e);
                SetDogTurnMotion180(dog);
            }
            break;
        case 2:
            AddDogSideVelocity(dog, dog->mStateValue2);
            dog->mFaceTargetPos = dog->mMoveTargetPos;
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
            dog->mMoveTargetPos = dog->mFaceTargetPos;
            dog->mStateValue++;
            if (dog->mStateValue > 0xf) {
                ResumeDogWalkTrot_inline(dog);
            }
            break;
        case 3:
            dog->mStateValue++;
            if (dog->mStateValue > 0x1e) {
                ResumeDogWalkTrot_inline(dog);
            }
            break;
        case 4:
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS_LIGHT |
                                           DOG_WALK_AVOID_POINTS);
            break;
    }
    if (dog->mStateFrames == 0x96) {
        dog->mStep = 4;
        dog->mStateValue = 0;
        dog->mLookMode = DOG_LOOK_AT_POINT;
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
        SetDogWalkMotion(dog);
    }
    frames = dog->mStateFrames;
    if (frames <= 0xc8) {
        if (frames <= 0x96) {
            return;
        }
        if (dog->mMoveState != 0) {
            return;
        }
        if (dog->mTurnKind != DOG_TURN_NONE) {
            return;
        }
    }
    queuedAction = dog->mAction;
    switch (queuedAction) {
        case DOG_ACTION_WALK_MARK:
            choice = dog->mActionVariant;
            switch (choice) {
                case 1:
                default:
                    SetDogState(dog, DOG_STATE_WALK_POOP_LEFT_START_B);
                    return;
                case 2:
                    SetDogState(dog, DOG_STATE_WALK_POOP_RIGHT_START_B);
                    return;
                case 3:
                    SetDogState(dog, DOG_STATE_WALK_POOP_START_A);
                    return;
            }
            break;
        case DOG_ACTION_WALK_OLD_MARK:
            ClearDogAction(dog);
            if (IsTakeWalkActive()) {
                ResumeDogWalkStop_inline(dog);
            }
            PickDogConditionStateForMode(dog);
            return;
        case DOG_ACTION_WALK_RANDOM_STOP:
            SetDogState(dog, DOG_STATE_WALK_POOP_START_D);
            return;
        default:
            PickDogConditionStateForMode(dog);
            return;
    }
}

void UpdateDogWalkPoopEndWaitE(struct DogObject *dog) {
    BOOL animEnded;

    HoldDogWalkRoad_inline(dog);
    if (!IsDogAnimAtEnd(dog)) {
        animEnded = FALSE;
    } else {
        PickDogConditionStateForMode(dog);
        animEnded = TRUE;
    }
    UpdateDogAnimParticle(dog, animEnded);
}
