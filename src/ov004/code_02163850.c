#include "ov004/code_02163850.h"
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
    u16 coin;

    moveScale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 1, 0x17, MUL_FIXED12_ROUNDED(moveScale, 0xba));
    moveScale2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 3, 0x18, -MUL_FIXED12_ROUNDED(moveScale2, 0x3a));
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetMusicMode(MUSIC_MODE_WALK);
    coin = PickRandomBelow_inline(2);
    switch (coin) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_WAIT_E);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_POOP_C);
            return;
    }
}

void UpdateDogWalkPoopEndA(struct DogObject *dog) {
    u16 coin;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetMusicMode(MUSIC_MODE_WALK);
    coin = PickRandomBelow_inline(2);
    switch (coin) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_WAIT_E);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_POOP_C);
            return;
    }
}

void UpdateDogWalkPoopStartD(struct DogObject *dog) {
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    UpdateDogRoadLookAtCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_POOP_D);
}

void UpdateDogWalkPoopD(struct DogObject *dog) {
    s32 pendingAction;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    UpdateDogRoadLookAtCamera(dog);
    if (dog->mStateFrames == 0x50 && IsRoadLoaded()) {
        CreateRoadEffect(&dog->mWaistTailOffsetPos[1], GetDogScale(dog));
    }
    if (dog->mStateFrames == 0x50 && IsTakeWalkActive() && dog->mAction == DOG_ACTION_WALK_RANDOM_STOP) {
        ClearDogAction(dog);
        pendingAction = dog->mWalkStopKindS;
        switch (pendingAction) {
            case WALK_STOP_OLD_MARK:
                ResumeWalkFromOldMark();
                break;
            case WALK_STOP_NEW_MARK:
                EndWalkMarkStop(TRUE);
                break;
            case WALK_STOP_RANDOM:
                ResumeWalkFromRandomStop();
                break;
        }
        dog->mWalkStopKind = 0;
    }
    if (dog->mStateFrames != 0xa0) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_POOP_END_D);
}

void UpdateDogWalkPoopEndD(struct DogObject *dog) {
    u16 coin;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetMusicMode(MUSIC_MODE_WALK);
    coin = PickRandomBelow_inline(2);
    switch (coin) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_WAIT_E);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_POOP_C);
            return;
    }
}

void UpdateDogWalkSmellAround(struct DogObject *dog) {
    s32 step;
    s32 distanceSquared;
    s32 size;
    s32 size2;
    s32 size3;
    s32 moveScale;
    s32 moveScale2;
    u32 frames;
    s32 queuedAction;
    s32 choice;
    s32 pendingAction;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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
            size = GetDogScale(dog);
            if (dog->mLookTargetPos.y > MUL_FIXED12_ROUNDED(size, 0x300c)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x85);
            } else {
                size2 = GetDogScale(dog);
                if (dog->mLookTargetPos.y > MUL_FIXED12_ROUNDED(size2, 0x2008)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x86);
                } else {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x87);
                }
            }
            size3 = GetDogScale(dog);
            if (GetDogFrontDistanceSquared(dog, &dog->mLookTargetPos) < MUL_FIXED12_ROUNDED(size3, 0x300c)) {
                dog->mLookMode = DOG_LOOK_NO_TWIST_FAST;
            } else {
                dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
            }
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
                dog->mStep = 0;
                dog->mStateValue = 0;
                dog->mLookMode = DOG_LOOK_AT_POINT;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
                SetDogTrotMotion(dog);
            }
            break;
        case 3:
            dog->mStateValue++;
            if (dog->mStateValue > 0x1e) {
                dog->mStep = 0;
                dog->mStateValue = 0;
                dog->mLookMode = DOG_LOOK_AT_POINT;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
                SetDogTrotMotion(dog);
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
                pendingAction = dog->mWalkStopKindS;
                switch (pendingAction) {
                    case WALK_STOP_OLD_MARK:
                        ResumeWalkFromOldMark();
                        break;
                    case WALK_STOP_NEW_MARK:
                        EndWalkMarkStop(TRUE);
                        break;
                    case WALK_STOP_RANDOM:
                        ResumeWalkFromRandomStop();
                        break;
                }
                dog->mWalkStopKind = 0;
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

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (!IsDogAnimAtEnd(dog)) {
        animEnded = FALSE;
    } else {
        PickDogConditionStateForMode(dog);
        animEnded = TRUE;
    }
    UpdateDogAnimParticle(dog, animEnded);
}
