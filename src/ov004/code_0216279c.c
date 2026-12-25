#include "ov004/code_0216279c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_020e8bd4.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "code_020142a4.h"

static inline void UpdateDogState1179_inline(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x = dog->mPos.x - dog->mEventValue;
    dog->mAimPoints[0].x = dog->mAimPoints[0].x - dog->mEventValue;
    dog->mAimPoints[1].x = dog->mAimPoints[1].x - dog->mEventValue;
    dog->mStateCounter = dog->mStateCounter + 1;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState(dog, 0x49c);
}

void UpdateDogState1177(struct DogObject *dog) {
    UpdateDogState1179_inline(dog);
}

void UpdateDogState1178(struct DogObject *dog) {
    UpdateDogState1179_inline(dog);
}

void UpdateDogState1179(struct DogObject *dog) {
    UpdateDogState1179_inline(dog);
}

void UpdateDogState1180(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogConditionStateForMode(dog);
}

BOOL IsWalkMapLoaded(void) {
    s32 loaded;

    if (gWalkMap) {
        loaded = TRUE;
    } else {
        loaded = FALSE;
    }
    return loaded;
}

void ClearWalkMapPointer(void) {
    gWalkMap = NULL;
}
