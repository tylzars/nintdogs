#include "ov003/code_0217fa7c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02181254.h"
#include "ov003/code_02189794.h"

static inline void UpdateSlowSideMoveDogUntilAnimEnd(struct DogObject *dog, s32 nextState) {
    UpdateDogTouch569(dog);
    func_0202f694(dog);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, nextState);
}

void UpdateDogState562(struct DogObject *dog) {
    UpdateSlowSideMoveDogUntilAnimEnd(dog, 0xee);
}

void UpdateDogState563(struct DogObject *dog) {
    s32 moveScale;

    moveScale = func_02028114(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 0x17, -MUL_FIXED12_ROUNDED(moveScale, -0xf9)) == 0) {
        moveScale = func_02028114(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x18, 0x2d, -MUL_FIXED12_ROUNDED(moveScale, 0x4a));
    }
    UpdateSlowSideMoveDogUntilAnimEnd(dog, 0xec);
}

void UpdateDogState564(struct DogObject *dog) {
    UpdateSlowSideMoveDogUntilAnimEnd(dog, 0xed);
}

void UpdateDogState565(struct DogObject *dog) {
    UpdateSlowSideMoveDogUntilAnimEnd(dog, 0xec);
}

void UpdateDogState566(struct DogObject *dog) {
    UpdateSlowSideMoveDogUntilAnimEnd(dog, 0xf0);
}

void UpdateDogState567(struct DogObject *dog) {
    s32 moveScale;
    s64 sideSpeed;

    moveScale = func_02028114(dog);
    sideSpeed = ((s64) moveScale * 0xa3 + 0x800);
    UpdateDogTimedSideMoveState(dog, 2, 0xf1, 0x14, 0x32, sideSpeed >> 12);
}

void UpdateDogState568(struct DogObject *dog) {
    s32 moveScale;

    moveScale = func_02028114(dog);
    UpdateDogTimedSideMoveState(dog, 3, 0xf2, 0x14, 0x32, -MUL_FIXED12_ROUNDED(moveScale, 0xa3));
}
