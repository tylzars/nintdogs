#include "ov003/code_0216e3b0.h"
#include "main/code_020208f4.h"
#include "main/code_020f83fc.h"
#include "main/code_020dbb00.h"
#include "code_02006fd8.h"

void EnterDogTargetPlacedItem(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogTargetHeldItem(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
}

void EnterDogBringItemWalk(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != FIELD_MODE_DISC_DOG_COMPE) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogBringItemTrot(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != FIELD_MODE_DISC_DOG_COMPE) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogBringItemRunA(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != FIELD_MODE_DISC_DOG_COMPE) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogBringItemRunD(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_D;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != FIELD_MODE_DISC_DOG_COMPE) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogBringItemRunB(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != FIELD_MODE_DISC_DOG_COMPE) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogBringItemRunC(struct DogObject *dog) {
    s32 fieldMode;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    AddDogToFrontRow(dog);
    fieldMode = gFieldSetup->mMode;
    if (fieldMode != FIELD_MODE_DISC_DOG_COMPE) {
        return;
    }
    SetScriptLineByTimeLeft(fieldMode);
}

void EnterDogChaseItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogWalkMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTrotMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}

void EnterDogChaseItemRunD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_D;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunDMotion(dog);
    SetDogChaseItemCollision(dog);
    RemoveDogFromFrontRow(dog);
}
