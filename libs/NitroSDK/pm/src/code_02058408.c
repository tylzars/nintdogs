#include "code_02058408.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void EnterDogFaceOtherDogBow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    PairSetDogWideCollisionPriority2(dog);
}

void EnterDogStartPairAction(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    SetDogTurnMotion(dog);
    PairSetDogWideCollisionPriority2(dog);
}

BOOL TryStartDogWatchOtherDog(struct DogObject *dog, struct DogObject *other) {
    if (!TryStopDogRun(dog) && other != NULL) {
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, DOG_STATE_WATCH_OTHER_DOG);
        return TRUE;
    }
    return FALSE;
}
