#include "ov003/code_0216f020.h"
#include "main/code_020ea53c.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "code_02006fd8.h"

static inline void SetDogPoseEndStateByTrick_inline(struct DogObject *dog, s32 pose) {
    u32 trickId;

    trickId = dog->mLessonTrickId;
    if (trickId >= 0x4f && trickId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, pose);
}

static inline void UpdateDogPoseState_inline(struct DogObject *dog, s32 learnedState, s32 animId, s32 twistAngle,
                                             s32 pose) {
    BOOL isDone;
    s32 state;

    isDone = UpdateDogLessonPose(dog, learnedState, animId, twistAngle);
    state = dog->mState;
    if (state >= DOG_STATE_TURNING_LESSON_LEARNED_STAND && state <= DOG_STATE_TURNING_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (isDone == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, pose);
}

static inline void UpdateDogLearnedPoseState_inline(struct DogObject *dog, s32 nextState) {
    if (IsDogLayerAnimAtEnd(dog, 1) != FALSE) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (IsMode11Settle4Dog(dog) != FALSE) {
        SetTutorialDogAction(TUTORIAL_SIGNAL_TRICK_LEARNED);
    }
    SetLearnedTrick(dog->mDogIndex, dog->mLessonTrickIndex);
    SetDogAction(dog, DOG_ACTION_LEARNED, 1);
    SetDogState(dog, nextState);
}

void UpdateDogTurningLessonLearnedStand(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xec);
}

void UpdateDogTurningLessonLearnedStandA(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xed);
}

void UpdateDogTurningLessonLearnedStandB(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xee);
}

void UpdateDogTurningLessonLearnedSit(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xef);
}

void UpdateDogTurningLessonLearnedDown(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf0);
}

void UpdateDogTurningLessonLearnedLieLeft(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf1);
}

void UpdateDogTurningLessonLearnedLieRight(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf2);
}

void UpdateDogTurningLessonLearnedBellyUpLeft(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf3);
}

void UpdateDogTurningLessonLearnedBellyUpRight(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf4);
}

void UpdateDogTurningLessonNotYetStand(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x119, DOG_ANIM_ID_UNSET, 0, 0);
}

void UpdateDogTurningLessonNotYetStandA(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11a, DOG_ANIM_ID_UNSET, 0, 1);
}

void UpdateDogTurningLessonNotYetStandB(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11b, DOG_ANIM_ID_UNSET, 0, 2);
}

void UpdateDogTurningLessonNotYetSit(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11c, DOG_ANIM_SIT_A_SLOW_BLEND, 0, 3);
}

void UpdateDogTurningLessonNotYetDown(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11d, DOG_ANIM_ID_UNSET, 0, 4);
}

void UpdateDogTurningLessonNotYetLieLeft(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11e, DOG_ANIM_LIEL_A, 0xe000, 5);
}

void UpdateDogTurningLessonNotYetLieRight(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11f, DOG_ANIM_LIER_A, 0x2000, 6);
}

void UpdateDogTurningLessonNotYetBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x120, DOG_ANIM_AOML_A, 0x8000, 7);
}

void UpdateDogTurningLessonNotYetBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x121, DOG_ANIM_AOMR_A, 0x8000, 8);
}

void UpdateDogTurningLessonFailedStand(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_A, DOG_ANIM_WHATR_ST_A, DOG_ANIM_WHATL_A, DOG_ANIM_WHATR_A, 0x64) ==
        FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 0);
}

void UpdateDogTurningLessonFailedStandA(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                          DOG_SUB_ANIM_WHATR_A, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 1);
}

void UpdateDogTurningLessonFailedStandB(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                          DOG_SUB_ANIM_WHATR_A, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 2);
}

void UpdateDogTurningLessonFailedSit(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_B, DOG_ANIM_WHATR_ST_B, DOG_ANIM_WHATL_B, DOG_ANIM_WHATR_B, 0x64) ==
        FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 3);
}

void UpdateDogTurningLessonFailedDown(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                          DOG_SUB_ANIM_WHATR_A, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 4);
}
