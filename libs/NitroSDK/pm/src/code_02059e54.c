#include "code_02059e54.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void EnterDogState620(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState621(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState622(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
    SetSettledDogTrickCandidate(dog, 0x3d, 1);
}

void EnterDogState623(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    func_02025ba0(dog);
    SetSettledDogTrickCandidate(dog, 0x3e, 1);
}

void EnterDogState624(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState625(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState626(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState627(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState628(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState629(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState630(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState631(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState632(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    func_02025c4c(dog);
    SetSettledDogTrickCandidate(dog, 0x36, 1);
}

void EnterDogState633(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    func_02025c4c(dog);
    SetSettledDogTrickCandidate(dog, 0x36, 1);
}

void EnterDogState634(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    func_02025e24(dog);
    func_02025ba0(dog);
}

void EnterDogState635(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState636(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    func_02025ca8(dog);
}

void EnterDogState637(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState638(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    func_02025c4c(dog);
}

void EnterDogState639(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    SetDogTrotMotion(dog);
    func_02025bfc(dog);
}

void EnterDogState640(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11f;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}

void EnterDogState641(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e3;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState642(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 7;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
    SetSettledDogTrickCandidate(dog, 0x37, 1);
}

void EnterDogState643(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    func_02025e24(dog);
    func_02025ba0(dog);
}

void EnterDogState644(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState645(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    dog->mWinkKind = 2;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}

void EnterDogState646(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTrotMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState647(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 7;
    SetDogRunAMotion(dog);
    func_02025ba0(dog);
    dog->mStep = 1;
}

void EnterDogState648(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11f;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}

void EnterDogState649(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17e;
    dog->mLookMode = 5;
    func_02026468(dog);
    func_020254dc(dog);
    SetSettledDogTrickCandidate(dog, 0x38, 1);
}

void EnterDogState650(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    SetDogWalkMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState651(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}

void EnterDogState652(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTrotMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState653(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17e;
    func_02026468(dog);
    func_02025ba0(dog);
}

void EnterDogState654(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    func_02025e24(dog);
    func_02025ba0(dog);
}

void EnterDogState655(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 5;
    func_02026484(dog);
    func_02025538(dog);
    SetSettledDogTrickCandidate(dog, 0x39, 1);
}

void EnterDogState656(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    SetDogWalkMotion(dog);
    func_02025ba0(dog);
}

void EnterDogState657(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 4;
    SetDogTurnMotion(dog);
    func_02025538(dog);
}
