#include "ov003/code_0216e7fc.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "code_02006fd8.h"

void UpdateDogTurningLessonFailedLieLeft(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_C, DOG_ANIM_WHATL_ST_C_COPY, DOG_ANIM_WHATL_C,
                           DOG_ANIM_WHATL_C_COPY, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, DOG_POSE_LIE_L);
}

void UpdateDogTurningLessonFailedLieRight(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_C, DOG_ANIM_WHATR_ST_C_COPY, DOG_ANIM_WHATR_C,
                           DOG_ANIM_WHATR_C_COPY, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, DOG_POSE_LIE_R);
}

void UpdateDogTurningLessonFailedBellyUpLeft(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_D, DOG_ANIM_WHATL_ST_D_COPY, DOG_ANIM_WHATL_D,
                           DOG_ANIM_WHATL_D_COPY, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, DOG_POSE_BELLY_UP_L);
}

void UpdateDogTurningLessonFailedBellyUpRight(struct DogObject *dog) {
    u32 entryId;

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_D, DOG_ANIM_WHATR_ST_D_COPY, DOG_ANIM_WHATR_D,
                           DOG_ANIM_WHATR_D_COPY, 0x64)) {
        return;
    }
    entryId = dog->mLessonTrickId;
    if (entryId >= 0x4f && entryId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, DOG_POSE_BELLY_UP_R);
}

void UpdateDogTurningLessonOtherTrickStand(struct DogObject *dog) {
    struct Trick *record;

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_A, DOG_ANIM_WHATR_ST_A, DOG_ANIM_WHATL_A, DOG_ANIM_WHATR_A, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_B, DOG_ANIM_WHATR_ST_B, DOG_ANIM_WHATL_B, DOG_ANIM_WHATR_B, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_C, DOG_ANIM_WHATL_ST_C_COPY, DOG_ANIM_WHATL_C,
                           DOG_ANIM_WHATL_C_COPY, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_C, DOG_ANIM_WHATR_ST_C_COPY, DOG_ANIM_WHATR_C,
                           DOG_ANIM_WHATR_C_COPY, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_D, DOG_ANIM_WHATL_ST_D_COPY, DOG_ANIM_WHATL_D,
                           DOG_ANIM_WHATL_D_COPY, 0xa)) {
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

    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_D, DOG_ANIM_WHATR_ST_D_COPY, DOG_ANIM_WHATR_D,
                           DOG_ANIM_WHATR_D_COPY, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_RIGHT);
    record = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (record == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (record->mId + 0xc), record->mVariantVotes[0]);
}
