#include "ov004/code_0216279c.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov003/code_02172200.h"

static inline void UpdateDogWalkPulledDrag_inline(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x = dog->mPos.x - dog->mEventValue;
    dog->mAimPoints[0].x = dog->mAimPoints[0].x - dog->mEventValue;
    dog->mAimPoints[1].x = dog->mAimPoints[1].x - dog->mEventValue;
    dog->mStateCounter = dog->mStateCounter + 1;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_PULLED_BELLY_UP_LEFT_START_C);
}

void UpdateDogWalkPulledBellyUpLeftB(struct DogObject *dog) {
    UpdateDogWalkPulledDrag_inline(dog);
}

void UpdateDogWalkPulledBellyUpLeftA(struct DogObject *dog) {
    UpdateDogWalkPulledDrag_inline(dog);
}

void UpdateDogWalkPulledKick(struct DogObject *dog) {
    UpdateDogWalkPulledDrag_inline(dog);
}

void UpdateDogWalkPulledBellyUpLeftStartC(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionStateForMode(dog);
}

BOOL IsWalkMapLoaded(void) {
    BOOL loaded;

    if (gWalkMap != NULL) {
        loaded = TRUE;
    } else {
        loaded = FALSE;
    }
    return loaded;
}

void ClearWalkMapPointer(void) {
    gWalkMap = NULL;
}
