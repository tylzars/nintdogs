#include "Dog/State/dog_state_agility_wander.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Contest/agility_run_control.h"

void UpdateDogAgilityBarBWait(struct DogObject *dog) {
    UpdateAgilityDogAtStart(dog, AGILITY_SKILL_BAR_B, 0x4ee, 1, FALSE, TRUE);
}

void UpdateAgilityDogWander(struct DogObject *dog) {
    struct MapToolEntry *spot;

    spot = GetDogTargetSpot(dog);
    if (spot != NULL) {
        dog->mLookTargetPos = spot->mPos;
        dog->mMoveTargetPos = dog->mLookTargetPos;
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
    BOOL isMoving;
    s32 bodySize;
    BOOL mayWander;
    BOOL isStill;
    BOOL mayChangeWait;

    isMoving = FALSE;
    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0x4d, 0x60, MUL_FIXED12_ROUNDED(bodySize, 0x81)) ||
        AddDogFrontVelocityBetweenFrames(dog, 0x74, 0x87, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x81))) {
        isMoving = TRUE;
    }
    mayWander = FALSE;
    isStill = !isMoving;
    if (isStill && PickRandomBelow_inline(0xc8) == 0) {
        mayWander = TRUE;
    }
    mayChangeWait = FALSE;
    if (isStill && PickRandomBelow_inline(0xc8) == 0) {
        mayChangeWait = TRUE;
    }
    UpdateAgilityDogWait(dog, mayChangeWait, mayWander);
}

void UpdateDogAgilityWaitDig(struct DogObject *dog) {
    UpdateAgilityDogWait(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}
