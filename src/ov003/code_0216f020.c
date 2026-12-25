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
        SetDogNextAnim(dog, 1, 0);
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (IsMode11Settle4Dog(dog) != FALSE) {
        SetTutorialDogAction(3);
    }
    SetLearnedTrick(dog->mDogIndex, dog->mLessonTrickIndex);
    SetDogAction(dog, 0x57, 1);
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
    UpdateDogPoseState_inline(dog, 0x119, -1, 0, 0);
}

void UpdateDogTurningLessonNotYetStandA(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11a, -1, 0, 1);
}

void UpdateDogTurningLessonNotYetStandB(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11b, -1, 0, 2);
}

void UpdateDogTurningLessonNotYetSit(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11c, 0x2a, 0, 3);
}

void UpdateDogTurningLessonNotYetDown(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11d, -1, 0, 4);
}

void UpdateDogTurningLessonNotYetLieLeft(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11e, 0x70, 0xe000, 5);
}

void UpdateDogTurningLessonNotYetLieRight(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11f, 0x71, 0x2000, 6);
}

void UpdateDogTurningLessonNotYetBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x120, 0x18b, 0x8000, 7);
}

void UpdateDogTurningLessonNotYetBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x121, 0x18c, 0x8000, 8);
}

void UpdateDogTurningLessonFailedStand(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 0);
}

void UpdateDogTurningLessonFailedStandA(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 1);
}

void UpdateDogTurningLessonFailedStandB(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 2);
}

void UpdateDogTurningLessonFailedSit(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 3);
}

void UpdateDogTurningLessonFailedDown(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 4);
}
