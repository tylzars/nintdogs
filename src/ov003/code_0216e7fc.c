#include "ov003/code_0216e7fc.h"
#include "main/code_020208f4.h"
#include "ov003/code_0216f020.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "code_02006fd8.h"

static inline void SetDogLessonTrickAction_inline(struct DogObject *dog) {
    struct Trick *trick;

    trick = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (trick == NULL) {
        return;
    }
    SetDogAction(dog, (s16) (trick->mId + 0xc), trick->mVariantVotes[0]);
}

void UpdateDogTurningLessonFailedLieLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_C, DOG_ANIM_WHATL_ST_C_COPY, DOG_ANIM_WHATL_C,
                           DOG_ANIM_WHATL_C_COPY, 0x64)) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, DOG_POSE_LIE_L);
}

void UpdateDogTurningLessonFailedLieRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_C, DOG_ANIM_WHATR_ST_C_COPY, DOG_ANIM_WHATR_C,
                           DOG_ANIM_WHATR_C_COPY, 0x64)) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, DOG_POSE_LIE_R);
}

void UpdateDogTurningLessonFailedBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_D, DOG_ANIM_WHATL_ST_D_COPY, DOG_ANIM_WHATL_D,
                           DOG_ANIM_WHATL_D_COPY, 0x64)) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, DOG_POSE_BELLY_UP_L);
}

void UpdateDogTurningLessonFailedBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_D, DOG_ANIM_WHATR_ST_D_COPY, DOG_ANIM_WHATR_D,
                           DOG_ANIM_WHATR_D_COPY, 0x64)) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, DOG_POSE_BELLY_UP_R);
}

void UpdateDogTurningLessonOtherTrickStand(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_A, DOG_ANIM_WHATR_ST_A, DOG_ANIM_WHATL_A, DOG_ANIM_WHATR_A, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickStandA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_A);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickStandB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_B);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickSit(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_B, DOG_ANIM_WHATR_ST_B, DOG_ANIM_WHATL_B, DOG_ANIM_WHATR_B, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_SIT);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickDown(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_DOWN);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickLieLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_C, DOG_ANIM_WHATL_ST_C_COPY, DOG_ANIM_WHATL_C,
                           DOG_ANIM_WHATL_C_COPY, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_LIE_LEFT);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickLieRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_C, DOG_ANIM_WHATR_ST_C_COPY, DOG_ANIM_WHATR_C,
                           DOG_ANIM_WHATR_C_COPY, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_LIE_RIGHT);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_D, DOG_ANIM_WHATL_ST_D_COPY, DOG_ANIM_WHATL_D,
                           DOG_ANIM_WHATL_D_COPY, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_LEFT);
    SetDogLessonTrickAction_inline(dog);
}

void UpdateDogTurningLessonOtherTrickBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_D, DOG_ANIM_WHATR_ST_D_COPY, DOG_ANIM_WHATR_D,
                           DOG_ANIM_WHATR_D_COPY, 0xa)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_RIGHT);
    SetDogLessonTrickAction_inline(dog);
}
