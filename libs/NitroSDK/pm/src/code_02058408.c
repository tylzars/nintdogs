#include "code_02058408.h"
#include "main/code_020208f4.h"

void EnterDogFaceOtherDogBow(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 1;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}

void EnterDogStartPairAction(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}

BOOL TryStartDogWatchOtherDog(struct DogObject *dog, struct DogObject *other) {
    if (!TryStopDogRun(dog) && other != NULL) {
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, 0x303);
        return TRUE;
    }
    return FALSE;
}
