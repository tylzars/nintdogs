#include "ov004/code_02162b90.h"
#include "ov004/dog_walk_road.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "code_02006fd8.h"

void UpdateDogWalkPoopEndPoopC(struct DogObject *dog) {
    HoldDogWalkRoad_inline(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionStateForMode(dog);
}

static inline void UpdateDogWalkPulledRefuseState_inline(struct DogObject *dog) {
    Vec3 offset;

    HoldDogWalkRoad_inline(dog);
    offset = dog->mEventVector;
    if (IsDogAnimFrameAtLeast(dog, 0xc) && IsDogAnimFrameAtMost(dog, 0x12)) {
        if (PickRandomBelow_inline(0xb4) == 0) {
            StartDogWalkPulledDownSide(dog, &offset);
            return;
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x138);
    PickDogConditionStateForMode(dog);
}

void UpdateDogWalkPulledAheadRefuseA(struct DogObject *dog) {
    UpdateDogWalkPulledRefuseState_inline(dog);
}

void UpdateDogWalkPulledLeftRefuseA(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 0x12)) {
        TurnDogFrontAxis(dog, 0x100);
    }
    UpdateDogWalkPulledRefuseState_inline(dog);
}

void UpdateDogWalkPulledRightRefuseA(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 0x12)) {
        TurnDogFrontAxis(dog, 0xff00);
    }
    UpdateDogWalkPulledRefuseState_inline(dog);
}

void UpdateDogWalkPulledBackHop(struct DogObject *dog) {
    UpdateDogWalkPulledRefuseState_inline(dog);
}

void UpdateDogWalkPulledAheadRefuseB(struct DogObject *dog) {
    UpdateDogWalkPulledRefuseState_inline(dog);
}

void UpdateDogWalkPulledLeftRefuseB(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 0x16)) {
        TurnDogFrontAxis(dog, 0xc0);
    }
    UpdateDogWalkPulledRefuseState_inline(dog);
}

void UpdateDogWalkPulledRightRefuseB(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 0x16)) {
        TurnDogFrontAxis(dog, 0xff40);
    }
    UpdateDogWalkPulledRefuseState_inline(dog);
}

void UpdateDogWalkPulledBackRefuseB(struct DogObject *dog) {
    UpdateDogWalkPulledRefuseState_inline(dog);
}

static inline void UpdateDogWalkPulledDownState_inline(struct DogObject *dog) {
    Vec3 offset;

    HoldDogWalkRoad_inline(dog);
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, (s16) (PickRandomBelow_inline(3) + 0x499));
}

void UpdateDogWalkPulledDownLeft(struct DogObject *dog) {
    UpdateDogWalkPulledDownState_inline(dog);
}

void UpdateDogWalkPulledDownRight(struct DogObject *dog) {
    UpdateDogWalkPulledDownState_inline(dog);
}
