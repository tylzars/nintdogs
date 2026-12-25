#include "code_02058408.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void EnterDogState775(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 1;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}

void EnterDogState776(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    func_020254dc(dog);
}

BOOL TrySetDogState771(struct DogObject *dog, struct DogObject *other) {
    if (TryStopDogRun(dog) == 0 && other != NULL) {
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, 0x303);
        return TRUE;
    }
    return FALSE;
}
