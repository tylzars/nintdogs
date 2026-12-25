#include "ov003/code_0216f020.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020ea53c.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"

static inline void SetDogPoseEndStateByTrick_inline(struct DogObject *dog, s32 pose) {
    u32 trickId;

    trickId = dog->mLessonTrickId;
    if (trickId >= 0x4f && trickId < 0x63) {
        SetDogState(dog, 0x438);
        return;
    }
    SetDogPoseEndState(dog, pose);
}

static inline void UpdateDogPoseState_inline(struct DogObject *dog, s32 learnedState, s32 animId, s32 twistAngle,
                                             s32 pose) {
    BOOL isDone;
    s32 state;

    isDone = func_ov003_021729a4(dog, learnedState, animId, twistAngle);
    state = dog->mState;
    if (state >= 0x119 && state <= 0x121) {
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
    if (func_0202df7c(dog) != FALSE) {
        SetTutorialDogAction(3);
    }
    SetLearnedTrick(dog->mDogIndex, dog->mLessonTrickIndex);
    SetDogAction(dog, 0x57, 1);
    SetDogState(dog, nextState);
}

void UpdateDogState281(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xec);
}

void UpdateDogState282(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xed);
}

void UpdateDogState283(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xee);
}

void UpdateDogState284(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xef);
}

void UpdateDogState285(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf0);
}

void UpdateDogState286(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf1);
}

void UpdateDogState287(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf2);
}

void UpdateDogState288(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf3);
}

void UpdateDogState289(struct DogObject *dog) {
    UpdateDogLearnedPoseState_inline(dog, 0xf4);
}

void UpdateDogState290(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x119, -1, 0, 0);
}

void UpdateDogState291(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11a, -1, 0, 1);
}

void UpdateDogState292(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11b, -1, 0, 2);
}

void UpdateDogState293(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11c, 0x2a, 0, 3);
}

void UpdateDogState294(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11d, -1, 0, 4);
}

void UpdateDogState295(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11e, 0x70, 0xe000, 5);
}

void UpdateDogState296(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x11f, 0x71, 0x2000, 6);
}

void UpdateDogState297(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x120, 0x18b, 0x8000, 7);
}

void UpdateDogState298(struct DogObject *dog) {
    UpdateDogPoseState_inline(dog, 0x121, 0x18c, 0x8000, 8);
}

void UpdateDogState299(struct DogObject *dog) {
    if (func_ov003_021728e4(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 0);
}

void UpdateDogState300(struct DogObject *dog) {
    if (func_ov003_021728e4(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 1);
}

void UpdateDogState301(struct DogObject *dog) {
    if (func_ov003_021728e4(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 2);
}

void UpdateDogState302(struct DogObject *dog) {
    if (func_ov003_021728e4(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 3);
}

void UpdateDogState303(struct DogObject *dog) {
    if (func_ov003_021728e4(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == FALSE) {
        return;
    }
    SetDogPoseEndStateByTrick_inline(dog, 4);
}
