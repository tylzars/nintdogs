#include "ov003/code_0216e7fc.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "code_02006fd8.h"

void UpdateDogTurningLessonFailedLieLeft(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, 5);
}

void UpdateDogTurningLessonFailedLieRight(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, 6);
}

void UpdateDogTurningLessonFailedBellyUpLeft(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, 7);
}

void UpdateDogTurningLessonFailedBellyUpRight(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, 8);
}

void UpdateDogTurningLessonOtherTrickStand(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickStandA(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_A);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickStandB(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_B);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickSit(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_SIT);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickDown(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_DOWN);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickLieLeft(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_LIE_LEFT);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickLieRight(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_LIE_RIGHT);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickBellyUpLeft(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_LEFT);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}

void UpdateDogTurningLessonOtherTrickBellyUpRight(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_RIGHT);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}
