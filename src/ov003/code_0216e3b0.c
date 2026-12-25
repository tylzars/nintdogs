#include "ov003/code_0216e3b0.h"
#include "main/code_020208f4.h"
#include "main/code_020f83fc.h"

void EnterDogTargetPlacedItem(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogTargetHeldItem(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogBringItemWalk(struct DogObject *dog) {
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

void EnterDogBringItemTrot(struct DogObject *dog) {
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

void EnterDogBringItemRunA(struct DogObject *dog) {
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

void EnterDogBringItemRunD(struct DogObject *dog) {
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

void EnterDogBringItemRunB(struct DogObject *dog) {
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

void EnterDogBringItemRunC(struct DogObject *dog) {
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

void EnterDogChaseItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogWalkMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemRunD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunDMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}
