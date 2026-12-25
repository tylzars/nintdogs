#include "ov003/code_0216e3b0.h"
#include "ov003/code_0216e7fc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"

void EnterDogState952(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState953(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogState954(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= 1;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != 1) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogState955(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = 0x12;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= 1;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != 1) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogState956(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = 0x13;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= 1;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != 1) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogState957(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = 0x14;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= 1;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != 1) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogState958(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = 0x15;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= 1;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != 1) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogState959(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = 0x16;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= 1;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != 1) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogState960(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
    SetDogState960To966Collision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogState961(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogState960To966Collision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogState962(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogState960To966Collision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogState963(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunDMotion(dog);
    SetDogState960To966Collision(dog);
    RemoveDogFromFrontRow(dog);
}
