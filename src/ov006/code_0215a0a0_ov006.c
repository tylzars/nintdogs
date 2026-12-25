#include "ov006/code_0215a0a0_ov006.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov006/code_0215c4a4.h"
#include "ov003/code_02172200.h"

void UpdateDogAgilityBarBWait(struct DogObject *dog) {
    UpdateAgilityDogAtStart(dog, AGILITY_SKILL_BAR_B, 0x4ee, 1, FALSE, TRUE);
}

void UpdateAgilityDogWander(struct DogObject *dog) {
    struct MapToolEntry *spot;
    Vec3 *spotPos;

    spot = GetDogTargetSpot(dog);
    if (spot != NULL) {
        spotPos = &dog->mLookTargetPos;
        *spotPos = spot->mPos;
        dog->mMoveTargetPos = *spotPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
    }
    gDogManager->mTouchPos = dog->mPos;
    if (dog->mAction == DOG_ACTION_AGILITY_CALL) {
        SetAgilityDogDoneOrRunState(dog);
        ClearDogAction(dog);
        return;
    }
    if (dog->mMoveState == 0) {
        switch (PickRandomBelow_inline(4)) {
            case 0:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_SMELL);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_B);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_SMELL_FORWARD);
                return;
            case 3:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_DIG);
                return;
        }
    } else {
        if (dog->mStateFrames <= 0x12c) {
            return;
        }
        FinishDogTarget(dog);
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
    }
}

void UpdateDogAgilityWanderWalk(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateDogAgilityWanderTrot(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateDogAgilityWanderRun(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateDogAgilityWanderSizeRun(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateAgilityDogWait(struct DogObject *dog, BOOL mayChangeWait, BOOL mayWander) {
    UpdateDogTarget(dog, FALSE);
    gDogManager->mTouchPos = dog->mPos;
    if (dog->mAction == DOG_ACTION_AGILITY_CALL) {
        SetAgilityDogDoneOrRunState(dog);
        ClearDogAction(dog);
        return;
    }
    if (mayChangeWait && dog->mStateFrames > 0x3c) {
        switch (PickRandomBelow_inline(4)) {
            case 0:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_SMELL);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_B);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_SMELL_FORWARD);
                return;
            case 3:
                SetDogState(dog, DOG_STATE_AGILITY_WAIT_DIG);
                return;
        }
    } else {
        if (!mayWander) {
            return;
        }
        if (dog->mStateFrames <= 0x3c) {
            return;
        }
        FinishDogTarget(dog);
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
    }
}

void UpdateDogAgilityWaitSmell(struct DogObject *dog) {
    UpdateAgilityDogWait(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogAgilityWaitB(struct DogObject *dog) {
    UpdateAgilityDogWait(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogAgilityWaitSmellForward(struct DogObject *dog) {
    BOOL isPenNear;
    s32 dogSize;
    BOOL mayWander;
    BOOL isAway;
    BOOL mayChangeWait;

    isPenNear = FALSE;
    dogSize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0x4d, 0x60, MUL_FIXED12_ROUNDED(dogSize, 0x81)) ||
        AddDogFrontVelocityBetweenFrames(dog, 0x74, 0x87, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x81))) {
        isPenNear = TRUE;
    }
    mayWander = FALSE;
    isAway = isPenNear == 0;
    if (isAway) {
        if (PickRandomBelow_inline(0xc8) == 0) {
            mayWander = TRUE;
        }
    }
    mayChangeWait = FALSE;
    if (isAway) {
        if (PickRandomBelow_inline(0xc8) == 0) {
            mayChangeWait = TRUE;
        }
    }
    UpdateAgilityDogWait(dog, mayChangeWait, mayWander);
}

void UpdateDogAgilityWaitDig(struct DogObject *dog) {
    UpdateAgilityDogWait(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}
