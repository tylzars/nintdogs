#include "ov004/code_02162b90.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "code_02006fd8.h"

void UpdateDogWalkPoopEndPoopC(struct DogObject *dog) {
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionStateForMode(dog);
}

void UpdateDogWalkPulledAheadRefuseA(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledLeftRefuseA(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x12)) {
        TurnDogFrontAxis(dog, 0x100);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledRightRefuseA(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x12)) {
        TurnDogFrontAxis(dog, 0xff00);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledBackHop(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledAheadRefuseB(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledLeftRefuseB(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x16)) {
        TurnDogFrontAxis(dog, 0xc0);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledRightRefuseB(struct DogObject *dog) {
    Vec3 offset;

    if (IsDogAnimFrameAtMost(dog, 0x16)) {
        TurnDogFrontAxis(dog, 0xff40);
    }
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledBackRefuseB(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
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

void UpdateDogWalkPulledDownLeft(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, (s16) (PickRandomBelow_inline(3) + 0x499));
}

void UpdateDogWalkPulledDownRight(struct DogObject *dog) {
    Vec3 offset;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    offset = dog->mEventVector;
    SetDogMoveTargetToPos(dog);
    VEC_Add(&dog->mPos, &offset, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, (s16) (PickRandomBelow_inline(3) + 0x499));
}
